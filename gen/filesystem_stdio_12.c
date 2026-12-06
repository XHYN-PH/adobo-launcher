#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A23B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A23B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x230u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A23B52u; SPILL(); f_1A241D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23B5Eu; SPILL(); f_1A242C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edi);
    if (f.zf) goto L_1A23B96;
    goto L_1A23B6F;
L_1A23B6F:
    ecx = (uint32_t)((uint32_t)(edi + ebx));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ebx);
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1A23B90;
    goto L_1A23B7A;
L_1A23B7A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1A23B80:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_1A23B8A;
    goto L_1A23B85;
L_1A23B85:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    goto L_1A23B8B;
L_1A23B8A:
    edx = (uint32_t)(inc32(edx, &f));
L_1A23B8B:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1A23B80;
    goto L_1A23B90;
L_1A23B90:
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edx);
L_1A23B96:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    M16((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x1A23BB2u; SPILL(); f_1A26BF0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDFAu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    M16((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A23BF6u; SPILL(); f_1A26BF0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDFAu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M16((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x1A23C1Bu; SPILL(); f_1A20470(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A23D27;
    goto L_1A23C24;
L_1A23C24:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)((uint32_t)(edx + eax + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A23C4B;
    goto L_1A23C3B;
L_1A23C3B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23C4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23C4B:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1A23C82;
    goto L_1A23C5B;
L_1A23C5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A23C67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A23C74u; SPILL(); f_1A1F5C0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_1A23C99;
L_1A23C82:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23C88u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1A23C93u; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1A23C99:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A23E33;
    goto L_1A23CAB;
L_1A23CAB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A23CCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A23CF0;
    goto L_1A23CD5;
L_1A23CD5:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A23CDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A23CEA;
    goto L_1A23CDF;
L_1A23CDF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    goto L_1A23CF0;
L_1A23CEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
L_1A23CF0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A23D0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A23D1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    goto L_1A23E33;
L_1A23D27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A23DD1;
    goto L_1A23D3B;
L_1A23D3B:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    if (f.zf) goto L_1A23D66;
    goto L_1A23D4B;
L_1A23D4B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23D51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A23D61u; SPILL(); f_1A1F5C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1A23D7D;
L_1A23D66:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23D6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A23D7Au; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A23D7D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A23DDB;
    goto L_1A23D8B;
L_1A23D8B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23D91u; SPILL(); f_1A1F400(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46108u)); esp -= 4; M32(esp) = 0x1A23DBBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23DD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23DD1:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)((uint32_t)0x0u);
L_1A23DDB:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A23DF7u; SPILL(); f_1A1FB20(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A23DFEu; SPILL(); f_1A1FC10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A23E16u; SPILL(); f_1A225A0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x2Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    ecx = (uint32_t)((uint32_t)(eax + edi + 0x10u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A23E33;
    goto L_1A23E27;
L_1A23E27:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23E33u; SPILL(); f_1A1F4F0(c); RELOAD();
L_1A23E33:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A23E50;
    goto L_1A23E40;
L_1A23E40:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23E50u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23E50:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A23E5Au; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A23FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A23FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23FCCu; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A23FE6;
    goto L_1A23FD3;
L_1A23FD3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A23FE2u; SPILL(); f_1A22B50(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_1A23FE8;
L_1A23FE6:
    edi = (uint32_t)(logic32(0, &f));
L_1A23FE8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A4F950u);
    esp -= 4; M32(esp) = 0x1A23FF4u; SPILL(); f_1A1FD10(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A2401E;
    goto L_1A24001;
L_1A24001:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A4F950u);
    esp -= 4; M32(esp) = 0x1A2400Du; SPILL(); f_1A22900(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1A4F950u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2401E;
    goto L_1A2401C;
L_1A2401C:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_1A2401E:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A4F950u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A24048u; SPILL(); f_1A22F70(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A24057;
    goto L_1A2404C;
L_1A2404C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A24057u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A24057:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A24060;
L_1A23E60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A46578u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A23E76u; SPILL(); f_1A31E7F(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A23EEA;
    goto L_1A23E7F;
L_1A23E7F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23E8Bu; SPILL(); f_1A32C88(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23E91u; SPILL(); f_1A32E98(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A23E9Du; SPILL(); f_1A32C88(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A23EB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23EBFu; SPILL(); f_1A33197(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23EC5u; SPILL(); f_1A31AAC(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23ED8u; SPILL(); f_1A23B20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23EE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A23EEA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A24060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1A23E60;
}

void f_1A24070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A24070;
L_1A23F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1A23F21u; SPILL(); f_1A26BF0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFEu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xAu));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A23F49u; SPILL(); f_1A26BF0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xAu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1A23F5Du; SPILL(); f_1A20470(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A23F98;
    goto L_1A23F62;
L_1A23F62:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + edx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x1A23F75u; SPILL(); f_1A1F4F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x1A23F81u; SPILL(); f_1A22F00(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A23F98;
    goto L_1A23F88;
L_1A23F88:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23F98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23F98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A23FB2;
    goto L_1A23FA2;
L_1A23FA2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23FB2:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A24070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1A23F00;
}

void f_1A24080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A23B20(c); return; }
}

void f_1A24090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x1A2409Fu; SPILL(); f_1A20560(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A240C4;
    goto L_1A240A7;
L_1A240A7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D8u)); esp -= 4; M32(esp) = 0x1A240AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x1A240B6u; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4610Cu)); esp -= 4; M32(esp) = 0x1A240BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_1A240C4:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A240DD;
    goto L_1A240CA;
L_1A240CA:
    eax = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A240D7u; SPILL(); f_1A1F2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
L_1A240DD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A240ECu; SPILL(); f_1A22FF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A24100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x4u));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x1A2410Fu; SPILL(); f_1A20560(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A24134;
    goto L_1A24117;
L_1A24117:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D8u)); esp -= 4; M32(esp) = 0x1A2411Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x1A24126u; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4610Cu)); esp -= 4; M32(esp) = 0x1A2412Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_1A24134:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A2414D;
    goto L_1A2413A;
L_1A2413A:
    eax = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24147u; SPILL(); f_1A1F2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
L_1A2414D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A24158u; SPILL(); f_1A235E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A2415E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2415E:
    { SPILL(); rt_call(c, M32(0x1A4620Cu)); return; }
}

void f_1A24164(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24164:
    { SPILL(); rt_call(c, M32(0x1A46208u)); return; }
}

void f_1A2416A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A2416A:
    { SPILL(); rt_call(c, M32(0x1A46204u)); return; }
}

void f_1A24170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24170:
    { SPILL(); rt_call(c, M32(0x1A46200u)); return; }
}

void f_1A24180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A31670(c); return; }
}

void f_1A24190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A31040(c); return; }
}

void f_1A241A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A241A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A343D0(c); return; }
}

void f_1A241B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A241B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A241C0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A241C0;
    goto L_1A241C7;
L_1A241C7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A241D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A241D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    goto L_1A241E0;
L_1A241E0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A241E0;
    goto L_1A241EA;
L_1A241EA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A241F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A241F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)((uint32_t)(esp));
L_1A24200:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_1A24220;
    goto L_1A24206;
L_1A24206:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2421C;
    goto L_1A2420A;
L_1A2420A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x1u)), &f);
    if (!f.zf) goto L_1A24220;
    goto L_1A24212;
L_1A24212:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A24200;
    goto L_1A2421C;
L_1A2421C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24220:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1A24240;
L_1A24240:
    eax = (uint32_t)(TL8((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1A24252;
    goto L_1A2424A;
L_1A2424A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A24270;
    goto L_1A2424E;
L_1A2424E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24252:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A242AA;
    goto L_1A24256;
L_1A24256:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A24261;
    goto L_1A2425E;
L_1A2425E:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_1A24261:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A2426C;
    goto L_1A24269;
L_1A24269:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_1A2426C:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1A242A8;
    goto L_1A24270;
L_1A24270:
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1A2428A;
    goto L_1A24282;
L_1A24282:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A24240;
    goto L_1A24286;
L_1A24286:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2428A:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A242AA;
    goto L_1A2428E;
L_1A2428E:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A24299;
    goto L_1A24296;
L_1A24296:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
L_1A24299:
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub32(edi, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A242A4;
    goto L_1A242A1;
L_1A242A1:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
L_1A242A4:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A24240;
    goto L_1A242A8;
L_1A242A8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_1A242AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A242B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A242B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A31B90(c); return; }
}

void f_1A242C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A242C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A451A5(c); return; }
}

void f_1A242D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A242D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A242F2;
    goto L_1A242DB;
L_1A242DB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A242E1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_1A242F7;
    goto L_1A242E8;
L_1A242E8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A242F2;
    goto L_1A242EC;
L_1A242EC:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A242E1;
    goto L_1A242F2;
L_1A242F2:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A242F7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A24370;
L_1A24310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24354;
    goto L_1A2431D;
L_1A2431D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(sub32(edi, edx, &f));
L_1A24325:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + edx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx)));
    esi = (uint32_t)(dec32(esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A2434C;
    goto L_1A24332;
L_1A24332:
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFF9Fu));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A2433D;
    goto L_1A2433A;
L_1A2433A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_1A2433D:
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A24348;
    goto L_1A24345;
L_1A24345:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
L_1A24348:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1A2435B;
    goto L_1A2434C;
L_1A2434C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A24354;
    goto L_1A24350;
L_1A24350:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A24325;
    goto L_1A24354;
L_1A24354:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2435B:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1A24310;
}

void f_1A24380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1A2439D;
    goto L_1A24392;
L_1A24392:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1A243AF;
L_1A2439D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (!f.zf) goto L_1A243B0;
    goto L_1A243AF;
L_1A243AF:
    edi = (uint32_t)(inc32(edi, &f));
L_1A243B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_1A24474;
    goto L_1A243BE;
L_1A243BE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1A243CF;
    goto L_1A243C6;
L_1A243C6:
    (void)sub8(((uint8_t)edx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_1A24474;
    goto L_1A243CF;
L_1A243CF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_1A243D2:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFD0u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_1A24405;
    goto L_1A243E8;
L_1A243E8:
    if (f.cf) goto L_1A243EF;
    goto L_1A243EA;
L_1A243EA:
    (void)sub32(ebx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_1A24405;
    goto L_1A243EF;
L_1A243EF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x3u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    goto L_1A243D2;
L_1A24405:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFF9Fu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_1A24430;
    goto L_1A24413;
L_1A24413:
    if (f.cf) goto L_1A2441A;
    goto L_1A24415;
L_1A24415:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1A24430;
    goto L_1A2441A;
L_1A2441A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x57u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_1A243D2;
L_1A24430:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFFBFu, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(adc32(edi, (uint32_t)0xFFFFFFFFu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.cf && !f.zf)) goto L_1A2445E;
    goto L_1A2443E;
L_1A2443E:
    if (f.cf) goto L_1A24445;
    goto L_1A24440;
L_1A24440:
    (void)sub32(ebx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1A2445E;
    goto L_1A24445;
L_1A24445:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(shld32(esi, ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    esi = (uint32_t)(adc32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x37u, &f));
    esi = (uint32_t)(sbb32(esi, (uint32_t)0x0u, &f));
    goto L_1A243D2;
L_1A2445E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2446Du; SPILL(); f_1A34760(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24474:
    (void)sub8(((uint8_t)eax), (uint8_t)0x27u, &f);
    if (!f.zf) goto L_1A24493;
    goto L_1A24478;
L_1A24478:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x1u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2448Cu; SPILL(); f_1A34760(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24493:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    edx = (uint32_t)((int32_t)eax >> 31);
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_1A244E6;
    goto L_1A2449F;
L_1A2449F:
    if ((!f.zf && f.sf == f.of)) goto L_1A244E6;
    goto L_1A244A1;
L_1A244A1:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (f.cf) goto L_1A244E6;
    goto L_1A244A6;
L_1A244A6:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A244E6;
    goto L_1A244AA;
L_1A244AA:
    if ((f.sf != f.of)) goto L_1A244B1;
    goto L_1A244AC;
L_1A244AC:
    (void)sub32(eax, (uint32_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_1A244E6;
    goto L_1A244B1;
L_1A244B1:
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
    if ((!f.zf && f.sf == f.of)) goto L_1A244E6;
    goto L_1A244DF;
L_1A244DF:
    if ((f.sf != f.of)) goto L_1A244E6;
    goto L_1A244E1;
L_1A244E1:
    (void)sub32(eax, (uint32_t)0x30u, &f);
    if (!f.cf) goto L_1A244A6;
    goto L_1A244E6;
L_1A244E6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A244F5u; SPILL(); f_1A34760(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A245AC;
    goto L_1A24510;
L_1A24510:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A245AC;
    goto L_1A2451B;
L_1A2451B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A245A3;
    goto L_1A24527;
L_1A24527:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFBFu));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
L_1A24532:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)edx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A2453D;
    goto L_1A2453A;
L_1A2453A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x20u, &f));
L_1A2453D:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A24548;
    goto L_1A24543;
L_1A24543:
    edx = (uint32_t)((uint32_t)(ebx + 0x20u));
    goto L_1A2454A;
L_1A24548:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_1A2454A:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (!f.zf) goto L_1A2459B;
    goto L_1A2454E;
L_1A2454E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A24589;
    goto L_1A24556;
L_1A24556:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)(ecx + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A24560:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A245A3;
    goto L_1A24567;
L_1A24567:
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A24572;
    goto L_1A2456F;
L_1A2456F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x20u, &f));
L_1A24572:
    ebx = (uint32_t)((uint32_t)(edx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1A2457D;
    goto L_1A2457A;
L_1A2457A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
L_1A2457D:
    (void)sub8(((uint8_t)ecx), ((uint8_t)edx), &f);
    if (!f.zf) goto L_1A24590;
    goto L_1A24581;
L_1A24581:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A24560;
    goto L_1A24589;
L_1A24589:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24590:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A24589;
    goto L_1A24595;
L_1A24595:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1A2459B:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24532;
    goto L_1A245A3;
L_1A245A3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A245AC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A245C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A245C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1A24500(c); return; }
}

void f_1A245D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A245D0:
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
    esp -= 4; M32(esp) = 0x1A245E6u; SPILL(); f_1A347A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A245F2;
    goto L_1A245ED;
L_1A245ED:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_1A245F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24600:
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
    esp -= 4; M32(esp) = 0x1A2461Au; SPILL(); f_1A34995(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A24629;
    goto L_1A24621;
L_1A24621:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24632;
    goto L_1A24625;
L_1A24625:
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1A24632;
    goto L_1A24629;
L_1A24629:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + esi*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(esi);
L_1A24632:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24640:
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
    esp -= 4; M32(esp) = 0x1A2465Au; SPILL(); f_1A33C3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A24669;
    goto L_1A24661;
L_1A24661:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24670;
    goto L_1A24665;
L_1A24665:
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1A24670;
    goto L_1A24669;
L_1A24669:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
L_1A24670:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24680:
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
    esp -= 4; M32(esp) = 0x1A2469Au; SPILL(); f_1A33C3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A246A9;
    goto L_1A246A1;
L_1A246A1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A246B0;
    goto L_1A246A5;
L_1A246A5:
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1A246B0;
    goto L_1A246A9;
L_1A246A9:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
L_1A246B0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A246C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A246C0:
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
    esp -= 4; M32(esp) = 0x1A246DAu; SPILL(); f_1A33C3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A246E9;
    goto L_1A246E1;
L_1A246E1:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1A246E9;
    goto L_1A246E5;
L_1A246E5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1A246EB;
L_1A246E9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1A246EB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A246F4;
    goto L_1A246F2;
L_1A246F2:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
L_1A246F4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A24703;
    goto L_1A246F8;
L_1A246F8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24703;
    goto L_1A246FC;
L_1A246FC:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(esi);
L_1A24703:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
    edi = (uint32_t)(edi);
L_1A24720:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A24720;
    goto L_1A24727;
L_1A24727:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_1A24733:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A24733;
    goto L_1A2473A;
L_1A2473A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2474A;
    goto L_1A24744;
L_1A24744:
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A2474A;
    goto L_1A24748;
L_1A24748:
    ecx = (uint32_t)(edx);
L_1A2474A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)((uint32_t)(edi + ecx));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_1A24759;
    goto L_1A24754;
L_1A24754:
    edx = (uint32_t)(sub32(edx, edi, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
L_1A24759:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24768;
    goto L_1A2475D;
L_1A2475D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24765u; SPILL(); f_1A349C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A24768:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A24818;
    goto L_1A2477F;
L_1A2477F:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A24818;
    goto L_1A24788;
L_1A24788:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A24790:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24790;
    goto L_1A24797;
L_1A24797:
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A247B7;
    goto L_1A247A2;
L_1A247A2:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_1A247B7;
    goto L_1A247AA;
L_1A247AA:
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A247B7;
    goto L_1A247AF;
L_1A247AF:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A247B7;
    goto L_1A247B4;
L_1A247B4:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_1A247A2;
    goto L_1A247B7;
L_1A247B7:
    (void)sub8(TL8((uint32_t)(eax + edi)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_1A247C1;
    goto L_1A247BD;
L_1A247BD:
    eax = (uint32_t)(ecx);
    goto L_1A247C2;
L_1A247C1:
    eax = (uint32_t)(dec32(eax, &f));
L_1A247C2:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A247D6;
    goto L_1A247C6;
L_1A247C6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24804;
    goto L_1A247CE;
L_1A247CE:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24804;
    goto L_1A247D3;
L_1A247D3:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.sf) goto L_1A247C6;
    goto L_1A247D6;
L_1A247D6:
    ecx = (uint32_t)(logic32(0, &f));
L_1A247D8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1A247E7;
    goto L_1A247E5;
L_1A247E5:
    esi = (uint32_t)(eax);
L_1A247E7:
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A247F4u; SPILL(); f_1A347A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24800;
    goto L_1A247FB;
L_1A247FB:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_1A24800:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24804:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A247D6;
    goto L_1A24808;
L_1A24808:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24815;
    goto L_1A24810;
L_1A24810:
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_1A247D6;
    goto L_1A24815;
L_1A24815:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1A247D8;
L_1A24818:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A24840:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24840;
    goto L_1A24847;
L_1A24847:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24860;
    goto L_1A2484D;
L_1A2484D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A2485B;
    goto L_1A24856;
L_1A24856:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_1A24860;
    goto L_1A2485B;
L_1A2485B:
    TS8((uint32_t)(eax + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_1A24860:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_1A24880:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24880;
    goto L_1A24887;
L_1A24887:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A248A8;
    goto L_1A24891;
L_1A24891:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_1A248C8;
    goto L_1A24899;
L_1A24899:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A248C8;
    goto L_1A2489E;
L_1A2489E:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A248C8;
    goto L_1A248A3;
L_1A248A3:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A24891;
    goto L_1A248A8;
L_1A248A8:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A248C3;
    goto L_1A248AF;
L_1A248AF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A248B7u; SPILL(); f_1A347A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A248C3;
    goto L_1A248BE;
L_1A248BE:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_1A248C3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A248C8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A248A8;
    goto L_1A248CC;
L_1A248CC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A248A8;
    goto L_1A248D4;
L_1A248D4:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A248A8;
    goto L_1A248D9;
L_1A248D9:
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1A248A8;
    goto L_1A248DD;
L_1A248DD:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1A248E6;
    goto L_1A248E4;
L_1A248E4:
    esi = (uint32_t)(eax);
L_1A248E6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A248F8;
    goto L_1A248ED;
L_1A248ED:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A248F5u; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A248F8:
    TS8((uint32_t)(esi + edi), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24910:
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
    esp -= 4; M32(esp) = 0x1A24924u; SPILL(); f_1A24870(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_1A24961;
    goto L_1A2492F;
L_1A2492F:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A24934:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24934;
    goto L_1A2493B;
L_1A2493B:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1A24952;
    goto L_1A24949;
L_1A24949:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24961;
    goto L_1A24952;
L_1A24952:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48C44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2495Eu; SPILL(); f_1A349C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A24961:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A24966:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24966;
    goto L_1A2496D;
L_1A2496D:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    edi = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A24976:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24976;
    goto L_1A2497D;
L_1A2497D:
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1A2498B;
    goto L_1A24986;
L_1A24986:
    esi = (uint32_t)(sub32(esi, edx, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_1A2498B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2499D;
    goto L_1A2498F;
L_1A2498F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2499Au; SPILL(); f_1A349C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A2499D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A249B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A249B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A249C0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A249C0;
    goto L_1A249C7;
L_1A249C7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A249E6;
    goto L_1A249CE;
L_1A249CE:
    edi = (uint32_t)(edi);
L_1A249D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A249E2;
    goto L_1A249D8;
L_1A249D8:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A249E2;
    goto L_1A249DD;
L_1A249DD:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A249D0;
    goto L_1A249E2;
L_1A249E2:
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
L_1A249E6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A249F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A249F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A24A14;
    goto L_1A249FB;
L_1A249FB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(edi);
L_1A24A00:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24A0C;
    goto L_1A24A07;
L_1A24A07:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A24A0E;
    goto L_1A24A0C;
L_1A24A0C:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
L_1A24A0E:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A24A00;
    goto L_1A24A14;
L_1A24A14:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24A20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A24A30:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24A30;
    goto L_1A24A37;
L_1A24A37:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(edi, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24A85;
    goto L_1A24A47;
L_1A24A47:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1A24A48:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)(esi + ecx));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24A5A;
    goto L_1A24A55;
L_1A24A55:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A24A7C;
    goto L_1A24A5A;
L_1A24A5A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + edx + 0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24A6D;
    goto L_1A24A68;
L_1A24A68:
    (void)sub8(((uint8_t)edx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A24A7C;
    goto L_1A24A6D;
L_1A24A6D:
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24A77u; SPILL(); f_1A343D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
L_1A24A7C:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1A24A48;
    goto L_1A24A84;
L_1A24A84:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A24A85:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A24B34;
    goto L_1A24AA0;
L_1A24AA0:
    { uint32_t v_ = 0x1A48C50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24AABu; SPILL(); f_1A24230(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A24B34;
    goto L_1A24AB6;
L_1A24AB6:
    { uint32_t v_ = 0x1A468D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24AC1u; SPILL(); f_1A24230(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A24B34;
    goto L_1A24AC8;
L_1A24AC8:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A24AD0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24AD0;
    goto L_1A24AD7;
L_1A24AD7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + esi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24AE7;
    goto L_1A24AE2;
L_1A24AE2:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_1A24AE8;
    goto L_1A24AE7;
L_1A24AE7:
    eax = (uint32_t)(dec32(eax, &f));
L_1A24AE8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24B05;
    goto L_1A24AEC;
L_1A24AEC:
    esp = (uint32_t)((uint32_t)(esp));
L_1A24AF0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24B20;
    goto L_1A24AF9;
L_1A24AF9:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24B20;
    goto L_1A24AFE;
L_1A24AFE:
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A24AF0;
    goto L_1A24B03;
L_1A24B03:
    (void)logic32((uint32_t)(eax & eax), &f);
L_1A24B05:
    if (!f.zf) goto L_1A24B2F;
    goto L_1A24B07;
L_1A24B07:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48C4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24B18u; SPILL(); f_1A24640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24B20:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + esi), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1A24B2Cu; SPILL(); f_1A249F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A24B2F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24B34:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A24B50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24B50;
    goto L_1A24B57;
L_1A24B57:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_1A24B74;
    goto L_1A24B62;
L_1A24B62:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24B74;
    goto L_1A24B6A;
L_1A24B6A:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24B74;
    goto L_1A24B6F;
L_1A24B6F:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_1A24B62;
    goto L_1A24B74;
L_1A24B74:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1A24B91;
    goto L_1A24B8C;
L_1A24B8C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24B91:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1A24BA0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24BA0;
    goto L_1A24BA7;
L_1A24BA7:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_1A24BAE;
    goto L_1A24BAB;
L_1A24BAB:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1A24BB0;
L_1A24BAE:
    eax = (uint32_t)(logic32(0, &f));
L_1A24BB0:
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A24BC8;
    goto L_1A24BB6;
L_1A24BB6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24BC8;
    goto L_1A24BBE;
L_1A24BBE:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24BC8;
    goto L_1A24BC3;
L_1A24BC3:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1A24BB6;
    goto L_1A24BC8;
L_1A24BC8:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_1A24BD3;
    goto L_1A24BD1;
L_1A24BD1:
    esi = (uint32_t)(eax);
L_1A24BD3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24BDEu; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(esi + edi), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A24C00:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A24C00;
    goto L_1A24C07;
L_1A24C07:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A24C32;
    goto L_1A24C12;
L_1A24C12:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2Eu);
L_1A24C14:
    (void)sub8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), ((uint8_t)edx), &f);
    if (f.zf) goto L_1A24C22;
    goto L_1A24C19;
L_1A24C19:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1A24C14;
    goto L_1A24C1E;
L_1A24C1E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24C22:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A24C32;
    goto L_1A24C26;
L_1A24C26:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24C32;
    goto L_1A24C2D;
L_1A24C2D:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (!f.zf) goto L_1A24C34;
    goto L_1A24C32;
L_1A24C32:
    eax = (uint32_t)(logic32(0, &f));
L_1A24C34:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1A24C67;
    goto L_1A24C50;
L_1A24C50:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24C5C;
    goto L_1A24C57;
L_1A24C57:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A24C61;
    goto L_1A24C5C;
L_1A24C5C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_1A24C61:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A24C50;
    goto L_1A24C67;
L_1A24C67:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A24C70:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A24C70;
    goto L_1A24C77;
L_1A24C77:
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_1A24CB4;
    goto L_1A24C85;
L_1A24C85:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(ebx + edi)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    if (!f.zf) goto L_1A24CAC;
    goto L_1A24C90;
L_1A24C90:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0x1u)), ((uint8_t)edx), &f);
    eax = (uint32_t)((uint32_t)(ebx + edi + 0x1u));
    if (!f.zf) goto L_1A24CAC;
    goto L_1A24C9A;
L_1A24C9A:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24CA6u; SPILL(); f_1A343D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_1A24CAD;
L_1A24CAC:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1A24CAD:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24C85;
    goto L_1A24CB4;
L_1A24CB4:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A24CFE;
    goto L_1A24CBD;
L_1A24CBD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A24CC0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    (void)sub8(TL8((uint32_t)(ebx + edi)), ((uint8_t)edx), &f);
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    if (!f.zf) goto L_1A24CF4;
    goto L_1A24CCB;
L_1A24CCB:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0x1u)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_1A24CF4;
    goto L_1A24CD2;
L_1A24CD2:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0x2u)), ((uint8_t)edx), &f);
    eax = (uint32_t)((uint32_t)(ebx + edi + 0x2u));
    if (!f.zf) goto L_1A24CF4;
    goto L_1A24CDC;
L_1A24CDC:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24CE9u; SPILL(); f_1A343D0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    goto L_1A24CF5;
L_1A24CF4:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1A24CF5:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24CC0;
    goto L_1A24CFC;
L_1A24CFC:
    goto L_1A24D01;
L_1A24CFE:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
L_1A24D01:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFEu));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A24D71;
    goto L_1A24D0A;
L_1A24D0A:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A24D10:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A24D3B;
    goto L_1A24D14;
L_1A24D14:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_1A24D6B;
    goto L_1A24D19;
L_1A24D19:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)edx), &f);
    if (!f.zf) goto L_1A24D6B;
    goto L_1A24D1E;
L_1A24D1E:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x2u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24D2Cu; SPILL(); f_1A343D0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f));
    goto L_1A24D6C;
L_1A24D3B:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0xFFFFFFFFu)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_1A24D6B;
    goto L_1A24D42;
L_1A24D42:
    (void)sub8(TL8((uint32_t)(ebx + edi)), (uint8_t)0x2Eu, &f);
    ecx = (uint32_t)((uint32_t)(ebx + edi));
    if (!f.zf) goto L_1A24D6B;
    goto L_1A24D4B;
L_1A24D4B:
    (void)sub8(TL8((uint32_t)(ebx + edi + 0x1u)), ((uint8_t)edx), &f);
    eax = (uint32_t)((uint32_t)(ebx + edi + 0x1u));
    if (!f.zf) goto L_1A24D6B;
    goto L_1A24D55;
L_1A24D55:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24D61u; SPILL(); f_1A343D0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
L_1A24D6B:
    ebx = (uint32_t)(inc32(ebx, &f));
L_1A24D6C:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24D10;
    goto L_1A24D71;
L_1A24D71:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24D8B;
    goto L_1A24D76;
L_1A24D76:
    (void)sub8(TL8((uint32_t)(esi + edi + 0xFFFFFFFFu)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_1A24D8B;
    goto L_1A24D7D;
L_1A24D7D:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(esi + edi + 0xFFFFFFFEu)), &f);
    if (!f.zf) goto L_1A24D8B;
    goto L_1A24D83;
L_1A24D83:
    TS8((uint32_t)(esi + edi + 0xFFFFFFFEu), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
L_1A24D8B:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24DAC;
    goto L_1A24D90;
L_1A24D90:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_1A24DAC;
    goto L_1A24D95;
L_1A24D95:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)edx), &f);
    if (!f.zf) goto L_1A24DAC;
    goto L_1A24D9A;
L_1A24D9A:
    esi = (uint32_t)(dec32(esi, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24DA6u; SPILL(); f_1A343D0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A24DAC:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1A24E22;
    goto L_1A24DB3;
L_1A24DB3:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_1A24E1C;
    goto L_1A24DB8;
L_1A24DB8:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x2Eu, &f);
    if (!f.zf) goto L_1A24E1C;
    goto L_1A24DBE;
L_1A24DBE:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A24DC7;
    goto L_1A24DC2;
L_1A24DC2:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax + 0xFFFFFFFFu)), &f);
    if (!f.zf) goto L_1A24E1C;
    goto L_1A24DC7;
L_1A24DC7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2u)));
    esi = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A24DD5;
    goto L_1A24DD1;
L_1A24DD1:
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_1A24E1C;
    goto L_1A24DD5;
L_1A24DD5:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A24E29;
    goto L_1A24DD9;
L_1A24DD9:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A24E29;
    goto L_1A24DE0;
L_1A24DE0:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFEu));
    (void)sub32(ecx, edi, &f);
    if ((f.cf || f.zf)) goto L_1A24DF2;
    goto L_1A24DE7;
L_1A24DE7:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_1A24DF0;
    goto L_1A24DEB;
L_1A24DEB:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_1A24DE7;
    goto L_1A24DF0;
L_1A24DF0:
    (void)sub32(ecx, edi, &f);
L_1A24DF2:
    if (!f.zf) goto L_1A24DFA;
    goto L_1A24DF4;
L_1A24DF4:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A24DFA;
    goto L_1A24DF9;
L_1A24DF9:
    esi = (uint32_t)(inc32(esi, &f));
L_1A24DFA:
    eax = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A24E00:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A24E00;
    goto L_1A24E07;
L_1A24E07:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A24E12u; SPILL(); f_1A343D0(c); RELOAD();
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    goto L_1A24E1D;
L_1A24E1C:
    eax = (uint32_t)(inc32(eax, &f));
L_1A24E1D:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A24DB3;
    goto L_1A24E22;
L_1A24E22:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24E29:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A24E40:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A24E40;
    goto L_1A24E47;
L_1A24E47:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A24E78;
    goto L_1A24E4F;
L_1A24E4F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24E78;
    goto L_1A24E57;
L_1A24E57:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24E78;
    goto L_1A24E5B;
L_1A24E5B:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1A24E72;
    goto L_1A24E63;
L_1A24E63:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48C54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A24E6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A24E72:
    TS16((uint32_t)(esi + edi), (uint16_t)((uint16_t)0x5Cu));
L_1A24E78:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24E80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A24E92;
    goto L_1A24E8C;
L_1A24E8C:
    (void)sub8(TL8((uint32_t)(ecx + 0x1u)), (uint8_t)0x3Au, &f);
    if (f.zf) goto L_1A24E9E;
    goto L_1A24E92;
L_1A24E92:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A24E9E;
    goto L_1A24E96;
L_1A24E96:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A24E9E;
    goto L_1A24E9A;
L_1A24E9A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24E9E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A24F3A;
    goto L_1A24EBE;
L_1A24EBE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A24ED6;
    goto L_1A24ECA;
L_1A24ECA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A24EE9;
L_1A24ED6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A24EDF;
    goto L_1A24EDA;
L_1A24EDA:
    eax = (uint32_t)((uint32_t)0x8u);
L_1A24EDF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A24F0B;
    goto L_1A24EE3;
L_1A24EE3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A24EE3;
    goto L_1A24EE9;
L_1A24EE9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A24F0B;
    goto L_1A24EED;
L_1A24EED:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A24F00;
    goto L_1A24EF1;
L_1A24EF1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A24F00;
    goto L_1A24EF6;
L_1A24EF6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A24F0B;
L_1A24F00:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A24F00;
    goto L_1A24F0B;
L_1A24F0B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A24F31;
    goto L_1A24F21;
L_1A24F21:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A24F29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A24F31:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A24F38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A24F3A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A24F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1A24F51;
    goto L_1A24F4F;
L_1A24F4F:
    eax = (uint32_t)(neg32(eax, &f));
L_1A24F51:
    fpush(c, 1.0);
    { double v_ = ST(0); fpush(c, v_); }
L_1A24F55:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A24F5B;
    goto L_1A24F59;
L_1A24F59:
    ST(0) = ST(0) * ST(2);
L_1A24F5B:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    if (f.zf) goto L_1A24F65;
    goto L_1A24F5F;
L_1A24F5F:
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    goto L_1A24F55;
L_1A24F65:
    ST(2) = ST(0); fpop(c);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1A24F6F;
    goto L_1A24F6B;
L_1A24F6B:
    ST(1) = ST(0) / ST(1); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A24F6F:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A24F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A24F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_1A24F95;
    goto L_1A24F90;
L_1A24F90:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A24F9F;
L_1A24F95:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Bu, &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1A24FA0;
    goto L_1A24F9F;
L_1A24F9F:
    eax = (uint32_t)(inc32(eax, &f));
L_1A24FA0:
    fpush(c, 0.0);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_1A2503A;
    goto L_1A24FB4;
L_1A24FB4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)sub8(((uint8_t)edx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_1A24FC1;
    goto L_1A24FBC;
L_1A24FBC:
    (void)sub8(((uint8_t)edx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_1A2503A;
    goto L_1A24FC1;
L_1A24FC1:
    fpush(c, MF64((uint32_t)(0x1A48CA8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    fpush(c, MF64((uint32_t)(0x1A48CA0u)));
    fpush(c, MF64((uint32_t)(0x1A48C98u)));
    fpush(c, MF64((uint32_t)(0x1A48C90u)));
    fpush(c, MF64((uint32_t)(0x1A48C88u)));
    goto L_1A24FE8;
L_1A24FE4:
    ST(0) = ST(0) + ST(1);
L_1A24FE6:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
L_1A24FE8:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD0u));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_1A25002;
    goto L_1A24FF7;
L_1A24FF7:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0x8u));
    ST(0) = ST(0) - ST(3);
    goto L_1A24FE6;
L_1A25002:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1A25015;
    goto L_1A2500A;
L_1A2500A:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0x8u));
    ST(0) = ST(0) - ST(2);
    goto L_1A24FE4;
L_1A25015:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFBFu, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1A25028;
    goto L_1A2501D;
L_1A2501D:
    { double v_ = ST(0); ST(0) = ST(5); ST(5) = v_; }
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + (double)(int32_t)M32((uint32_t)(ebp + 0x8u));
    ST(0) = ST(0) - ST(5);
    goto L_1A24FE4;
L_1A25028:
    ST(4) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A2503A:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x27u, &f);
    if (!f.zf) goto L_1A25053;
    goto L_1A2503F;
L_1A2503F:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x1u)));
    ST(0) = ST(0); fpop(c);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A25053:
    fpush(c, MF64((uint32_t)(0x1A48CA0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(0x1A48C90u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(logic32(0, &f));
    goto L_1A2506A;
L_1A25068:
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
L_1A2506A:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x2Eu, &f);
    if (!f.zf) goto L_1A2507F;
    goto L_1A25076;
L_1A25076:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A250E1;
    goto L_1A2507B;
L_1A2507B:
    edi = (uint32_t)(esi);
    goto L_1A2506A;
L_1A2507F:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD0u));
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_1A25095;
    goto L_1A25087;
L_1A25087:
    ST(2) = ST(2) * ST(0);
    esi = (uint32_t)(inc32(esi, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    goto L_1A25068;
L_1A25095:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
    (void)sub32(ecx, (uint32_t)0x65u, &f);
    if (f.zf) goto L_1A250A6;
    goto L_1A250A1;
L_1A250A1:
    (void)sub32(ecx, (uint32_t)0x45u, &f);
    if (!f.zf) goto L_1A250D2;
    goto L_1A250A6;
L_1A250A6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1A250AEu; SPILL(); f_1A24380(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A250CF;
    goto L_1A250B5;
L_1A250B5:
    fpush(c, MF64((uint32_t)(0x1A48C90u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1A250C7u; SPILL(); f_1A24F40(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0xFFFFFFF4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1A250D2;
L_1A250CF:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1A250D2:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A250E8;
    goto L_1A250D7;
L_1A250D7:
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A250E1:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0);
L_1A250E8:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2512D;
    goto L_1A250EC;
L_1A250EC:
    fpush(c, MF64((uint32_t)(0x1A48C80u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_1A25120;
    goto L_1A250FB;
L_1A250FB:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(neg32(ecx, &f));
    esi = (uint32_t)((uint32_t)(esi + ecx*8));
L_1A2510D:
    eax = (uint32_t)(dec32(eax, &f));
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    ST(1) = ST(1) * ST(0);
    if (!f.zf) goto L_1A2510D;
    goto L_1A25120;
L_1A25120:
    (void)sub32(esi, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2512B;
    goto L_1A25124;
L_1A25124:
    esi = (uint32_t)(sub32(esi, edi, &f));
L_1A25126:
    esi = (uint32_t)(dec32(esi, &f));
    ST(1) = ST(1) * ST(0);
    if (!f.zf) goto L_1A25126;
    goto L_1A2512B;
L_1A2512B:
    ST(0) = ST(0); fpop(c);
L_1A2512D:
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A25140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25156u; SPILL(); f_1A347A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A25162;
    goto L_1A2515D;
L_1A2515D:
    TS8((uint32_t)(edi + ebx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_1A25162:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    if (f.zf) goto L_1A25185;
    goto L_1A25169;
L_1A25169:
    esp = (uint32_t)((uint32_t)(esp));
L_1A25170:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A2517C;
    goto L_1A25177;
L_1A25177:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A2517F;
    goto L_1A2517C;
L_1A2517C:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x5Cu));
L_1A2517F:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A25170;
    goto L_1A25185;
L_1A25185:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1A25190:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A25190;
    goto L_1A25197;
L_1A25197:
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A251C8;
    goto L_1A251A0;
L_1A251A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A251C8;
    goto L_1A251A8;
L_1A251A8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A251C8;
    goto L_1A251AC;
L_1A251AC:
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1A251C2;
    goto L_1A251B3;
L_1A251B3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48C54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A251BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A251C2:
    TS16((uint32_t)(esi + edi), (uint16_t)((uint16_t)0x5Cu));
L_1A251C8:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A251D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A251D0;
    goto L_1A251D7;
L_1A251D7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A251E3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A251E3;
    goto L_1A251EA;
L_1A251EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(esi, ecx, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.cf) goto L_1A251FC;
    goto L_1A251F7;
L_1A251F7:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(ecx);
L_1A251FC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2520B;
    goto L_1A25200;
L_1A25200:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25208u; SPILL(); f_1A349C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A2520B:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A25229;
    goto L_1A25214;
L_1A25214:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A25220;
    goto L_1A2521B;
L_1A2521B:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A25223;
    goto L_1A25220;
L_1A25220:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x5Cu));
L_1A25223:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A25214;
    goto L_1A25229;
L_1A25229:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A25230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A25243:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A25243;
    goto L_1A2524A;
L_1A2524A:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFFu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A2528B;
    goto L_1A25254;
L_1A25254:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2Eu);
L_1A25256:
    (void)sub8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), ((uint8_t)edx), &f);
    if (f.zf) goto L_1A25264;
    goto L_1A2525B;
L_1A2525B:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1A25256;
    goto L_1A25260;
L_1A25260:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A25264:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1A2528B;
    goto L_1A25268;
L_1A25268:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A2528B;
    goto L_1A2526F;
L_1A2526F:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A2528B;
    goto L_1A25274;
L_1A25274:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2527Fu; SPILL(); f_1A347A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2528B;
    goto L_1A25286;
L_1A25286:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
L_1A2528B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A25290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Au);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A252A5;
    goto L_1A252A0;
L_1A252A0:
    (void)sub8(TL8((uint32_t)(ecx + 0x1u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_1A252AD;
    goto L_1A252A5;
L_1A252A5:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A252AD;
    goto L_1A252A9;
L_1A252A9:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A252D0;
    goto L_1A252AD;
L_1A252AD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A252BBu; SPILL(); f_1A347A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A253F9;
    goto L_1A252C6;
L_1A252C6:
    TS8((uint32_t)(edi + esi + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    goto L_1A253F9;
L_1A252D0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A25307;
    goto L_1A252D8;
L_1A252D8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A252E3;
    goto L_1A252DE;
L_1A252DE:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_1A252EB;
    goto L_1A252E3;
L_1A252E3:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A252EB;
    goto L_1A252E7;
L_1A252E7:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A25307;
    goto L_1A252EB;
L_1A252EB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A252F9u; SPILL(); f_1A347A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A25377;
    goto L_1A25300;
L_1A25300:
    TS8((uint32_t)(edi + ebx + 0xFFFFFFFFu), (uint8_t)((uint8_t)0x0u));
    goto L_1A25377;
L_1A25307:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25314u; SPILL(); f_1A34CE6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A25329;
    goto L_1A2531B;
L_1A2531B:
    { uint32_t v_ = 0x1A48CE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A25326u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A25329:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A25377;
    goto L_1A2532D;
L_1A2532D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25334u; SPILL(); f_1A24E30(c); RELOAD();
    eax = (uint32_t)(edi);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A25340:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A25340;
    goto L_1A25347;
L_1A25347:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A25350:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A25350;
    goto L_1A25357;
L_1A25357:
    eax = (uint32_t)(sub32(eax, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(ecx, ebx, &f);
    if (f.cf) goto L_1A25365;
    goto L_1A25360;
L_1A25360:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
L_1A25365:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A25377;
    goto L_1A25369;
L_1A25369:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25374u; SPILL(); f_1A349C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A25377:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A25380:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A25380;
    goto L_1A25387;
L_1A25387:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A253B7;
    goto L_1A2538F;
L_1A2538F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edi + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (f.zf) goto L_1A253B7;
    goto L_1A25397;
L_1A25397:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A253B7;
    goto L_1A2539B;
L_1A2539B:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1A253B1;
    goto L_1A253A2;
L_1A253A2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48C54u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A253AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1A253B1:
    TS16((uint32_t)(esi + edi), (uint16_t)((uint16_t)0x5Cu));
L_1A253B7:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A253C0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A253C0;
    goto L_1A253C7;
L_1A253C7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A253D1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A253D1;
    goto L_1A253D8;
L_1A253D8:
    eax = (uint32_t)(sub32(eax, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx));
    (void)sub32(ecx, ebx, &f);
    if (f.cf) goto L_1A253E6;
    goto L_1A253E1;
L_1A253E1:
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
L_1A253E6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A253F9;
    goto L_1A253EB;
L_1A253EB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A253F6u; SPILL(); f_1A349C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A253F9:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25401u; SPILL(); f_1A24C40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A25416;
    goto L_1A25408;
L_1A25408:
    { uint32_t v_ = 0x1A48CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A25413u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A25416:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_1A25435;
    goto L_1A2541F;
L_1A2541F:
L_1A25420:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2Fu, &f);
    if (f.zf) goto L_1A2542C;
    goto L_1A25427;
L_1A25427:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_1A2542F;
    goto L_1A2542C;
L_1A2542C:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x5Cu));
L_1A2542F:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A25420;
    goto L_1A25435;
L_1A25435:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A25440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x314u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2553B;
    goto L_1A25461;
L_1A25461:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25475u; SPILL(); f_1A245D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25483u; SPILL(); f_1A24C40(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2548Fu; SPILL(); f_1A451A5(c); RELOAD();
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A254A7u; SPILL(); f_1A24B80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A254BBu; SPILL(); f_1A241B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A254D2u; SPILL(); f_1A245D0(c); RELOAD();
    edi = (uint32_t)((uint32_t)(esi + 0x38u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x1A4623Cu)); esp -= 4; M32(esp) = 0x1A254E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A254EEu; SPILL(); f_1A271E0(c); RELOAD();
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M16((uint32_t)(ebp + 0xFFFFFCECu)) = (uint16_t)(((uint16_t)ebx));
    esp -= 4; M32(esp) = 0x1A25506u; SPILL(); f_1A271E0(c); RELOAD();
    esi = (esi & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFCEEu)) = (uint16_t)(((uint16_t)esi));
    { uint32_t t_ = TL32((uint32_t)(0x1A46240u)); esp -= 4; M32(esp) = 0x1A25518u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A2553B;
    goto L_1A2551F;
L_1A2551F:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_1A2553B;
    goto L_1A25524;
L_1A25524:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCECu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A25535u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A2553B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A25548u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A25550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1A2556C;
    goto L_1A25564;
L_1A25564:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A2556C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x38u));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x1A4623Cu)); esp -= 4; M32(esp) = 0x1A25578u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL16((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25583u; SPILL(); f_1A27260(c); RELOAD();
    edx = (uint32_t)(TL16((uint32_t)(ebx + 0x2u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A25592u; SPILL(); f_1A27260(c); RELOAD();
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A46240u)); esp -= 4; M32(esp) = 0x1A2559Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A255CB;
    goto L_1A255A3;
L_1A255A3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A255CB;
    goto L_1A255A7;
L_1A255A7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A255B5u; SPILL(); f_1A245D0(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A255BFu; SPILL(); f_1A24710(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A255CB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A255E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A255E0:
    { SPILL(); f_1A27360(c); return; }
}

void f_1A255F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A255F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A25690;
    goto L_1A25602;
L_1A25602:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A2561A;
    goto L_1A2560E;
L_1A2560E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A2562D;
L_1A2561A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A25623;
    goto L_1A2561E;
L_1A2561E:
    eax = (uint32_t)((uint32_t)0x3u);
L_1A25623:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A2562D;
    goto L_1A25627;
L_1A25627:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A25627;
    goto L_1A2562D;
L_1A2562D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1A2565E;
    goto L_1A25634;
L_1A25634:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1A25644;
    goto L_1A25639;
L_1A25639:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A25644;
    goto L_1A25641;
L_1A25641:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1A2565E;
L_1A25644:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1A25690;
    goto L_1A2564B;
L_1A2564B:
    goto L_1A25650;
L_1A25650:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1A25650;
    goto L_1A2565E;
L_1A2565E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A25687;
    goto L_1A25677;
L_1A25677:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A2567Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A25687:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2568Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A25690:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A256A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A256A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x314u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1A256D2;
    goto L_1A256BE;
L_1A256BE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A256CCu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A256D2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A256D8u; SPILL(); f_1A25440(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A257CD;
    goto L_1A256E0;
L_1A256E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A256F3u; SPILL(); f_1A245D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25701u; SPILL(); f_1A24C40(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2570Du; SPILL(); f_1A451A5(c); RELOAD();
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25725u; SPILL(); f_1A24B80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25739u; SPILL(); f_1A241B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25750u; SPILL(); f_1A245D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t t_ = TL32((uint32_t)(0x1A46244u)); esp -= 4; M32(esp) = 0x1A2575Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2576Au; SPILL(); f_1A271E0(c); RELOAD();
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M16((uint32_t)(ebp + 0xFFFFFCECu)) = (uint16_t)(((uint16_t)ebx));
    esp -= 4; M32(esp) = 0x1A25782u; SPILL(); f_1A271E0(c); RELOAD();
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    M16((uint32_t)(ebp + 0xFFFFFCEEu)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1A25794;
    goto L_1A2578F;
L_1A2578F:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1A257BE;
    goto L_1A25794;
L_1A25794:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A257A2u; SPILL(); f_1A27420(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M16((uint32_t)(ebp + 0xFFFFFCECu)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1A257B7u; SPILL(); f_1A27420(c); RELOAD();
    M16((uint32_t)(ebp + 0xFFFFFCEEu)) = (uint16_t)(((uint16_t)eax));
L_1A257BE:
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t t_ = TL32((uint32_t)(0x1A46248u)); esp -= 4; M32(esp) = 0x1A257C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCECu)));
L_1A257CD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A257D9u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A257E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A257E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1A258C7;
    goto L_1A257F9;
L_1A257F9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A25824;
    goto L_1A25801;
L_1A25801:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A25824;
    goto L_1A25808;
L_1A25808:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A2581D;
    goto L_1A25816;
L_1A25816:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1A2581D;
    goto L_1A2581A;
L_1A2581A:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1A25835;
L_1A2581D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1A25835;
L_1A25824:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1A25835:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A2584B;
    goto L_1A25847;
L_1A25847:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A258B4;
    goto L_1A2584B;
L_1A2584B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1A25855u; SPILL(); f_1A255F0(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A25880;
    goto L_1A2585D;
L_1A2585D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1A25880;
    goto L_1A25864;
L_1A25864:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A25879;
    goto L_1A25872;
L_1A25872:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1A25879;
    goto L_1A25876;
L_1A25876:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1A25891;
L_1A25879:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1A25891;
L_1A25880:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1A25891:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1A258A6;
    goto L_1A258A2;
L_1A258A2:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A258B4;
    goto L_1A258A6;
L_1A258A6:
    { uint32_t v_ = 0x1A46A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4621Cu)); esp -= 4; M32(esp) = 0x1A258B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A258B4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A258C7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + ecx*4 + 0x2u)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A258E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A258E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1A2596A;
    goto L_1A258EE;
L_1A258EE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A25906;
    goto L_1A258FA;
L_1A258FA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1A25919;
L_1A25906:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A2590F;
    goto L_1A2590A;
L_1A2590A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1A2590F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A2593B;
    goto L_1A25913;
L_1A25913:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A25913;
    goto L_1A25919;
L_1A25919:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1A2593B;
    goto L_1A2591D;
L_1A2591D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A25930;
    goto L_1A25921;
L_1A25921:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A25930;
    goto L_1A25926;
L_1A25926:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1A2593B;
L_1A25930:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A25930;
    goto L_1A2593B;
L_1A2593B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A25961;
    goto L_1A25951;
L_1A25951:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A25959u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A25961:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A25968u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1A2596A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A25970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52F0Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A259A3;
    goto L_1A25980;
L_1A25980:
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52F0Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A259A3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A259C5;
    goto L_1A259B1;
L_1A259B1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A259C5:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A259E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A259E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A25A04;
    goto L_1A259F5;
L_1A259F5:
    (void)sub16(TL16((uint32_t)(edx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A25A04;
    goto L_1A259FB;
L_1A259FB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x1Eu)));
    goto L_1A25A1A;
L_1A25A04:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edi = (uint32_t)(TL16((uint32_t)(eax + edx + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + edx + 0x8u));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_1A25A1A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A25A3A;
    goto L_1A25A2B;
L_1A25A2B:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A25A3A;
    goto L_1A25A31;
L_1A25A31:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x1Eu)));
    goto L_1A25A4E;
L_1A25A3A:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + esi*4)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x8u));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_1A25A4E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1A25AC8;
    goto L_1A25A54;
L_1A25A54:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A25A60;
    goto L_1A25A58;
L_1A25A58:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A25A60:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A25A6C;
    goto L_1A25A64;
L_1A25A64:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A25A6C:
    (void)sub8(TL8((uint32_t)(ecx + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A25AB1;
    goto L_1A25A72;
L_1A25A72:
    ecx = (uint32_t)(edx);
L_1A25A74:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_1A25A9F;
    goto L_1A25A7A;
L_1A25A7A:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1A25A90;
    goto L_1A25A7E;
L_1A25A7E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax + 0x1u)), &f);
    if (!f.zf) goto L_1A25A9F;
    goto L_1A25A86;
L_1A25A86:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A25A74;
    goto L_1A25A90;
L_1A25A90:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A25A9F:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0xFFFFFFFFu, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A25AB1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A25AB8u; SPILL(); f_1A24230(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A25AC8:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A25AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52F0Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A25B13;
    goto L_1A25AF0;
L_1A25AF0:
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52F0Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A25B13:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A25B34;
    goto L_1A25B21;
L_1A25B21:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A25B34:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A25B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52F0Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A25B73;
    goto L_1A25B50;
L_1A25B50:
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52F0Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A25B73:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A25B95;
    goto L_1A25B81;
L_1A25B81:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A25B95:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A25BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25BB0:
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
    if (f.zf) goto L_1A25C96;
    goto L_1A25BD5;
L_1A25BD5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1A25BD6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(((uint16_t)edi));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(esi + edx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A25BF9u; SPILL(); f_1A259E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A25C46;
    goto L_1A25C00;
L_1A25C00:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52F0Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A25C27;
    goto L_1A25C0C;
L_1A25C0C:
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52F0Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1A52F04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A25C27:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A25C3C;
    goto L_1A25C31;
L_1A25C31:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A25C87;
L_1A25C3C:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1A25C87;
L_1A25C46:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52F0Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A25C6D;
    goto L_1A25C52;
L_1A25C52:
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52F0Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1A52F04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A25C6D:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A25C7E;
    goto L_1A25C77;
L_1A25C77:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A25C83;
L_1A25C7E:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
L_1A25C83:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1A25C87:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A25BD6;
    goto L_1A25C95;
L_1A25C95:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A25C96:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A25CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A25CB1u; SPILL(); f_1A25B40(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25CBCu; SPILL(); f_1A25AE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A25CDCu; SPILL(); f_1A25AE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A25CFC;
    goto L_1A25CE6;
L_1A25CE6:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25CEEu; SPILL(); f_1A25AE0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1A25CFC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A25D1E;
    goto L_1A25D06;
L_1A25D06:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25D0Eu; SPILL(); f_1A25970(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_1A25D1E:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A25D68;
    goto L_1A25D24;
L_1A25D24:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25D2Cu; SPILL(); f_1A25970(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25D37u; SPILL(); f_1A25AE0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A25D53;
    goto L_1A25D3F;
L_1A25D3F:
    esp -= 4; M32(esp) = 0x1A25D44u; SPILL(); f_1A25970(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4), (uint16_t)(((uint16_t)edi)));
    goto L_1A25D6C;
L_1A25D53:
    esp -= 4; M32(esp) = 0x1A25D58u; SPILL(); f_1A25970(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + ecx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1A25D6C;
L_1A25D68:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1A25D6C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ecx + eax*4), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A25D8D;
    goto L_1A25D82;
L_1A25D82:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1A25D8D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A25DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A25DB1u; SPILL(); f_1A25AE0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25DBCu; SPILL(); f_1A25B40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A25DDBu; SPILL(); f_1A25B40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A25DFB;
    goto L_1A25DE5;
L_1A25DE5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25DEDu; SPILL(); f_1A25B40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1A25DFB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A25E1D;
    goto L_1A25E05;
L_1A25E05:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25E0Du; SPILL(); f_1A25970(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x4u), (uint16_t)(((uint16_t)ecx)));
L_1A25E1D:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A25E67;
    goto L_1A25E23;
L_1A25E23:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25E2Bu; SPILL(); f_1A25970(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A25E36u; SPILL(); f_1A25B40(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A25E53;
    goto L_1A25E3E;
L_1A25E3E:
    esp -= 4; M32(esp) = 0x1A25E43u; SPILL(); f_1A25970(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx*4 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1A25E6B;
L_1A25E53:
    esp -= 4; M32(esp) = 0x1A25E58u; SPILL(); f_1A25970(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(edx + ecx*4), (uint16_t)(((uint16_t)edi)));
    goto L_1A25E6B;
L_1A25E67:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1A25E6B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS16((uint32_t)(ecx + eax*4 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A25E8D;
    goto L_1A25E82;
L_1A25E82:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(eax + ecx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1A25E8D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A25EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A25EBA;
    goto L_1A25EB1;
L_1A25EB1:
    eax = (uint32_t)((uint32_t)0x1A463ACu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A25EBA:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(edx + eax*4 + 0x8u));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xAu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A25EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A25FD1;
    goto L_1A25EF9;
L_1A25EF9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1A25F00:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)(eax + eax*2));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A25F1Du; SPILL(); f_1A259E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A25F64;
    goto L_1A25F21;
L_1A25F21:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52F0Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A25F45;
    goto L_1A25F2A;
L_1A25F2A:
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52F0Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1A52F04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A25F45:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A25F5A;
    goto L_1A25F4F;
L_1A25F4F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A25FB9;
L_1A25F5A:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1A25FB9;
L_1A25F64:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A25F77u; SPILL(); f_1A259E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A25FC7;
    goto L_1A25F7B;
L_1A25F7B:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52F0Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A25F9F;
    goto L_1A25F84;
L_1A25F84:
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52F0Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1A52F04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A25F9F:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A25FB0;
    goto L_1A25FA9;
L_1A25FA9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1A25FB5;
L_1A25FB0:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
L_1A25FB5:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1A25FB9:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A25F00;
    goto L_1A25FC7;
L_1A25FC7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A25FD1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A25FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A25FE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1A26013;
    goto L_1A25FF0;
L_1A25FF0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2600C;
    goto L_1A25FF6;
L_1A25FF6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A26006u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1A2600C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1A26013:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1A2603F;
    goto L_1A2601E;
L_1A2601E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A26038;
    goto L_1A26022;
L_1A26022:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A26032u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1A26038:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1A2603F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A26050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A26050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A260FD;
    goto L_1A26069;
L_1A26069:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A260F5;
    goto L_1A26080;
L_1A26080:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1A26081:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1A260C5;
    goto L_1A26088;
L_1A26088:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1A260C5;
    goto L_1A2608D;
L_1A2608D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_1A260C5;
    goto L_1A26092;
L_1A26092:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2609Du; SPILL(); f_1A25AE0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A260C5;
    goto L_1A260A7;
L_1A260A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_1A260C5:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A260F4;
    goto L_1A260CE;
L_1A260CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A260E1;
    goto L_1A260D9;
L_1A260D9:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1A260E6;
    goto L_1A260E1;
L_1A260E1:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_1A260E6:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A26081;
    goto L_1A260F4;
L_1A260F4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A260F5:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A260FD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A26110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A26110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A2669C;
    goto L_1A26125;
L_1A26125:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A26126:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52F0Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2614B;
    goto L_1A2612F;
L_1A2612F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52F04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A2614B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A26163;
    goto L_1A26155;
L_1A26155:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_1A26168;
L_1A26163:
    ecx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A26168:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2619E;
    goto L_1A26170;
L_1A26170:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)edx)));
L_1A2619E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A261B3;
    goto L_1A261A8;
L_1A261A8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_1A261B8;
L_1A261B3:
    ecx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A261B8:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1A2669B;
    goto L_1A261C3;
L_1A261C3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A261E3;
    goto L_1A261C7;
L_1A261C7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52F04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A261E3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1A261FB;
    goto L_1A261ED;
L_1A261ED:
    ecx = (uint32_t)(((uint16_t)ebx));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    goto L_1A26200;
L_1A261FB:
    ecx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A26200:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A26227;
    goto L_1A2620B;
L_1A2620B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52F04u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1A52F08u), (uint32_t)((uint32_t)0x1FFFFu));
L_1A26227:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A2623F;
    goto L_1A26231;
L_1A26231:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4));
    goto L_1A26244;
L_1A2623F:
    ecx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A26244:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2627A;
    goto L_1A2624C;
L_1A2624C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)edx)));
L_1A2627A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A26292;
    goto L_1A26284;
L_1A26284:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_1A26297;
L_1A26292:
    edx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A26297:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A262CD;
    goto L_1A2629F;
L_1A2629F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)ebx)));
L_1A262CD:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A262E2;
    goto L_1A262D7;
L_1A262D7:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_1A262E7;
L_1A262E2:
    edx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A262E7:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1A264B6;
    goto L_1A262F0;
L_1A262F0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A26322;
    goto L_1A262F4;
L_1A262F4:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)edx)));
L_1A26322:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A26339;
    goto L_1A2632C;
L_1A2632C:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_1A2633E;
L_1A26339:
    edx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A2633E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A26377;
    goto L_1A26349;
L_1A26349:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)ebx)));
L_1A26377:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A26392;
    goto L_1A26381;
L_1A26381:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    ebx = (uint32_t)((uint32_t)(ebx + edx*4));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1A26397;
L_1A26392:
    ebx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A26397:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1A263B9;
    goto L_1A2639E;
L_1A2639E:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(((uint16_t)edx));
    goto L_1A26574;
L_1A263B9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A263EB;
    goto L_1A263BD;
L_1A263BD:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)edx)));
L_1A263EB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A26409;
    goto L_1A263F8;
L_1A263F8:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1A2640E;
L_1A26409:
    edx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A2640E:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A26440;
    goto L_1A26416;
L_1A26416:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)eax)));
L_1A26440:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A26457;
    goto L_1A2644A;
L_1A2644A:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1A2645C;
L_1A26457:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
L_1A2645C:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A26486;
    goto L_1A26462;
L_1A26462:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A26470u; SPILL(); f_1A25CA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A26478u; SPILL(); f_1A25970(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A26483u; SPILL(); f_1A25970(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_1A26486:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x1A264B1u; SPILL(); f_1A25DA0(c); RELOAD();
    goto L_1A26691;
L_1A264B6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A264E8;
    goto L_1A264BA;
L_1A264BA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)edx)));
L_1A264E8:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A264FF;
    goto L_1A264F2;
L_1A264F2:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    goto L_1A26504;
L_1A264FF:
    edx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A26504:
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A26539;
    goto L_1A2650B;
L_1A2650B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)ebx)));
L_1A26539:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A26553;
    goto L_1A26543;
L_1A26543:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    ebx = (uint32_t)((uint32_t)(ebx + edi*4));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1A26558;
L_1A26553:
    ebx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A26558:
    (void)sub16(TL16((uint32_t)(ebx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1A2659A;
    goto L_1A2655F;
L_1A2655F:
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + eax*4 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(edx);
L_1A26574:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_1A26691;
L_1A2659A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A265CC;
    goto L_1A2659E;
L_1A2659E:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)edx)));
L_1A265CC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A265EA;
    goto L_1A265D9;
L_1A265D9:
    edx = (uint32_t)(((uint16_t)ebx));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    edx = (uint32_t)((uint32_t)(ebx + edx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1A265EF;
L_1A265EA:
    edx = (uint32_t)((uint32_t)0x1A52F04u);
L_1A265EF:
    edx = (uint32_t)(TL16((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A26621;
    goto L_1A265F7;
L_1A265F7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52F0Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1A52F04u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1A52F06u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1A52F08u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1A52F0Au), (uint16_t)(((uint16_t)eax)));
L_1A26621:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A26638;
    goto L_1A2662B;
L_1A2662B:
    eax = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    goto L_1A2663D;
L_1A26638:
    eax = (uint32_t)((uint32_t)0x1A52F04u);
L_1A2663D:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A26666;
    goto L_1A26642;
L_1A26642:
    ebx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A26650u; SPILL(); f_1A25DA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A26658u; SPILL(); f_1A25970(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A26663u; SPILL(); f_1A25970(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_1A26666:
    eax = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)ecx));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(eax + edx*4 + 0x6u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x1A26691u; SPILL(); f_1A25CA0(c); RELOAD();
L_1A26691:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1A26126;
    goto L_1A2669B;
L_1A2669B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A2669C:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edx + ecx*4 + 0x6u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

