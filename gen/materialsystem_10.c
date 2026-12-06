#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B403D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B403D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4045C;
    goto L_1B403E4;
L_1B403E4:
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    if (f.sf) goto L_1B40454;
    goto L_1B403EA;
L_1B403EA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B40439;
    goto L_1B403F5;
L_1B403F5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x1B40403u; SPILL(); f_1B72D50(c); RELOAD();
    (void)sub32(esi, eax, &f);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40413u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B40434;
    goto L_1B40421;
L_1B40421:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C2C048u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x6Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4042Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_1B40436;
L_1B40434:
    edi = (uint32_t)(ecx);
L_1B40436:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B40439:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40445u; SPILL(); f_1B38A50(c); RELOAD();
    esi = (uint32_t)(dec32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_1B403F5;
    goto L_1B40453;
L_1B40453:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B40454:
    ecx = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x1B4045Cu; SPILL(); f_1B401D0(c); RELOAD();
L_1B4045C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B40470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1B40514;
    goto L_1B40481;
L_1B40481:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    goto L_1B40490;
L_1B40490:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B404A0u; SPILL(); f_1B72EC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B404B4;
    goto L_1B404A7;
L_1B404A7:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x30u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1B40490;
    goto L_1B404AD;
L_1B404AD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B404B4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B40513;
    goto L_1B404B8;
L_1B404B8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B404C0u; SPILL(); f_1B3EBE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B404D2u; SPILL(); f_1B38A50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B404E5u; SPILL(); f_1B3FC00(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x1B404EDu; SPILL(); f_1B3FB90(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B40510;
    goto L_1B404F7;
L_1B404F7:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B4050Du; SPILL(); f_1B72E50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1B40510:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(ebx + 0x14u)), &f)));
L_1B40513:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B40514:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B40580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40580:
    { SPILL(); f_1B403D0(c); return; }
}

void f_1B40590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1B991F8u)));
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0x74u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B405B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1B9A9E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B405BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B405D6;
    goto L_1B405C2;
L_1B405C2:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1B405C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1BA1054u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B405D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B405DA;
    goto L_1B405D6;
L_1B405D6:
    TS8((uint32_t)(esi + 0x74u), (uint8_t)((uint8_t)0x1u));
L_1B405DA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1B405F6u; SPILL(); f_1B403D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x1B405FBu; SPILL(); f_1B72D50(c); RELOAD();
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40606u; SPILL(); f_1B75660(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4060Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x1B40617u; SPILL(); f_1B3FFF0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1B40623u; SPILL(); f_1B38A30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    TS32((uint32_t)(edi + ecx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + edx)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ecx + edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B40653u; SPILL(); f_1B72D50(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(eax + edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1B4066Cu; SPILL(); f_1B3FE00(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = 0x1BA1040u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4067Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40687u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x66666667u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ebx = (uint32_t)((uint32_t)0x9u);
    (void)sub32(edi, ebx, &f);
    if ((f.sf != f.of)) goto L_1B406CE;
    goto L_1B406A3;
L_1B406A3:
    { uint32_t v_ = 0x1BA0DE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA102Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B406B9u; SPILL(); f_1B732D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B406C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B406A3;
    goto L_1B406CE;
L_1B406CE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B406DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B406ED;
    goto L_1B406E3;
L_1B406E3:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B406EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B406ED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B406F9u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B40700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40700:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1B40710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40710:
    eax = (uint32_t)((uint32_t)0x200u);
    esp += 4; SPILL(); return;
}

void f_1B40720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40720:
    eax = (uint32_t)((uint32_t)0x200u);
    esp += 4; SPILL(); return;
}

void f_1B40730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40730:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_1B40740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40740:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esp += 4; SPILL(); return;
}

void f_1B40750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40750:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B40750u: goto L_1B40750; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B40760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40760:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B40760u: goto L_1B40760; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B40770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40770:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40787u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B407A6;
    goto L_1B4078B;
L_1B4078B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1A0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4079Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1B407A6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1A8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B407BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B407D9;
    goto L_1B407BE;
L_1B407BE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1A0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B407D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_1B407D9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B407E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B407E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA10C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA10B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x330u)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4081Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x330u)));
    { uint32_t v_ = 0x1BA10C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA10A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x840u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40851u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1B0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40864u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x120u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40876u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x124u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40888u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B40890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1C8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B408BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B408C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B408C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1CCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B408D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11094u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1C4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B408FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B40900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40900:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_1B40910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40910:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40916u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B40920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40920:
    esp += 4; SPILL(); return;
}

void f_1B40930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40930:
    esp += 4; SPILL(); return;
}

void f_1B40940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8188u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40959u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    if (!f.zf) goto L_1B40965;
    goto L_1B40961;
L_1B40961:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B409DF;
    goto L_1B40965;
L_1B40965:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x140u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40975u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1B409AF;
    goto L_1B40979;
L_1B40979:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4098Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9A604u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B409A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B409AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B409AF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B409CF;
    goto L_1B409B5;
L_1B409B5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8188u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B409C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8188u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B409CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B409CF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x144u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B409DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B409DF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B409F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B409F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x78u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B40A08;
    goto L_1B409FA;
L_1B409FA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40A01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x0u));
L_1B40A08:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8188u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40A15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8188u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { jt_ = edx; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1B409F0u: goto L_1B409F0; case 0x1B409FAu: goto L_1B409FA; case 0x1B40A08u: goto L_1B40A08; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B40A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40A30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B40A49u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B40A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x8Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B40A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x8Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B40A8C;
    goto L_1B40A85;
L_1B40A85:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40A8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B40A8C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + edi*4 + 0x8Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1B40AA3;
    goto L_1B40A9C;
L_1B40A9C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40AA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B40AA3:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B40AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40AB0:
    (void)sub32(TL32((uint32_t)(ecx + 0x58u)), (uint32_t)0x4A38u, &f);
    if (!f.zf) goto L_1B40AC0;
    goto L_1B40AB9;
L_1B40AB9:
    TS32((uint32_t)(ecx + 0x58u), (uint32_t)((uint32_t)0x5208u));
L_1B40AC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x58u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(ecx + 0x58u), (uint32_t)(edx));
    esp += 4; SPILL(); return;
}

void f_1B40AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40AD0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    esp += 4; SPILL(); return;
}

void f_1B40AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40AE0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x74u)));
    esp += 4; SPILL(); return;
}

void f_1B40AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40AF0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    esp += 4; SPILL(); return;
}

void f_1B40B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B00:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x80u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B40B0D;
    goto L_1B40B0A;
L_1B40B0A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
L_1B40B0D:
    esp += 4; SPILL(); return;
}

void f_1B40B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B10:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x84u)));
    esp += 4; SPILL(); return;
}

void f_1B40B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B20:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x88u)));
    esp += 4; SPILL(); return;
}

void f_1B40B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B30:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
    esp += 4; SPILL(); return;
}

void f_1B40B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B40:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    esp += 4; SPILL(); return;
}

void f_1B40B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B50:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    esp += 4; SPILL(); return;
}

void f_1B40B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40B70u; SPILL(); f_1B33E80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1B40B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B80:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B40B86u; SPILL(); f_1B38A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B40B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B40B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40BADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B411F1;
    goto L_1B40BB5;
L_1B40BB5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFA8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B40BC0;
L_1B40BC0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40BD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B411D7;
    goto L_1B40BD8;
L_1B40BD8:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40BE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40BEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40BF9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B411BF;
    goto L_1B40C0B;
L_1B40C0B:
    goto L_1B40C10;
L_1B40C10:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40C1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40C3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B40C48u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_1B40E26;
    goto L_1B40C53;
L_1B40C53:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1B4122Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B411F8u)); goto L_dispatch; }
L_1B40C61:
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B40E49;
L_1B40C86:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x200000u);
    esi = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x600040u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B40E49;
L_1B40CB1:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x100000u);
    esi = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x300020u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B40E49;
L_1B40CDE:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x80000u);
    esi = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x180010u);
L_1B40CF1:
    eax = (uint32_t)((uint32_t)0xFFu);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B40E49;
L_1B40D0B:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x80010u);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x180000u);
    goto L_1B40CF1;
L_1B40D1D:
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x4u);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x180000u);
L_1B40D2A:
    eax = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(esi);
    goto L_1B40E49;
L_1B40D47:
    eax = (uint32_t)((uint32_t)0xF0u);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x8FFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B40E49;
L_1B40D74:
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_1B40D2A;
L_1B40D7F:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x30008u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0xFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0xFCu);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1B40E49;
L_1B40DB4:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x20007u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x8FFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x80u);
    goto L_1B40E49;
L_1B40DE2:
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0xFFu);
    goto L_1B40E49;
L_1B40E04:
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B40E49;
L_1B40E26:
    (void)sub8(TL8((uint32_t)(edi + 0x1BFBC00u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B40E45;
    goto L_1B40E2F;
L_1B40E2F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99468u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B40E3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edi + 0x1BFBC00u), (uint8_t)((uint8_t)0x1u));
L_1B40E45:
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x0u);
L_1B40E49:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B411AF;
    goto L_1B40E5A;
L_1B40E5A:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    goto L_1B40E70;
L_1B40E70:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B41196;
    goto L_1B40E84;
L_1B40E84:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA2u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    goto L_1B40E90;
L_1B40E90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xFFFFFFECu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) & ecx), &f);
    if (f.zf) goto L_1B41027;
    goto L_1B40EA5;
L_1B40EA5:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    edi = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B4101C;
    goto L_1B40EC0;
L_1B40EC0:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    if (!f.cf) goto L_1B40F64;
    goto L_1B40ECB;
L_1B40ECB:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA6u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B40EF3;
    goto L_1B40EEC;
L_1B40EEC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B40EFA;
L_1B40EF3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B40EFA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFAAu)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ebx), &f));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4101C;
    goto L_1B40F15;
L_1B40F15:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4124Cu)); goto L_dispatch; }
L_1B40F1C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), eax, &f));
    goto L_1B41183;
L_1B40F2C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), eax, &f));
    goto L_1B41183;
L_1B40F3D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), eax, &f));
    goto L_1B41183;
L_1B40F54:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), eax, &f));
    goto L_1B41183;
L_1B40F64:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B40F71u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x9u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFA6u)));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B40F8Cu; SPILL(); f_1B82E90(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B40FAD;
    goto L_1B40F98;
L_1B40F98:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xAu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B40FABu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B40FC2;
L_1B40FAD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xAu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B40FC2u; SPILL(); f_1B82E60(c); RELOAD();
L_1B40FC2:
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xBu)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFAAu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B40FDFu; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFC4u))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFC8u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B4100E;
    goto L_1B40FF1;
L_1B40FF1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B4101C;
    goto L_1B40FF6;
L_1B40FF6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), eax, &f));
    goto L_1B41183;
L_1B4100E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B4101C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), eax, &f));
    goto L_1B41183;
L_1B41027:
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    edi = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0xDu)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B4117D;
    goto L_1B41042;
L_1B41042:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    if (!f.cf) goto L_1B410CE;
    goto L_1B4104D;
L_1B4104D:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA6u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41075;
    goto L_1B4106E;
L_1B4106E:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B4107C;
L_1B41075:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B4107C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFAAu)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ebx), &f));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4117D;
    goto L_1B41097;
L_1B41097:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4125Cu)); goto L_dispatch; }
L_1B4109E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B4117D;
L_1B410A8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B4117D;
L_1B410B3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B4117D;
L_1B410C4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B4117D;
L_1B410CE:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B410DBu; SPILL(); f_1B82E90(c); RELOAD();
    edi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xDu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFA6u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B410F6u; SPILL(); f_1B82E90(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41117;
    goto L_1B41102;
L_1B41102:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xEu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41115u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B4112C;
L_1B41117:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xEu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B4112Cu; SPILL(); f_1B82E60(c); RELOAD();
L_1B4112C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFu)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFAAu)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41149u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFBCu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFC0u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B4116F;
    goto L_1B4115B;
L_1B4115B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B4117D;
    goto L_1B41160;
L_1B41160:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1B4117D;
L_1B4116F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B4117D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), edx, &f));
L_1B41183:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((f.sf != f.of)) goto L_1B40E90;
    goto L_1B41193;
L_1B41193:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B41196:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf != f.of)) goto L_1B40E70;
    goto L_1B411AF;
L_1B411AF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f);
    if ((f.sf != f.of)) goto L_1B40C10;
    goto L_1B411BF;
L_1B411BF:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B411CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1B40BD8;
    goto L_1B411D7;
L_1B411D7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B411E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1B40BC0;
    goto L_1B411EF;
L_1B411EF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B411F1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B40B90u: goto L_1B40B90; case 0x1B40BB5u: goto L_1B40BB5; case 0x1B40BC0u: goto L_1B40BC0; case 0x1B40BD8u: goto L_1B40BD8; case 0x1B40C0Bu: goto L_1B40C0B; case 0x1B40C10u: goto L_1B40C10; case 0x1B40C53u: goto L_1B40C53; case 0x1B40C61u: goto L_1B40C61; case 0x1B40C86u: goto L_1B40C86; case 0x1B40CB1u: goto L_1B40CB1; case 0x1B40CDEu: goto L_1B40CDE; case 0x1B40CF1u: goto L_1B40CF1; case 0x1B40D0Bu: goto L_1B40D0B; case 0x1B40D1Du: goto L_1B40D1D; case 0x1B40D2Au: goto L_1B40D2A; case 0x1B40D47u: goto L_1B40D47; case 0x1B40D74u: goto L_1B40D74; case 0x1B40D7Fu: goto L_1B40D7F; case 0x1B40DB4u: goto L_1B40DB4; case 0x1B40DE2u: goto L_1B40DE2; case 0x1B40E04u: goto L_1B40E04; case 0x1B40E26u: goto L_1B40E26; case 0x1B40E2Fu: goto L_1B40E2F; case 0x1B40E45u: goto L_1B40E45; case 0x1B40E49u: goto L_1B40E49; case 0x1B40E5Au: goto L_1B40E5A; case 0x1B40E70u: goto L_1B40E70; case 0x1B40E84u: goto L_1B40E84; case 0x1B40E90u: goto L_1B40E90; case 0x1B40EA5u: goto L_1B40EA5; case 0x1B40EC0u: goto L_1B40EC0; case 0x1B40ECBu: goto L_1B40ECB; case 0x1B40EECu: goto L_1B40EEC; case 0x1B40EF3u: goto L_1B40EF3; case 0x1B40EFAu: goto L_1B40EFA; case 0x1B40F15u: goto L_1B40F15; case 0x1B40F1Cu: goto L_1B40F1C; case 0x1B40F2Cu: goto L_1B40F2C; case 0x1B40F3Du: goto L_1B40F3D; case 0x1B40F54u: goto L_1B40F54; case 0x1B40F64u: goto L_1B40F64; case 0x1B40F98u: goto L_1B40F98; case 0x1B40FADu: goto L_1B40FAD; case 0x1B40FC2u: goto L_1B40FC2; case 0x1B40FF1u: goto L_1B40FF1; case 0x1B40FF6u: goto L_1B40FF6; case 0x1B4100Eu: goto L_1B4100E; case 0x1B4101Cu: goto L_1B4101C; case 0x1B41027u: goto L_1B41027; case 0x1B41042u: goto L_1B41042; case 0x1B4104Du: goto L_1B4104D; case 0x1B4106Eu: goto L_1B4106E; case 0x1B41075u: goto L_1B41075; case 0x1B4107Cu: goto L_1B4107C; case 0x1B41097u: goto L_1B41097; case 0x1B4109Eu: goto L_1B4109E; case 0x1B410A8u: goto L_1B410A8; case 0x1B410B3u: goto L_1B410B3; case 0x1B410C4u: goto L_1B410C4; case 0x1B410CEu: goto L_1B410CE; case 0x1B41102u: goto L_1B41102; case 0x1B41117u: goto L_1B41117; case 0x1B4112Cu: goto L_1B4112C; case 0x1B4115Bu: goto L_1B4115B; case 0x1B41160u: goto L_1B41160; case 0x1B4116Fu: goto L_1B4116F; case 0x1B4117Du: goto L_1B4117D; case 0x1B41183u: goto L_1B41183; case 0x1B41193u: goto L_1B41193; case 0x1B41196u: goto L_1B41196; case 0x1B411AFu: goto L_1B411AF; case 0x1B411BFu: goto L_1B411BF; case 0x1B411D7u: goto L_1B411D7; case 0x1B411EFu: goto L_1B411EF; case 0x1B411F1u: goto L_1B411F1; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B4122C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B4122C:
    M8((uint32_t)(esp + ecx)) = (uint8_t)(add8(M8((uint32_t)(esp + ecx)), ((uint8_t)ecx), &f));
    TS32((uint32_t)(edx + eax), (uint32_t)(add32(TL32((uint32_t)(edx + eax)), ecx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(esp + ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x4u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x5u), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS8((uint32_t)(edi + eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + eax)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x0u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xAu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    edi = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sbb8(((uint8_t)eax), (uint8_t)0xFu, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0xFu, &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    (void)sub32(eax, (uint32_t)0x5401B40Fu, &f);
    SPILL(); rt_unimpl(c, 0x1B41259u, "lfs");
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    TS8((uint32_t)(ecx + eax + 0x1B410A8u), (uint8_t)(adc8(TL8((uint32_t)(ecx + eax + 0x1B410A8u)), ((uint8_t)(edx >> 8)), &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x10u);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    edx = (uint32_t)(M32((uint32_t)(eax)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    SPILL(); rt_int3(c, 0x1B4126Cu);
    { SPILL(); rt_call(c, 0x1B4126Du); return; }
}

void f_1B41270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B41270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B41284u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B41299;
    goto L_1B4128B;
L_1B4128B:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B41294u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_1B412A0;
L_1B41299:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
L_1B412A0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B412B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41764;
    goto L_1B412B8;
L_1B412B8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFA8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1B412C0:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B412D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4174A;
    goto L_1B412D8;
L_1B412D8:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41732;
    goto L_1B412E6;
L_1B412E6:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B412FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B41725;
    goto L_1B4130D;
L_1B4130D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B41310:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4131Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4133Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B41346u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_1B41524;
    goto L_1B41351;
L_1B41351:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1B417A0u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B4176Cu)); goto L_dispatch; }
L_1B4135F:
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B41547;
L_1B41384:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x200000u);
    esi = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x600040u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B41547;
L_1B413AF:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x100000u);
    esi = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x300020u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B41547;
L_1B413DC:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x80000u);
    esi = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x180010u);
L_1B413EF:
    eax = (uint32_t)((uint32_t)0xFFu);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B41547;
L_1B41409:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x80010u);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x180000u);
    goto L_1B413EF;
L_1B4141B:
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x4u);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x180000u);
L_1B41428:
    eax = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(esi);
    goto L_1B41547;
L_1B41445:
    eax = (uint32_t)((uint32_t)0xF0u);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x8FFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B41547;
L_1B41472:
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_1B41428;
L_1B4147D:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x30008u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0xFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0xFCu);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1B41547;
L_1B414B2:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x20007u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x8FFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x80u);
    goto L_1B41547;
L_1B414E0:
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0xFFu);
    goto L_1B41547;
L_1B41502:
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    goto L_1B41547;
L_1B41524:
    (void)sub8(TL8((uint32_t)(edi + 0x1BFBC00u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B41543;
    goto L_1B4152D;
L_1B4152D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99468u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B41539u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edi + 0x1BFBC00u), (uint8_t)((uint8_t)0x1u));
L_1B41543:
    M8((uint32_t)(ebp + 0xFFFFFFA2u)) = (uint8_t)((uint8_t)0x0u);
L_1B41547:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B41712;
    goto L_1B41558;
L_1B41558:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    goto L_1B41570;
L_1B41570:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B416F9;
    goto L_1B41584;
L_1B41584:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA2u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_1B41590;
L_1B41590:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B416E0;
    goto L_1B415B1;
L_1B415B1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    if (!f.cf) goto L_1B4162E;
    goto L_1B415B8;
L_1B415B8:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFA6u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B415E0;
    goto L_1B415D9;
L_1B415D9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B415E7;
L_1B415E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B415E7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(ebp + 0xFFFFFFC8u))), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFAAu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B416E0;
    goto L_1B41603;
L_1B41603:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B417C0u)); goto L_dispatch; }
L_1B4160A:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    goto L_1B416E0;
L_1B41611:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    goto L_1B416E0;
L_1B41619:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B416E0;
L_1B41627:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    goto L_1B416E0;
L_1B4162E:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B4163Bu; SPILL(); f_1B82E90(c); RELOAD();
    edi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x5u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFA6u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41656u; SPILL(); f_1B82E90(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41677;
    goto L_1B41662;
L_1B41662:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41675u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B4168C;
L_1B41677:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B4168Cu; SPILL(); f_1B82E60(c); RELOAD();
L_1B4168C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFAAu)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B416A9u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFBCu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFC0u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B416CF;
    goto L_1B416BB;
L_1B416BB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B416DD;
    goto L_1B416C0;
L_1B416C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1B416DD;
L_1B416CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B416DD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
L_1B416E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if ((f.sf != f.of)) goto L_1B41590;
    goto L_1B416F6;
L_1B416F6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B416F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFC4u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f);
    if ((f.sf != f.of)) goto L_1B41570;
    goto L_1B41712;
L_1B41712:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.sf != f.of)) goto L_1B41310;
    goto L_1B41725;
L_1B41725:
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_1B412E6;
    goto L_1B41732;
L_1B41732:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41742u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1B412D8;
    goto L_1B4174A;
L_1B4174A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4175Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1B412C0;
    goto L_1B41762;
L_1B41762:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B41764:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B41270u: goto L_1B41270; case 0x1B4128Bu: goto L_1B4128B; case 0x1B41299u: goto L_1B41299; case 0x1B412A0u: goto L_1B412A0; case 0x1B412B8u: goto L_1B412B8; case 0x1B412C0u: goto L_1B412C0; case 0x1B412D8u: goto L_1B412D8; case 0x1B412E6u: goto L_1B412E6; case 0x1B4130Du: goto L_1B4130D; case 0x1B41310u: goto L_1B41310; case 0x1B41351u: goto L_1B41351; case 0x1B4135Fu: goto L_1B4135F; case 0x1B41384u: goto L_1B41384; case 0x1B413AFu: goto L_1B413AF; case 0x1B413DCu: goto L_1B413DC; case 0x1B413EFu: goto L_1B413EF; case 0x1B41409u: goto L_1B41409; case 0x1B4141Bu: goto L_1B4141B; case 0x1B41428u: goto L_1B41428; case 0x1B41445u: goto L_1B41445; case 0x1B41472u: goto L_1B41472; case 0x1B4147Du: goto L_1B4147D; case 0x1B414B2u: goto L_1B414B2; case 0x1B414E0u: goto L_1B414E0; case 0x1B41502u: goto L_1B41502; case 0x1B41524u: goto L_1B41524; case 0x1B4152Du: goto L_1B4152D; case 0x1B41543u: goto L_1B41543; case 0x1B41547u: goto L_1B41547; case 0x1B41558u: goto L_1B41558; case 0x1B41570u: goto L_1B41570; case 0x1B41584u: goto L_1B41584; case 0x1B41590u: goto L_1B41590; case 0x1B415B1u: goto L_1B415B1; case 0x1B415B8u: goto L_1B415B8; case 0x1B415D9u: goto L_1B415D9; case 0x1B415E0u: goto L_1B415E0; case 0x1B415E7u: goto L_1B415E7; case 0x1B41603u: goto L_1B41603; case 0x1B4160Au: goto L_1B4160A; case 0x1B41611u: goto L_1B41611; case 0x1B41619u: goto L_1B41619; case 0x1B41627u: goto L_1B41627; case 0x1B4162Eu: goto L_1B4162E; case 0x1B41662u: goto L_1B41662; case 0x1B41677u: goto L_1B41677; case 0x1B4168Cu: goto L_1B4168C; case 0x1B416BBu: goto L_1B416BB; case 0x1B416C0u: goto L_1B416C0; case 0x1B416CFu: goto L_1B416CF; case 0x1B416DDu: goto L_1B416DD; case 0x1B416E0u: goto L_1B416E0; case 0x1B416F6u: goto L_1B416F6; case 0x1B416F9u: goto L_1B416F9; case 0x1B41712u: goto L_1B41712; case 0x1B41725u: goto L_1B41725; case 0x1B41732u: goto L_1B41732; case 0x1B4174Au: goto L_1B4174A; case 0x1B41762u: goto L_1B41762; case 0x1B41764u: goto L_1B41764; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B417A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B417A0:
    M8((uint32_t)(esp + ecx)) = (uint8_t)(add8(M8((uint32_t)(esp + ecx)), ((uint8_t)ecx), &f));
    TS32((uint32_t)(edx + eax), (uint32_t)(add32(TL32((uint32_t)(edx + eax)), ecx, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(esp + ecx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x4u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x5u), &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = M32(esp); esp += 4; /* set es */ }
    TS8((uint32_t)(edi + eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + eax)) | ((uint8_t)ecx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x0u), &f));
    TS32((uint32_t)(ecx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx)) | ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xAu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xBu), &f));
    edi = (uint32_t)(edi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | TL8((uint32_t)(esi))), &f));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    TS32((uint32_t)(esi), (uint32_t)(adc32(TL32((uint32_t)(esi)), edx, &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    TS32((uint32_t)(esi), (uint32_t)(sbb32(TL32((uint32_t)(esi)), edx, &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    /* bcd daa */
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)((uint32_t)0x0u));
L_1B417E7:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)((uint32_t)0xFFu);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B417FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41815u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41822u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_1B41A0F;
    goto L_1B4182E;
L_1B4182E:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1B422F4u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B422C0u)); goto L_dispatch; }
L_1B4183E:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    goto L_1B41A37;
L_1B41861:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x10u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x200000u));
    esi = (uint32_t)((uint32_t)0x40u);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x600040u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    goto L_1B41A37;
L_1B4188C:
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x100000u));
    esi = (uint32_t)((uint32_t)0x20u);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x300020u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    goto L_1B41A37;
L_1B418B4:
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x80000u));
    esi = (uint32_t)((uint32_t)0x10u);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x180010u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    goto L_1B41A37;
L_1B418DC:
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x80010u));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x180000u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    goto L_1B41A37;
L_1B41901:
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x4u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x80010u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x180000u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    goto L_1B41A37;
L_1B41926:
    eax = (uint32_t)((uint32_t)0xF0u);
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x4u));
    esi = (uint32_t)((uint32_t)0xFFFFFFFCu);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x8FFFCu));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    goto L_1B41A37;
L_1B41953:
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x80010u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    goto L_1B41A37;
L_1B41974:
    eax = (uint32_t)((uint32_t)0xF8u);
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x30008u));
    esi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0xFFFDu));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0xFCu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    goto L_1B41A37;
L_1B419A9:
    eax = (uint32_t)((uint32_t)0xF8u);
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)((uint32_t)0x20007u));
    esi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x8FFFDu));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x80u));
    goto L_1B41A37;
L_1B419D7:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    goto L_1B41A37;
L_1B419F3:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    goto L_1B41A37;
L_1B41A0F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x1BFBC00u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B41A33;
    goto L_1B41A1B;
L_1B41A1B:
    edi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99468u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B41A29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edi + 0x1BFBC00u), (uint8_t)((uint8_t)0x1u));
L_1B41A33:
    TS8((uint32_t)(ebp + 0xFFFFFFE6u), (uint8_t)((uint8_t)0x0u));
L_1B41A37:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41A43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(ebx));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41A51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A324u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(dec32(ebx, &f));
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ebx;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[1].u[0];
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B422A6;
    goto L_1B41A92;
L_1B41A92:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFD0u)));
    fpush(c, 1.0);
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(edx));
L_1B41A9B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)ecx;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[4].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_1B42294;
    goto L_1B41AD7;
L_1B41AD7:
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_1B41AF5;
L_1B41AE8:
    c->xmm[2].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_1B41AF5:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA8u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) + ST(2);
    ST(0) = ST(0) + ST(1);
    ST(0) = sqrt(ST(0));
    ST(0) = ST(2) / ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1BA1140u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[3].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[5].f[0])));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41B55;
    goto L_1B41B4E;
L_1B41B4E:
    edi = (uint32_t)((uint32_t)0xFFu);
    goto L_1B41B61;
L_1B41B55:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
L_1B41B61:
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[3].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[5].f[0])));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41B86;
    goto L_1B41B7F;
L_1B41B7F:
    ecx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B41B90;
L_1B41B86:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1B41B90:
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ecx));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41BB1;
    goto L_1B41BAA;
L_1B41BAA:
    ebx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B41BBB;
L_1B41BB1:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
L_1B41BBB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4227D;
    goto L_1B41BC7;
L_1B41BC7:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42314u)); goto L_dispatch; }
L_1B41BCE:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, edi, &f));
    edi = (uint32_t)((uint32_t)0xFFu);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B41BE9;
L_1B41BE9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B41C60;
    goto L_1B41BF6;
L_1B41BF6:
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & TL32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41C19;
    goto L_1B41C12;
L_1B41C12:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B41C20;
L_1B41C19:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B41C20:
    ebx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B41C3A;
L_1B41C3A:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4232Cu)); goto L_dispatch; }
L_1B41C41:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_1B42276;
L_1B41C4B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_1B42276;
L_1B41C56:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B42276;
L_1B41C60:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41C6Bu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEAu)));
    TS32((uint32_t)(ebp + 0xFFFFFF3Cu), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41C83u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF24u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41CAA;
    goto L_1B41CA3;
L_1B41CA3:
    esp -= 4; M32(esp) = 0x1B41CA8u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B41CB1;
L_1B41CAA:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B41CB1u; SPILL(); f_1B82E60(c); RELOAD();
L_1B41CB1:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41CC5u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF24u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFF98u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B41CF8;
    goto L_1B41CDD;
L_1B41CDD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B41CE6;
L_1B41CE6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    goto L_1B42276;
L_1B41CF8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)ebx)));
    goto L_1B42273;
L_1B41D08:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B41D23;
L_1B41D23:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B41D86;
    goto L_1B41D2E;
L_1B41D2E:
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41D53;
    goto L_1B41D4C;
L_1B41D4C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B41D5A;
L_1B41D53:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B41D5A:
    edi = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B41D74;
L_1B41D74:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4233Cu)); goto L_dispatch; }
L_1B41D7B:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B42276;
L_1B41D86:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41D91u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEAu)));
    TS32((uint32_t)(ebp + 0xFFFFFF5Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41DAAu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41DD0;
    goto L_1B41DC9;
L_1B41DC9:
    esp -= 4; M32(esp) = 0x1B41DCEu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B41DD7;
L_1B41DD0:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B41DD7u; SPILL(); f_1B82E60(c); RELOAD();
L_1B41DD7:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFF80u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41DEBu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFF80u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B41CF8;
    goto L_1B41E07;
L_1B41E07:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B41E10;
L_1B41E10:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    goto L_1B42276;
L_1B41E22:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B41E2C;
L_1B41E2C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B41E86;
    goto L_1B41E39;
L_1B41E39:
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & TL32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41E5E;
    goto L_1B41E57;
L_1B41E57:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B41E65;
L_1B41E5E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B41E65:
    ebx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B41E7F;
L_1B41E7F:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4234Cu)); goto L_dispatch; }
L_1B41E86:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41E91u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF4Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41EA9u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41ED0;
    goto L_1B41EC9;
L_1B41EC9:
    esp -= 4; M32(esp) = 0x1B41ECEu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B41ED7;
L_1B41ED0:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B41ED7u; SPILL(); f_1B82E60(c); RELOAD();
L_1B41ED7:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41EEEu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFF78u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B41CF8;
    goto L_1B41F0D;
L_1B41F0D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B41F16;
L_1B41F16:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    goto L_1B42276;
L_1B41F28:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B41F46;
L_1B41F46:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B41FA1;
    goto L_1B41F53;
L_1B41F53:
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & TL32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41F79;
    goto L_1B41F72;
L_1B41F72:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B41F80;
L_1B41F79:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B41F80:
    edi = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B41F9A;
L_1B41F9A:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4235Cu)); goto L_dispatch; }
L_1B41FA1:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41FACu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41FC1u; SPILL(); f_1B82E90(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41FDC;
    goto L_1B41FD5;
L_1B41FD5:
    esp -= 4; M32(esp) = 0x1B41FDAu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B41FE3;
L_1B41FDC:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B41FE3u; SPILL(); f_1B82E60(c); RELOAD();
L_1B41FE3:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEEu)));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41FF8u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebp + 0xFFFFFFBCu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFFC0u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B42026;
    goto L_1B4200B;
L_1B4200B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B42014;
L_1B42014:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1B42276;
L_1B42026:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_1B4226D;
L_1B42030:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B42044;
L_1B42044:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B4209E;
    goto L_1B42051;
L_1B42051:
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ebx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42076;
    goto L_1B4206F;
L_1B4206F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B4207D;
L_1B42076:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B4207D:
    ebx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B42097;
L_1B42097:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4236Cu)); goto L_dispatch; }
L_1B4209E:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B420A9u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEAu)));
    TS32((uint32_t)(ebp + 0xFFFFFF64u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B420C2u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF54u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B420E8;
    goto L_1B420E1;
L_1B420E1:
    esp -= 4; M32(esp) = 0x1B420E6u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B420EF;
L_1B420E8:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B420EFu; SPILL(); f_1B82E60(c); RELOAD();
L_1B420EF:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42103u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF54u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B42268;
    goto L_1B4211F;
L_1B4211F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B42128;
L_1B42128:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1B42276;
L_1B4213A:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFu);
    ebx = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B4215C;
L_1B4215C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B421D7;
    goto L_1B42167;
L_1B42167:
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & TL32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & TL32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4218A;
    goto L_1B42183;
L_1B42183:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B42191;
L_1B4218A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B42191:
    ebx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B421AB;
L_1B421AB:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4237Cu)); goto L_dispatch; }
L_1B421B2:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B42276;
L_1B421BC:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B42276;
L_1B421CD:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B42276;
L_1B421D7:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B421E2u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF44u), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B421FAu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF44u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & TL32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF34u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42221;
    goto L_1B4221A;
L_1B4221A:
    esp -= 4; M32(esp) = 0x1B4221Fu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B42228;
L_1B42221:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B42228u; SPILL(); f_1B82E60(c); RELOAD();
L_1B42228:
    ecx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B4223Cu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF34u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(ebp + 0xFFFFFF88u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B42268;
    goto L_1B42254;
L_1B42254:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B42259;
L_1B42259:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1B42276;
L_1B42268:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1B4226D:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B42273:
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
L_1B42276:
    edx = (uint32_t)(TL8((uint32_t)(ebp + 0xFFFFFFE6u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f)));
L_1B4227D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFC4u)), &f);
    if ((f.sf != f.of)) goto L_1B41AE8;
    goto L_1B4228D;
L_1B4228D:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0); fpop(c);
L_1B42294:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf != f.of)) goto L_1B41A9B;
    goto L_1B422A4;
L_1B422A4:
    ST(0) = ST(0); fpop(c);
L_1B422A6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1B417E7;
    goto L_1B422B6;
L_1B422B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B417A0u: goto L_1B417A0; case 0x1B417E7u: goto L_1B417E7; case 0x1B4182Eu: goto L_1B4182E; case 0x1B4183Eu: goto L_1B4183E; case 0x1B41861u: goto L_1B41861; case 0x1B4188Cu: goto L_1B4188C; case 0x1B418B4u: goto L_1B418B4; case 0x1B418DCu: goto L_1B418DC; case 0x1B41901u: goto L_1B41901; case 0x1B41926u: goto L_1B41926; case 0x1B41953u: goto L_1B41953; case 0x1B41974u: goto L_1B41974; case 0x1B419A9u: goto L_1B419A9; case 0x1B419D7u: goto L_1B419D7; case 0x1B419F3u: goto L_1B419F3; case 0x1B41A0Fu: goto L_1B41A0F; case 0x1B41A1Bu: goto L_1B41A1B; case 0x1B41A33u: goto L_1B41A33; case 0x1B41A37u: goto L_1B41A37; case 0x1B41A92u: goto L_1B41A92; case 0x1B41A9Bu: goto L_1B41A9B; case 0x1B41AD7u: goto L_1B41AD7; case 0x1B41AE8u: goto L_1B41AE8; case 0x1B41AF5u: goto L_1B41AF5; case 0x1B41B4Eu: goto L_1B41B4E; case 0x1B41B55u: goto L_1B41B55; case 0x1B41B61u: goto L_1B41B61; case 0x1B41B7Fu: goto L_1B41B7F; case 0x1B41B86u: goto L_1B41B86; case 0x1B41B90u: goto L_1B41B90; case 0x1B41BAAu: goto L_1B41BAA; case 0x1B41BB1u: goto L_1B41BB1; case 0x1B41BBBu: goto L_1B41BBB; case 0x1B41BC7u: goto L_1B41BC7; case 0x1B41BCEu: goto L_1B41BCE; case 0x1B41BE9u: goto L_1B41BE9; case 0x1B41BF6u: goto L_1B41BF6; case 0x1B41C12u: goto L_1B41C12; case 0x1B41C19u: goto L_1B41C19; case 0x1B41C20u: goto L_1B41C20; case 0x1B41C3Au: goto L_1B41C3A; case 0x1B41C41u: goto L_1B41C41; case 0x1B41C4Bu: goto L_1B41C4B; case 0x1B41C56u: goto L_1B41C56; case 0x1B41C60u: goto L_1B41C60; case 0x1B41CA3u: goto L_1B41CA3; case 0x1B41CAAu: goto L_1B41CAA; case 0x1B41CB1u: goto L_1B41CB1; case 0x1B41CDDu: goto L_1B41CDD; case 0x1B41CE6u: goto L_1B41CE6; case 0x1B41CF8u: goto L_1B41CF8; case 0x1B41D08u: goto L_1B41D08; case 0x1B41D23u: goto L_1B41D23; case 0x1B41D2Eu: goto L_1B41D2E; case 0x1B41D4Cu: goto L_1B41D4C; case 0x1B41D53u: goto L_1B41D53; case 0x1B41D5Au: goto L_1B41D5A; case 0x1B41D74u: goto L_1B41D74; case 0x1B41D7Bu: goto L_1B41D7B; case 0x1B41D86u: goto L_1B41D86; case 0x1B41DC9u: goto L_1B41DC9; case 0x1B41DD0u: goto L_1B41DD0; case 0x1B41DD7u: goto L_1B41DD7; case 0x1B41E07u: goto L_1B41E07; case 0x1B41E10u: goto L_1B41E10; case 0x1B41E22u: goto L_1B41E22; case 0x1B41E2Cu: goto L_1B41E2C; case 0x1B41E39u: goto L_1B41E39; case 0x1B41E57u: goto L_1B41E57; case 0x1B41E5Eu: goto L_1B41E5E; case 0x1B41E65u: goto L_1B41E65; case 0x1B41E7Fu: goto L_1B41E7F; case 0x1B41E86u: goto L_1B41E86; case 0x1B41EC9u: goto L_1B41EC9; case 0x1B41ED0u: goto L_1B41ED0; case 0x1B41ED7u: goto L_1B41ED7; case 0x1B41F0Du: goto L_1B41F0D; case 0x1B41F16u: goto L_1B41F16; case 0x1B41F28u: goto L_1B41F28; case 0x1B41F46u: goto L_1B41F46; case 0x1B41F53u: goto L_1B41F53; case 0x1B41F72u: goto L_1B41F72; case 0x1B41F79u: goto L_1B41F79; case 0x1B41F80u: goto L_1B41F80; case 0x1B41F9Au: goto L_1B41F9A; case 0x1B41FA1u: goto L_1B41FA1; case 0x1B41FD5u: goto L_1B41FD5; case 0x1B41FDCu: goto L_1B41FDC; case 0x1B41FE3u: goto L_1B41FE3; case 0x1B4200Bu: goto L_1B4200B; case 0x1B42014u: goto L_1B42014; case 0x1B42026u: goto L_1B42026; case 0x1B42030u: goto L_1B42030; case 0x1B42044u: goto L_1B42044; case 0x1B42051u: goto L_1B42051; case 0x1B4206Fu: goto L_1B4206F; case 0x1B42076u: goto L_1B42076; case 0x1B4207Du: goto L_1B4207D; case 0x1B42097u: goto L_1B42097; case 0x1B4209Eu: goto L_1B4209E; case 0x1B420E1u: goto L_1B420E1; case 0x1B420E8u: goto L_1B420E8; case 0x1B420EFu: goto L_1B420EF; case 0x1B4211Fu: goto L_1B4211F; case 0x1B42128u: goto L_1B42128; case 0x1B4213Au: goto L_1B4213A; case 0x1B4215Cu: goto L_1B4215C; case 0x1B42167u: goto L_1B42167; case 0x1B42183u: goto L_1B42183; case 0x1B4218Au: goto L_1B4218A; case 0x1B42191u: goto L_1B42191; case 0x1B421ABu: goto L_1B421AB; case 0x1B421B2u: goto L_1B421B2; case 0x1B421BCu: goto L_1B421BC; case 0x1B421CDu: goto L_1B421CD; case 0x1B421D7u: goto L_1B421D7; case 0x1B4221Au: goto L_1B4221A; case 0x1B42221u: goto L_1B42221; case 0x1B42228u: goto L_1B42228; case 0x1B42254u: goto L_1B42254; case 0x1B42259u: goto L_1B42259; case 0x1B42268u: goto L_1B42268; case 0x1B4226Du: goto L_1B4226D; case 0x1B42273u: goto L_1B42273; case 0x1B42276u: goto L_1B42276; case 0x1B4227Du: goto L_1B4227D; case 0x1B4228Du: goto L_1B4228D; case 0x1B42294u: goto L_1B42294; case 0x1B422A4u: goto L_1B422A4; case 0x1B422A6u: goto L_1B422A6; case 0x1B422B6u: goto L_1B422B6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B417D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B417D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
L_1B417E7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    edi = (uint32_t)((uint32_t)0xFFu);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B417FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41815u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41822u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_1B41A0F;
    goto L_1B4182E;
L_1B4182E:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1B422F4u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1B422C0u)); goto L_dispatch; }
L_1B4183E:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B41A37;
L_1B41861:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x200000u);
    esi = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x600040u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B41A37;
L_1B4188C:
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x100000u);
    esi = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x300020u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1B41A37;
L_1B418B4:
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80000u);
    esi = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x180010u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_1B41A37;
L_1B418DC:
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80010u);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x180000u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_1B41A37;
L_1B41901:
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x180000u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1B41A37;
L_1B41926:
    eax = (uint32_t)((uint32_t)0xF0u);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8FFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B41A37;
L_1B41953:
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_1B41A37;
L_1B41974:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x30008u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFCu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1B41A37;
L_1B419A9:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x20007u);
    esi = (uint32_t)((uint32_t)0xFFFFFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x8FFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x80u);
    goto L_1B41A37;
L_1B419D7:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_1B41A37;
L_1B419F3:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1B41A37;
L_1B41A0F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x1BFBC00u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B41A33;
    goto L_1B41A1B;
L_1B41A1B:
    edi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99468u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B41A29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edi + 0x1BFBC00u), (uint8_t)((uint8_t)0x1u));
L_1B41A33:
    M8((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint8_t)((uint8_t)0x0u);
L_1B41A37:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41A43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B41A51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(0x1B9A324u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ebx = (uint32_t)(dec32(ebx, &f));
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ebx;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[1].u[0];
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B422A6;
    goto L_1B41A92;
L_1B41A92:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD0u)));
    fpush(c, 1.0);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
L_1B41A9B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    c->xmm[2].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x0u, &f);
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)ecx;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B42294;
    goto L_1B41AD7;
L_1B41AD7:
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_1B41AF5;
L_1B41AE8:
    c->xmm[2].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
L_1B41AF5:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA8u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) + ST(2);
    ST(0) = ST(0) + ST(1);
    ST(0) = sqrt(ST(0));
    ST(0) = ST(2) / ST(0);
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1BA1140u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[3].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[5].f[0])));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41B55;
    goto L_1B41B4E;
L_1B41B4E:
    edi = (uint32_t)((uint32_t)0xFFu);
    goto L_1B41B61;
L_1B41B55:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
L_1B41B61:
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[3].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[5].f[0])));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41B86;
    goto L_1B41B7F;
L_1B41B7F:
    ecx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B41B90;
L_1B41B86:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1B41B90:
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41BB1;
    goto L_1B41BAA;
L_1B41BAA:
    ebx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B41BBB;
L_1B41BB1:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
L_1B41BBB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1B4227D;
    goto L_1B41BC7;
L_1B41BC7:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42314u)); goto L_dispatch; }
L_1B41BCE:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, edi, &f));
    edi = (uint32_t)((uint32_t)0xFFu);
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B41BE9;
L_1B41BE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B41C60;
    goto L_1B41BF6;
L_1B41BF6:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41C19;
    goto L_1B41C12;
L_1B41C12:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B41C20;
L_1B41C19:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B41C20:
    ebx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B41C3A;
L_1B41C3A:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4232Cu)); goto L_dispatch; }
L_1B41C41:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_1B42276;
L_1B41C4B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_1B42276;
L_1B41C56:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    goto L_1B42276;
L_1B41C60:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41C6Bu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41C83u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41CAA;
    goto L_1B41CA3;
L_1B41CA3:
    esp -= 4; M32(esp) = 0x1B41CA8u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B41CB1;
L_1B41CAA:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B41CB1u; SPILL(); f_1B82E60(c); RELOAD();
L_1B41CB1:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41CC5u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFF98u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B41CF8;
    goto L_1B41CDD;
L_1B41CDD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B41CE6;
L_1B41CE6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    goto L_1B42276;
L_1B41CF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)ebx)));
    goto L_1B42273;
L_1B41D08:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B41D23;
L_1B41D23:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B41D86;
    goto L_1B41D2E;
L_1B41D2E:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41D53;
    goto L_1B41D4C;
L_1B41D4C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B41D5A;
L_1B41D53:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B41D5A:
    edi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B41D74;
L_1B41D74:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4233Cu)); goto L_dispatch; }
L_1B41D7B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_1B42276;
L_1B41D86:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41D91u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    ebx = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41DAAu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41DD0;
    goto L_1B41DC9;
L_1B41DC9:
    esp -= 4; M32(esp) = 0x1B41DCEu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B41DD7;
L_1B41DD0:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B41DD7u; SPILL(); f_1B82E60(c); RELOAD();
L_1B41DD7:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41DEBu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFF80u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B41CF8;
    goto L_1B41E07;
L_1B41E07:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B41E10;
L_1B41E10:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    goto L_1B42276;
L_1B41E22:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B41E2C;
L_1B41E2C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B41E86;
    goto L_1B41E39;
L_1B41E39:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41E5E;
    goto L_1B41E57;
L_1B41E57:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B41E65;
L_1B41E5E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B41E65:
    ebx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B41E7F;
L_1B41E7F:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4234Cu)); goto L_dispatch; }
L_1B41E86:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41E91u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41EA9u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41ED0;
    goto L_1B41EC9;
L_1B41EC9:
    esp -= 4; M32(esp) = 0x1B41ECEu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B41ED7;
L_1B41ED0:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B41ED7u; SPILL(); f_1B82E60(c); RELOAD();
L_1B41ED7:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41EEEu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFF78u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B41CF8;
    goto L_1B41F0D;
L_1B41F0D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B41F16;
L_1B41F16:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(ebx);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    goto L_1B42276;
L_1B41F28:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B41F46;
L_1B41F46:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub8(((uint8_t)ebx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B41FA1;
    goto L_1B41F53;
L_1B41F53:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41F79;
    goto L_1B41F72;
L_1B41F72:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    goto L_1B41F80;
L_1B41F79:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
L_1B41F80:
    edi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B41F9A;
L_1B41F9A:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4235Cu)); goto L_dispatch; }
L_1B41FA1:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41FACu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41FC1u; SPILL(); f_1B82E90(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B41FDC;
    goto L_1B41FD5;
L_1B41FD5:
    esp -= 4; M32(esp) = 0x1B41FDAu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B41FE3;
L_1B41FDC:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B41FE3u; SPILL(); f_1B82E60(c); RELOAD();
L_1B41FE3:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEEu)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B41FF8u; SPILL(); f_1B82E90(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFBCu))), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFC0u))), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B42026;
    goto L_1B4200B;
L_1B4200B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B42014;
L_1B42014:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1B42276;
L_1B42026:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_1B4226D;
L_1B42030:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B42044;
L_1B42044:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B4209E;
    goto L_1B42051;
L_1B42051:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & ebx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42076;
    goto L_1B4206F;
L_1B4206F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B4207D;
L_1B42076:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B4207D:
    ebx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B42097;
L_1B42097:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4236Cu)); goto L_dispatch; }
L_1B4209E:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B420A9u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B420C2u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF64u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B420E8;
    goto L_1B420E1;
L_1B420E1:
    esp -= 4; M32(esp) = 0x1B420E6u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B420EF;
L_1B420E8:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B420EFu; SPILL(); f_1B82E60(c); RELOAD();
L_1B420EF:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42103u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B42268;
    goto L_1B4211F;
L_1B4211F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B42128;
L_1B42128:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1B42276;
L_1B4213A:
    eax = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0xFFu);
    ebx = (uint32_t)((uint32_t)0xFFu);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE6u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42276;
    goto L_1B4215C;
L_1B4215C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF4u))), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B421D7;
    goto L_1B42167;
L_1B42167:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4218A;
    goto L_1B42183;
L_1B42183:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B42191;
L_1B4218A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B42191:
    ebx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42276;
    goto L_1B421AB;
L_1B421AB:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B4237Cu)); goto L_dispatch; }
L_1B421B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B42276;
L_1B421BC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)eax)));
    goto L_1B42276;
L_1B421CD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B42276;
L_1B421D7:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B421E2u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    edi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B421FAu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)((uint16_t)esi));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42221;
    goto L_1B4221A;
L_1B4221A:
    esp -= 4; M32(esp) = 0x1B4221Fu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B42228;
L_1B42221:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B42228u; SPILL(); f_1B82E60(c); RELOAD();
L_1B42228:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEEu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B4223Cu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFF88u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_1B42268;
    goto L_1B42254;
L_1B42254:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_1B42276;
    goto L_1B42259;
L_1B42259:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(edi);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1Fu, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    goto L_1B42276;
L_1B42268:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_1B4226D:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B42273:
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1Fu, &f));
L_1B42276:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f));
L_1B4227D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFC4u)), &f);
    if ((f.sf != f.of)) goto L_1B41AE8;
    goto L_1B4228D;
L_1B4228D:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0); fpop(c);
L_1B42294:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf != f.of)) goto L_1B41A9B;
    goto L_1B422A4;
L_1B422A4:
    ST(0) = ST(0); fpop(c);
L_1B422A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1B417E7;
    goto L_1B422B6;
L_1B422B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B417D0u: goto L_1B417D0; case 0x1B417E7u: goto L_1B417E7; case 0x1B4182Eu: goto L_1B4182E; case 0x1B4183Eu: goto L_1B4183E; case 0x1B41861u: goto L_1B41861; case 0x1B4188Cu: goto L_1B4188C; case 0x1B418B4u: goto L_1B418B4; case 0x1B418DCu: goto L_1B418DC; case 0x1B41901u: goto L_1B41901; case 0x1B41926u: goto L_1B41926; case 0x1B41953u: goto L_1B41953; case 0x1B41974u: goto L_1B41974; case 0x1B419A9u: goto L_1B419A9; case 0x1B419D7u: goto L_1B419D7; case 0x1B419F3u: goto L_1B419F3; case 0x1B41A0Fu: goto L_1B41A0F; case 0x1B41A1Bu: goto L_1B41A1B; case 0x1B41A33u: goto L_1B41A33; case 0x1B41A37u: goto L_1B41A37; case 0x1B41A92u: goto L_1B41A92; case 0x1B41A9Bu: goto L_1B41A9B; case 0x1B41AD7u: goto L_1B41AD7; case 0x1B41AE8u: goto L_1B41AE8; case 0x1B41AF5u: goto L_1B41AF5; case 0x1B41B4Eu: goto L_1B41B4E; case 0x1B41B55u: goto L_1B41B55; case 0x1B41B61u: goto L_1B41B61; case 0x1B41B7Fu: goto L_1B41B7F; case 0x1B41B86u: goto L_1B41B86; case 0x1B41B90u: goto L_1B41B90; case 0x1B41BAAu: goto L_1B41BAA; case 0x1B41BB1u: goto L_1B41BB1; case 0x1B41BBBu: goto L_1B41BBB; case 0x1B41BC7u: goto L_1B41BC7; case 0x1B41BCEu: goto L_1B41BCE; case 0x1B41BE9u: goto L_1B41BE9; case 0x1B41BF6u: goto L_1B41BF6; case 0x1B41C12u: goto L_1B41C12; case 0x1B41C19u: goto L_1B41C19; case 0x1B41C20u: goto L_1B41C20; case 0x1B41C3Au: goto L_1B41C3A; case 0x1B41C41u: goto L_1B41C41; case 0x1B41C4Bu: goto L_1B41C4B; case 0x1B41C56u: goto L_1B41C56; case 0x1B41C60u: goto L_1B41C60; case 0x1B41CA3u: goto L_1B41CA3; case 0x1B41CAAu: goto L_1B41CAA; case 0x1B41CB1u: goto L_1B41CB1; case 0x1B41CDDu: goto L_1B41CDD; case 0x1B41CE6u: goto L_1B41CE6; case 0x1B41CF8u: goto L_1B41CF8; case 0x1B41D08u: goto L_1B41D08; case 0x1B41D23u: goto L_1B41D23; case 0x1B41D2Eu: goto L_1B41D2E; case 0x1B41D4Cu: goto L_1B41D4C; case 0x1B41D53u: goto L_1B41D53; case 0x1B41D5Au: goto L_1B41D5A; case 0x1B41D74u: goto L_1B41D74; case 0x1B41D7Bu: goto L_1B41D7B; case 0x1B41D86u: goto L_1B41D86; case 0x1B41DC9u: goto L_1B41DC9; case 0x1B41DD0u: goto L_1B41DD0; case 0x1B41DD7u: goto L_1B41DD7; case 0x1B41E07u: goto L_1B41E07; case 0x1B41E10u: goto L_1B41E10; case 0x1B41E22u: goto L_1B41E22; case 0x1B41E2Cu: goto L_1B41E2C; case 0x1B41E39u: goto L_1B41E39; case 0x1B41E57u: goto L_1B41E57; case 0x1B41E5Eu: goto L_1B41E5E; case 0x1B41E65u: goto L_1B41E65; case 0x1B41E7Fu: goto L_1B41E7F; case 0x1B41E86u: goto L_1B41E86; case 0x1B41EC9u: goto L_1B41EC9; case 0x1B41ED0u: goto L_1B41ED0; case 0x1B41ED7u: goto L_1B41ED7; case 0x1B41F0Du: goto L_1B41F0D; case 0x1B41F16u: goto L_1B41F16; case 0x1B41F28u: goto L_1B41F28; case 0x1B41F46u: goto L_1B41F46; case 0x1B41F53u: goto L_1B41F53; case 0x1B41F72u: goto L_1B41F72; case 0x1B41F79u: goto L_1B41F79; case 0x1B41F80u: goto L_1B41F80; case 0x1B41F9Au: goto L_1B41F9A; case 0x1B41FA1u: goto L_1B41FA1; case 0x1B41FD5u: goto L_1B41FD5; case 0x1B41FDCu: goto L_1B41FDC; case 0x1B41FE3u: goto L_1B41FE3; case 0x1B4200Bu: goto L_1B4200B; case 0x1B42014u: goto L_1B42014; case 0x1B42026u: goto L_1B42026; case 0x1B42030u: goto L_1B42030; case 0x1B42044u: goto L_1B42044; case 0x1B42051u: goto L_1B42051; case 0x1B4206Fu: goto L_1B4206F; case 0x1B42076u: goto L_1B42076; case 0x1B4207Du: goto L_1B4207D; case 0x1B42097u: goto L_1B42097; case 0x1B4209Eu: goto L_1B4209E; case 0x1B420E1u: goto L_1B420E1; case 0x1B420E8u: goto L_1B420E8; case 0x1B420EFu: goto L_1B420EF; case 0x1B4211Fu: goto L_1B4211F; case 0x1B42128u: goto L_1B42128; case 0x1B4213Au: goto L_1B4213A; case 0x1B4215Cu: goto L_1B4215C; case 0x1B42167u: goto L_1B42167; case 0x1B42183u: goto L_1B42183; case 0x1B4218Au: goto L_1B4218A; case 0x1B42191u: goto L_1B42191; case 0x1B421ABu: goto L_1B421AB; case 0x1B421B2u: goto L_1B421B2; case 0x1B421BCu: goto L_1B421BC; case 0x1B421CDu: goto L_1B421CD; case 0x1B421D7u: goto L_1B421D7; case 0x1B4221Au: goto L_1B4221A; case 0x1B42221u: goto L_1B42221; case 0x1B42228u: goto L_1B42228; case 0x1B42254u: goto L_1B42254; case 0x1B42259u: goto L_1B42259; case 0x1B42268u: goto L_1B42268; case 0x1B4226Du: goto L_1B4226D; case 0x1B42273u: goto L_1B42273; case 0x1B42276u: goto L_1B42276; case 0x1B4227Du: goto L_1B4227D; case 0x1B4228Du: goto L_1B4228D; case 0x1B42294u: goto L_1B42294; case 0x1B422A4u: goto L_1B422A4; case 0x1B422A6u: goto L_1B422A6; case 0x1B422B6u: goto L_1B422B6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B42390(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B42390:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
L_1B423B3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)0xFFu);
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B423CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B423E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B423EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_1B4256B;
    goto L_1B423F9;
L_1B423F9:
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x1B42ED4u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42EA4u)); goto L_dispatch; }
L_1B42407:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1B4258E;
L_1B42427:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x200000u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x600040u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1B4258E;
L_1B4244A:
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x100000u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x300020u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1B4258E;
L_1B4246A:
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80000u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x180010u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    goto L_1B4258E;
L_1B4248A:
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x180000u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    goto L_1B4258E;
L_1B424AA:
    eax = (uint32_t)((uint32_t)0xF0u);
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x8FFFCu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1B4258E;
L_1B424CF:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x80010u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    goto L_1B4258E;
L_1B424ED:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x30008u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0xFFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFCu);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1B4258E;
L_1B42513:
    eax = (uint32_t)((uint32_t)0xF8u);
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x20007u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x8FFFDu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1B4258E;
L_1B42535:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1B4258E;
L_1B42550:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_1B4258E;
L_1B4256B:
    (void)sub8(TL8((uint32_t)(edi + 0x1BFBC00u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1B4258A;
    goto L_1B42574;
L_1B42574:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B99468u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B99200u)); esp -= 4; M32(esp) = 0x1B42580u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edi + 0x1BFBC00u), (uint8_t)((uint8_t)0x1u));
L_1B4258A:
    M8((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint8_t)((uint8_t)0x0u);
L_1B4258E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4259Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B425A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9A324u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(dec32(edi, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)edi;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42E80;
    goto L_1B425E9;
L_1B425E9:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFA8u)));
    fpush(c, MF64((uint32_t)(0x1B99A20u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    fpush(c, MF64((uint32_t)(0x1BA1148u)));
    fpush(c, 1.0);
L_1B42601:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), (uint32_t)0x0u, &f);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x1B994D4u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B42E68;
    goto L_1B42639;
L_1B42639:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFB4u)));
L_1B42645:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ST(0) = ST(0) * ST(5);
    ST(0) = ST(0) - ST(2);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) + ST(2);
    ST(0) = sqrt(ST(0));
    ST(0) = ST(3) / ST(0);
    { double v_ = ST(0); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + ST(5);
    esp -= 4; M32(esp) = 0x1B42669u; SPILL(); f_1B831E0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42677;
    goto L_1B42670;
L_1B42670:
    ebx = (uint32_t)((uint32_t)0xFFu);
    goto L_1B42681;
L_1B42677:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ebx = (uint32_t)(dec32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
L_1B42681:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFBCu)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + ST(3);
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + ST(5);
    esp -= 4; M32(esp) = 0x1B42691u; SPILL(); f_1B831E0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4269F;
    goto L_1B42698;
L_1B42698:
    esi = (uint32_t)((uint32_t)0xFFu);
    goto L_1B426AB;
L_1B4269F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
L_1B426AB:
    ST(0) = ST(0) + ST(2);
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) + ST(4);
    esp -= 4; M32(esp) = 0x1B426B6u; SPILL(); f_1B831E0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B426C4;
    goto L_1B426BD;
L_1B426BD:
    edi = (uint32_t)((uint32_t)0xFFu);
    goto L_1B426D0;
L_1B426C4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    edi = (uint32_t)(edx);
L_1B426D0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42717;
    goto L_1B426D8;
L_1B426D8:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42EF4u)); goto L_dispatch; }
L_1B426DF:
    ecx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    edx = (uint32_t)((uint32_t)0xFFu);
    edx = (uint32_t)(sub32(edx, esi, &f));
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    goto L_1B42717;
L_1B426F3:
    ecx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    goto L_1B42715;
L_1B426FC:
    edx = (uint32_t)((uint32_t)0xFFu);
    edx = (uint32_t)(sub32(edx, ebx, &f));
    ebx = (uint32_t)(edx);
L_1B42705:
    ecx = (uint32_t)((uint32_t)0xFFu);
    edx = (uint32_t)((uint32_t)0xFFu);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(edx);
L_1B42715:
    esi = (uint32_t)(ecx);
L_1B42717:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xFFFFFF80u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFF80u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFF80u, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E51;
    goto L_1B42729;
L_1B42729:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42F0Cu)); goto L_dispatch; }
L_1B42730:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE2u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42E4A;
    goto L_1B4273A;
L_1B4273A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B42793;
    goto L_1B42747;
L_1B42747:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & ebx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), (uint16_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4276D;
    goto L_1B42766;
L_1B42766:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    goto L_1B42774;
L_1B4276D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
L_1B42774:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B4278C;
L_1B4278C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B42F24u)); goto L_dispatch; }
L_1B42793:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B4279Eu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B427B6u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint16_t)edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B427DB;
    goto L_1B427D4;
L_1B427D4:
    esp -= 4; M32(esp) = 0x1B427D9u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B427E2;
L_1B427DB:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B427E2u; SPILL(); f_1B82E60(c); RELOAD();
L_1B427E2:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B427F3u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B4280F;
L_1B4280F:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42F34u)); goto L_dispatch; }
L_1B42816:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x18u, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS8((uint32_t)(eax + 0x7u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1Fu, &f));
    TS8((uint32_t)(eax + 0x6u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42838;
L_1B42835:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1B42838:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(edi);
    TS8((uint32_t)(eax + 0x4u), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(edi);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x18u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x18u, &f));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(edi);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x10u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x10u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42E48;
L_1B4287C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(edi);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x18u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x18u, &f));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(edi);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x10u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x10u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42E48;
L_1B428AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(edi);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x10u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, edi, (uint8_t)0x8u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x10u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42E48;
L_1B428CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, edi, (uint8_t)0x8u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42E48;
L_1B428E2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE2u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42E4A;
    goto L_1B428EC;
L_1B428EC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B42945;
    goto L_1B428F9;
L_1B428F9:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & ebx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), (uint16_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4291F;
    goto L_1B42918;
L_1B42918:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    goto L_1B42926;
L_1B4291F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
L_1B42926:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B4293E;
L_1B4293E:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B42F54u)); goto L_dispatch; }
L_1B42945:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42950u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42968u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint16_t)edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B4298D;
    goto L_1B42986;
L_1B42986:
    esp -= 4; M32(esp) = 0x1B4298Bu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B42994;
L_1B4298D:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B42994u; SPILL(); f_1B82E60(c); RELOAD();
L_1B42994:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B429A5u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B429C1;
L_1B429C1:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42F64u)); goto L_dispatch; }
L_1B429C8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE2u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42E4A;
    goto L_1B429D2;
L_1B429D2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B42A2B;
    goto L_1B429DF;
L_1B429DF:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & esi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), (uint16_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42A05;
    goto L_1B429FE;
L_1B429FE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B42A0C;
L_1B42A05:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B42A0C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B42A24;
L_1B42A24:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B42F84u)); goto L_dispatch; }
L_1B42A2B:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42A36u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42A4Bu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint16_t)edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42A70;
    goto L_1B42A69;
L_1B42A69:
    esp -= 4; M32(esp) = 0x1B42A6Eu; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B42A77;
L_1B42A70:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B42A77u; SPILL(); f_1B82E60(c); RELOAD();
L_1B42A77:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42A88u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B42AA4;
L_1B42AA4:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42F94u)); goto L_dispatch; }
L_1B42AAB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE2u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42E4A;
    goto L_1B42AB5;
L_1B42AB5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B42B0E;
    goto L_1B42AC2;
L_1B42AC2:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edi), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & esi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), (uint16_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42AE8;
    goto L_1B42AE1;
L_1B42AE1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    goto L_1B42AEF;
L_1B42AE8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
L_1B42AEF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B42B07;
L_1B42B07:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B42FB4u)); goto L_dispatch; }
L_1B42B0E:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42B19u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42B31u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF70u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint16_t)edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42B56;
    goto L_1B42B4F;
L_1B42B4F:
    esp -= 4; M32(esp) = 0x1B42B54u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B42B5D;
L_1B42B56:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B42B5Du; SPILL(); f_1B82E60(c); RELOAD();
L_1B42B5D:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42B6Eu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B42B87;
L_1B42B87:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42FC4u)); goto L_dispatch; }
L_1B42B8E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE2u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42E4A;
    goto L_1B42B98;
L_1B42B98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B42BF1;
    goto L_1B42BA5;
L_1B42BA5:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), (uint16_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42BCB;
    goto L_1B42BC4;
L_1B42BC4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    goto L_1B42BD2;
L_1B42BCB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
L_1B42BD2:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B42BEA;
L_1B42BEA:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B42FE4u)); goto L_dispatch; }
L_1B42BF1:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42BFCu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42C11u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint16_t)edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42C36;
    goto L_1B42C2F;
L_1B42C2F:
    esp -= 4; M32(esp) = 0x1B42C34u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B42C3D;
L_1B42C36:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B42C3Du; SPILL(); f_1B82E60(c); RELOAD();
L_1B42C3D:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42C4Eu; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B42C6A;
L_1B42C6A:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B42FF4u)); goto L_dispatch; }
L_1B42C71:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE2u)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1B42E4A;
    goto L_1B42C7B;
L_1B42C7B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    (void)sub8(((uint8_t)edx), (uint8_t)0x5u, &f);
    if (!f.cf) goto L_1B42CFF;
    goto L_1B42C88;
L_1B42C88:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE6u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), (uint16_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42CAE;
    goto L_1B42CA7;
L_1B42CA7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    goto L_1B42CB5;
L_1B42CAE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
L_1B42CB5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(((uint8_t)edx));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B42CCD;
L_1B42CCD:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1B43014u)); goto L_dispatch; }
L_1B42CD4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x18u, &f));
    TS8((uint32_t)(edx + 0x3u), (uint8_t)(((uint8_t)ecx)));
L_1B42CDF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x10u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)ecx)));
L_1B42CEA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(edx + 0x1u), (uint8_t)(((uint8_t)ecx)));
L_1B42CF5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_1B42E4A;
L_1B42CFF:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42D0Au; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42D22u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint16_t)edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B42D4A;
    goto L_1B42D43;
L_1B42D43:
    esp -= 4; M32(esp) = 0x1B42D48u; SPILL(); f_1B82E90(c); RELOAD();
    goto L_1B42D51;
L_1B42D4A:
    ecx = (uint32_t)(neg32(ecx, &f));
    esp -= 4; M32(esp) = 0x1B42D51u; SPILL(); f_1B82E60(c); RELOAD();
L_1B42D51:
    ecx = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edi = (uint32_t)(edx);
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1B42D62u; SPILL(); f_1B82E90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | edx), &f));
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_1B42E4A;
    goto L_1B42D7E;
L_1B42D7E:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B43024u)); goto L_dispatch; }
L_1B42D85:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x18u, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS8((uint32_t)(eax + 0x7u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x10u, &f));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1Fu, &f));
    TS8((uint32_t)(eax + 0x6u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42DA7;
L_1B42DA4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1B42DA7:
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(ebx);
    TS8((uint32_t)(eax + 0x4u), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(ebx);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x18u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x18u, &f));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(ebx);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x10u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, ebx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x10u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42E48;
L_1B42DE8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(ebx);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x18u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x18u, &f));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(ebx);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x10u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, ebx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x10u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42E48;
L_1B42E15:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(ebx);
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, esi, (uint8_t)0x10u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, ebx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x10u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42E48;
L_1B42E34:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shrd32(edx, ebx, (uint8_t)0x8u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x8u, &f));
    TS8((uint32_t)(eax + 0x1u), (uint8_t)(((uint8_t)edx)));
    goto L_1B42E48;
L_1B42E45:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1B42E48:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_1B42E4A:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), eax, &f));
L_1B42E51:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f);
    if ((f.sf != f.of)) goto L_1B42645;
    goto L_1B42E61;
L_1B42E61:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0); fpop(c);
L_1B42E68:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f);
    if ((f.sf != f.of)) goto L_1B42601;
    goto L_1B42E78;
L_1B42E78:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B42E80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1B423B3;
    goto L_1B42E90;
L_1B42E90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B42E9Du; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B42390u: goto L_1B42390; case 0x1B423B3u: goto L_1B423B3; case 0x1B423F9u: goto L_1B423F9; case 0x1B42407u: goto L_1B42407; case 0x1B42427u: goto L_1B42427; case 0x1B4244Au: goto L_1B4244A; case 0x1B4246Au: goto L_1B4246A; case 0x1B4248Au: goto L_1B4248A; case 0x1B424AAu: goto L_1B424AA; case 0x1B424CFu: goto L_1B424CF; case 0x1B424EDu: goto L_1B424ED; case 0x1B42513u: goto L_1B42513; case 0x1B42535u: goto L_1B42535; case 0x1B42550u: goto L_1B42550; case 0x1B4256Bu: goto L_1B4256B; case 0x1B42574u: goto L_1B42574; case 0x1B4258Au: goto L_1B4258A; case 0x1B4258Eu: goto L_1B4258E; case 0x1B425E9u: goto L_1B425E9; case 0x1B42601u: goto L_1B42601; case 0x1B42639u: goto L_1B42639; case 0x1B42645u: goto L_1B42645; case 0x1B42670u: goto L_1B42670; case 0x1B42677u: goto L_1B42677; case 0x1B42681u: goto L_1B42681; case 0x1B42698u: goto L_1B42698; case 0x1B4269Fu: goto L_1B4269F; case 0x1B426ABu: goto L_1B426AB; case 0x1B426BDu: goto L_1B426BD; case 0x1B426C4u: goto L_1B426C4; case 0x1B426D0u: goto L_1B426D0; case 0x1B426D8u: goto L_1B426D8; case 0x1B426DFu: goto L_1B426DF; case 0x1B426F3u: goto L_1B426F3; case 0x1B426FCu: goto L_1B426FC; case 0x1B42705u: goto L_1B42705; case 0x1B42715u: goto L_1B42715; case 0x1B42717u: goto L_1B42717; case 0x1B42729u: goto L_1B42729; case 0x1B42730u: goto L_1B42730; case 0x1B4273Au: goto L_1B4273A; case 0x1B42747u: goto L_1B42747; case 0x1B42766u: goto L_1B42766; case 0x1B4276Du: goto L_1B4276D; case 0x1B42774u: goto L_1B42774; case 0x1B4278Cu: goto L_1B4278C; case 0x1B42793u: goto L_1B42793; case 0x1B427D4u: goto L_1B427D4; case 0x1B427DBu: goto L_1B427DB; case 0x1B427E2u: goto L_1B427E2; case 0x1B4280Fu: goto L_1B4280F; case 0x1B42816u: goto L_1B42816; case 0x1B42835u: goto L_1B42835; case 0x1B42838u: goto L_1B42838; case 0x1B4287Cu: goto L_1B4287C; case 0x1B428ACu: goto L_1B428AC; case 0x1B428CEu: goto L_1B428CE; case 0x1B428E2u: goto L_1B428E2; case 0x1B428ECu: goto L_1B428EC; case 0x1B428F9u: goto L_1B428F9; case 0x1B42918u: goto L_1B42918; case 0x1B4291Fu: goto L_1B4291F; case 0x1B42926u: goto L_1B42926; case 0x1B4293Eu: goto L_1B4293E; case 0x1B42945u: goto L_1B42945; case 0x1B42986u: goto L_1B42986; case 0x1B4298Du: goto L_1B4298D; case 0x1B42994u: goto L_1B42994; case 0x1B429C1u: goto L_1B429C1; case 0x1B429C8u: goto L_1B429C8; case 0x1B429D2u: goto L_1B429D2; case 0x1B429DFu: goto L_1B429DF; case 0x1B429FEu: goto L_1B429FE; case 0x1B42A05u: goto L_1B42A05; case 0x1B42A0Cu: goto L_1B42A0C; case 0x1B42A24u: goto L_1B42A24; case 0x1B42A2Bu: goto L_1B42A2B; case 0x1B42A69u: goto L_1B42A69; case 0x1B42A70u: goto L_1B42A70; case 0x1B42A77u: goto L_1B42A77; case 0x1B42AA4u: goto L_1B42AA4; case 0x1B42AABu: goto L_1B42AAB; case 0x1B42AB5u: goto L_1B42AB5; case 0x1B42AC2u: goto L_1B42AC2; case 0x1B42AE1u: goto L_1B42AE1; case 0x1B42AE8u: goto L_1B42AE8; case 0x1B42AEFu: goto L_1B42AEF; case 0x1B42B07u: goto L_1B42B07; case 0x1B42B0Eu: goto L_1B42B0E; case 0x1B42B4Fu: goto L_1B42B4F; case 0x1B42B56u: goto L_1B42B56; case 0x1B42B5Du: goto L_1B42B5D; case 0x1B42B87u: goto L_1B42B87; case 0x1B42B8Eu: goto L_1B42B8E; case 0x1B42B98u: goto L_1B42B98; case 0x1B42BA5u: goto L_1B42BA5; case 0x1B42BC4u: goto L_1B42BC4; case 0x1B42BCBu: goto L_1B42BCB; case 0x1B42BD2u: goto L_1B42BD2; case 0x1B42BEAu: goto L_1B42BEA; case 0x1B42BF1u: goto L_1B42BF1; case 0x1B42C2Fu: goto L_1B42C2F; case 0x1B42C36u: goto L_1B42C36; case 0x1B42C3Du: goto L_1B42C3D; case 0x1B42C6Au: goto L_1B42C6A; case 0x1B42C71u: goto L_1B42C71; case 0x1B42C7Bu: goto L_1B42C7B; case 0x1B42C88u: goto L_1B42C88; case 0x1B42CA7u: goto L_1B42CA7; case 0x1B42CAEu: goto L_1B42CAE; case 0x1B42CB5u: goto L_1B42CB5; case 0x1B42CCDu: goto L_1B42CCD; case 0x1B42CD4u: goto L_1B42CD4; case 0x1B42CDFu: goto L_1B42CDF; case 0x1B42CEAu: goto L_1B42CEA; case 0x1B42CF5u: goto L_1B42CF5; case 0x1B42CFFu: goto L_1B42CFF; case 0x1B42D43u: goto L_1B42D43; case 0x1B42D4Au: goto L_1B42D4A; case 0x1B42D51u: goto L_1B42D51; case 0x1B42D7Eu: goto L_1B42D7E; case 0x1B42D85u: goto L_1B42D85; case 0x1B42DA4u: goto L_1B42DA4; case 0x1B42DA7u: goto L_1B42DA7; case 0x1B42DE8u: goto L_1B42DE8; case 0x1B42E15u: goto L_1B42E15; case 0x1B42E34u: goto L_1B42E34; case 0x1B42E45u: goto L_1B42E45; case 0x1B42E48u: goto L_1B42E48; case 0x1B42E4Au: goto L_1B42E4A; case 0x1B42E51u: goto L_1B42E51; case 0x1B42E61u: goto L_1B42E61; case 0x1B42E68u: goto L_1B42E68; case 0x1B42E78u: goto L_1B42E78; case 0x1B42E80u: goto L_1B42E80; case 0x1B42E90u: goto L_1B42E90; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B43050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x1000u));
    M16((uint32_t)(ebp + 0x9u)) = (uint16_t)((uint16_t)0x0u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x80u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0xFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFF00FFu);
    esp -= 4; M32(esp) = 0x1B43083u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B430A5;
    goto L_1B4308A;
L_1B4308A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA1138u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    goto L_1B430A7;
L_1B430A5:
    eax = (uint32_t)(logic32(0, &f));
L_1B430A7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC0100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AC48u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B430CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1B430DAu; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B430FC;
    goto L_1B430E1;
L_1B430E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA1138u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    goto L_1B430FE;
L_1B430FC:
    eax = (uint32_t)(logic32(0, &f));
L_1B430FE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43108u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0xC0100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA11E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43128u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xAu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0x9u)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1B43140u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B43155;
    goto L_1B43147;
L_1B43147:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA1114u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1B43157;
L_1B43155:
    eax = (uint32_t)(logic32(0, &f));
L_1B43157:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43161u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0xC0100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA11E0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43181u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    M16((uint32_t)(ebp + 0x9u)) = (uint16_t)((uint16_t)0x0u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1B43197u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B431AC;
    goto L_1B4319E;
L_1B4319E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA1114u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1B431AE;
L_1B431AC:
    eax = (uint32_t)(logic32(0, &f));
L_1B431AE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B431B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0xC0100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA11D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B431D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(edi));
    M16((uint32_t)(ebp + 0x9u)) = (uint16_t)((uint16_t)0x8080u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x80u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1B431F1u; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B43206;
    goto L_1B431F8;
L_1B431F8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA1114u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1B43208;
L_1B43206:
    eax = (uint32_t)(logic32(0, &f));
L_1B43208:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43212u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0xC0100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA11C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43234u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
    M16((uint32_t)(ebp + 0x9u)) = (uint16_t)((uint16_t)0x8080u);
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)((uint8_t)0x80u);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1B4324Eu; SPILL(); f_1B38A30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B43263;
    goto L_1B43255;
L_1B43255:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1BA1114u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1B43265;
L_1B43263:
    eax = (uint32_t)(logic32(0, &f));
L_1B43265:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4326Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4327Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x50u, &f);
    if ((f.sf != f.of)) goto L_1B432CA;
    goto L_1B43282;
L_1B43282:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0x204410Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AA54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA11BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B432A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(eax));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C112F8u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B432BC;
    goto L_1B432AC;
L_1B432AC:
    TS32((uint32_t)(0x1C112F8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C112F8u)) | ebx), &f)));
    TS32((uint32_t)(0x1C112F4u), (uint32_t)((uint32_t)0x1BA1120u));
L_1B432BC:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x1C112F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B432CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B432CA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B432D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Au, &f);
    if ((f.sf != f.of)) goto L_1B43367;
    goto L_1B432E0;
L_1B432E0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = 0x204430Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B9AA54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA11ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B432FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(eax));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11300u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B4331A;
    goto L_1B4330A;
L_1B4330A:
    TS32((uint32_t)(0x1C11300u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11300u)) | ebx), &f)));
    TS32((uint32_t)(0x1C112FCu), (uint32_t)((uint32_t)0x1BA112Cu));
L_1B4331A:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    { uint32_t v_ = 0x1C112FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43328u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1194u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4333Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B4335A;
    goto L_1B43347;
L_1B43347:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43354u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(eax));
L_1B4335A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43367u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B43367:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BFBF04u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43374u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1B433F7;
    goto L_1B43379;
L_1B43379:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1170u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4338Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B433AB;
    goto L_1B43398;
L_1B43398:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B433A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(eax));
L_1B433AB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B433B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1B994A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1BA1150u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B433CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B433EA;
    goto L_1B433D7;
L_1B433D7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF8588u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B433E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(eax));
L_1B433EA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B433F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B433F7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43433;
    goto L_1B43410;
L_1B43410:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43433:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43452;
    goto L_1B43441;
L_1B43441:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43452:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43493;
    goto L_1B43470;
L_1B43470:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43493:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B434B2;
    goto L_1B434A1;
L_1B434A1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B434B2:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B434C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B434C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B4355C;
    goto L_1B434D2;
L_1B434D2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B434EA;
    goto L_1B434DE;
L_1B434DE:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B434FD;
L_1B434EA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B434F3;
    goto L_1B434EE;
L_1B434EE:
    eax = (uint32_t)((uint32_t)0x2u);
L_1B434F3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B434FD;
    goto L_1B434F7;
L_1B434F7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B434F7;
    goto L_1B434FD;
L_1B434FD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B4352E;
    goto L_1B43504;
L_1B43504:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1B43514;
    goto L_1B43509;
L_1B43509:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B43514;
    goto L_1B43511;
L_1B43511:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1B4352E;
L_1B43514:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1B4355C;
    goto L_1B4351B;
L_1B4351B:
    goto L_1B43520;
L_1B43520:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B43520;
    goto L_1B4352E;
L_1B4352E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B43553;
    goto L_1B43543;
L_1B43543:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B4354Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43553:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4355Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B4355C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B4360C;
    goto L_1B43582;
L_1B43582:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4359A;
    goto L_1B4358E;
L_1B4358E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B435AD;
L_1B4359A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B435A3;
    goto L_1B4359E;
L_1B4359E:
    eax = (uint32_t)((uint32_t)0x2u);
L_1B435A3:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B435AD;
    goto L_1B435A7;
L_1B435A7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B435A7;
    goto L_1B435AD;
L_1B435AD:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B435DE;
    goto L_1B435B4;
L_1B435B4:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1B435C4;
    goto L_1B435B9;
L_1B435B9:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B435C4;
    goto L_1B435C1;
L_1B435C1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1B435DE;
L_1B435C4:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1B4360C;
    goto L_1B435CB;
L_1B435CB:
    goto L_1B435D0;
L_1B435D0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B435D0;
    goto L_1B435DE;
L_1B435DE:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B43603;
    goto L_1B435F3;
L_1B435F3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B435FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43603:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4360Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B4360C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1B436BC;
    goto L_1B43632;
L_1B43632:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B4364A;
    goto L_1B4363E;
L_1B4363E:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1B4365D;
L_1B4364A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B43653;
    goto L_1B4364E;
L_1B4364E:
    eax = (uint32_t)((uint32_t)0x2u);
L_1B43653:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B4365D;
    goto L_1B43657;
L_1B43657:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B43657;
    goto L_1B4365D;
L_1B4365D:
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf == f.of)) goto L_1B4368E;
    goto L_1B43664;
L_1B43664:
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_1B43674;
    goto L_1B43669;
L_1B43669:
    (void)sub32(ecx, (uint32_t)0xFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B43674;
    goto L_1B43671;
L_1B43671:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_1B4368E;
L_1B43674:
    edx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_1B436BC;
    goto L_1B4367B;
L_1B4367B:
    goto L_1B43680;
L_1B43680:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(((uint16_t)eax));
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B43680;
    goto L_1B4368E;
L_1B4368E:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B436B3;
    goto L_1B436A3;
L_1B436A3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B436ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B436B3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B436BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1B436BC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B436D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B436D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1ECu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x38u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B436F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1BF37A8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x180u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43703u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1B43714;
    goto L_1B4370B;
L_1B4370B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43714u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B43714:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4371Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B43730u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B4373Du; SPILL(); f_1B2A220(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFED0u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFECCu)) = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B4375Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B43777u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEB8u)));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC4u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)((uint32_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFF04u)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B437D5u; SPILL(); f_1B2A010(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1B437E6u; SPILL(); f_1B2A080(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF94u)), &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B43860u; SPILL(); f_1B2B520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF94u)), &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B438DAu; SPILL(); f_1B2B520(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF94u)), &f));
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFBCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B43954u; SPILL(); f_1B2B520(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFED0u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1B439B1;
    goto L_1B4395C;
L_1B4395C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFECCu)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_1B439A1;
    goto L_1B4396A;
L_1B4396A:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1B43A2Cu)); goto L_dispatch; }
L_1B43971:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    goto L_1B439A4;
L_1B43984:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B439A4;
L_1B43988:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0xFFFFFFFAu));
    goto L_1B439A4;
L_1B43991:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)((uint32_t)(eax + eax + 0xFFFFFFFEu));
    goto L_1B439A4;
L_1B4399A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    goto L_1B439A4;
L_1B439A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1B439A4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    esp -= 4; M32(esp) = 0x1B439B1u; SPILL(); f_1B2A100(c); RELOAD();
L_1B439B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B439D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFEC8u)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B439FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    esp -= 4; M32(esp) = 0x1B43A09u; SPILL(); f_1B2A1C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B43A12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B43A1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B43A28u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1B436D0u: goto L_1B436D0; case 0x1B4370Bu: goto L_1B4370B; case 0x1B43714u: goto L_1B43714; case 0x1B4395Cu: goto L_1B4395C; case 0x1B4396Au: goto L_1B4396A; case 0x1B43971u: goto L_1B43971; case 0x1B43984u: goto L_1B43984; case 0x1B43988u: goto L_1B43988; case 0x1B43991u: goto L_1B43991; case 0x1B4399Au: goto L_1B4399A; case 0x1B439A1u: goto L_1B439A1; case 0x1B439A4u: goto L_1B439A4; case 0x1B439B1u: goto L_1B439B1; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1B43A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43A83;
    goto L_1B43A60;
L_1B43A60:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43A83:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43AA2;
    goto L_1B43A91;
L_1B43A91:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43AA2:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43AE3;
    goto L_1B43AC0;
L_1B43AC0:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43AE3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43B01;
    goto L_1B43AF1;
L_1B43AF1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43B01:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43B43;
    goto L_1B43B20;
L_1B43B20:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43B43:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43B62;
    goto L_1B43B51;
L_1B43B51:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43B62:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43B70:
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
    if (f.zf) goto L_1B43C52;
    goto L_1B43B95;
L_1B43B95:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B43B96:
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
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B43BB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B43C02;
    goto L_1B43BBC;
L_1B43BBC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B43BE3;
    goto L_1B43BC8;
L_1B43BC8:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43BE3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B43BF8;
    goto L_1B43BED;
L_1B43BED:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B43C43;
L_1B43BF8:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B43C43;
L_1B43C02:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B43C29;
    goto L_1B43C0E;
L_1B43C0E:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43C29:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B43C3A;
    goto L_1B43C33;
L_1B43C33:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B43C3F;
L_1B43C3A:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B43C3F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B43C43:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B43B96;
    goto L_1B43C51;
L_1B43C51:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B43C52:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B43C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43C93;
    goto L_1B43C70;
L_1B43C70:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43C93:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43CB2;
    goto L_1B43CA1;
L_1B43CA1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43CB2:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43CF3;
    goto L_1B43CD0;
L_1B43CD0:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43CF3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43D11;
    goto L_1B43D01;
L_1B43D01:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43D11:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43D53;
    goto L_1B43D30;
L_1B43D30:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43D53:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43D72;
    goto L_1B43D61;
L_1B43D61:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43D72:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43D80:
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
    if (f.zf) goto L_1B43E62;
    goto L_1B43DA5;
L_1B43DA5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B43DA6:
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
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B43DC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B43E12;
    goto L_1B43DCC;
L_1B43DCC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B43DF3;
    goto L_1B43DD8;
L_1B43DD8:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43DF3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B43E08;
    goto L_1B43DFD;
L_1B43DFD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B43E53;
L_1B43E08:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B43E53;
L_1B43E12:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B43E39;
    goto L_1B43E1E;
L_1B43E1E:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43E39:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B43E4A;
    goto L_1B43E43;
L_1B43E43:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B43E4F;
L_1B43E4A:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B43E4F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B43E53:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B43DA6;
    goto L_1B43E61;
L_1B43E61:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B43E62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B43E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11324u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43EA3;
    goto L_1B43E80;
L_1B43E80:
    TS32((uint32_t)(0x1C11324u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11324u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43EA3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43EC2;
    goto L_1B43EB1;
L_1B43EB1:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43EC2:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11324u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43F03;
    goto L_1B43EE0;
L_1B43EE0:
    TS32((uint32_t)(0x1C11324u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11324u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43F03:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43F21;
    goto L_1B43F11;
L_1B43F11:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43F21:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43F30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11324u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B43F63;
    goto L_1B43F40;
L_1B43F40:
    TS32((uint32_t)(0x1C11324u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11324u)) | eax), &f)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B43F63:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B43F82;
    goto L_1B43F71;
L_1B43F71:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B43F82:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B43F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B43F90:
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
    if (f.zf) goto L_1B44072;
    goto L_1B43FB5;
L_1B43FB5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B43FB6:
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
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B43FD2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B44022;
    goto L_1B43FDC;
L_1B43FDC:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11324u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44003;
    goto L_1B43FE8;
L_1B43FE8:
    TS32((uint32_t)(0x1C11324u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11324u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44003:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44018;
    goto L_1B4400D;
L_1B4400D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B44063;
L_1B44018:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
    edi = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B44063;
L_1B44022:
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11324u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44049;
    goto L_1B4402E;
L_1B4402E:
    TS32((uint32_t)(0x1C11324u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11324u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44049:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4405A;
    goto L_1B44053;
L_1B44053:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B4405F;
L_1B4405A:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B4405F:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B44063:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B43FB6;
    goto L_1B44071;
L_1B44071:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B44072:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B44080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B44167;
    goto L_1B44099;
L_1B44099:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B440C4;
    goto L_1B440A1;
L_1B440A1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B440C4;
    goto L_1B440A8;
L_1B440A8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B440BD;
    goto L_1B440B6;
L_1B440B6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1B440BD;
    goto L_1B440BA;
L_1B440BA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B440D5;
L_1B440BD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B440D5;
L_1B440C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1B440D5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B440EB;
    goto L_1B440E7;
L_1B440E7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B44154;
    goto L_1B440EB;
L_1B440EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1B440F5u; SPILL(); f_1B434C0(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B44120;
    goto L_1B440FD;
L_1B440FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B44120;
    goto L_1B44104;
L_1B44104:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B44119;
    goto L_1B44112;
L_1B44112:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1B44119;
    goto L_1B44116;
L_1B44116:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B44131;
L_1B44119:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B44131;
L_1B44120:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1B44131:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B44146;
    goto L_1B44142;
L_1B44142:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B44154;
    goto L_1B44146;
L_1B44146:
    { uint32_t v_ = 0x1B9A2F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B44151u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B44154:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B44167:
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

void f_1B44180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44180:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B44267;
    goto L_1B44199;
L_1B44199:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B441C4;
    goto L_1B441A1;
L_1B441A1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B441C4;
    goto L_1B441A8;
L_1B441A8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B441BD;
    goto L_1B441B6;
L_1B441B6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1B441BD;
    goto L_1B441BA;
L_1B441BA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B441D5;
L_1B441BD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B441D5;
L_1B441C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1B441D5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B441EB;
    goto L_1B441E7;
L_1B441E7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B44254;
    goto L_1B441EB;
L_1B441EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1B441F5u; SPILL(); f_1B43570(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B44220;
    goto L_1B441FD;
L_1B441FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B44220;
    goto L_1B44204;
L_1B44204:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B44219;
    goto L_1B44212;
L_1B44212:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1B44219;
    goto L_1B44216;
L_1B44216:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B44231;
L_1B44219:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B44231;
L_1B44220:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1B44231:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B44246;
    goto L_1B44242;
L_1B44242:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B44254;
    goto L_1B44246;
L_1B44246:
    { uint32_t v_ = 0x1B9A2F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B44251u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B44254:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B44267:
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

void f_1B44280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1B44367;
    goto L_1B44299;
L_1B44299:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B442C4;
    goto L_1B442A1;
L_1B442A1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B442C4;
    goto L_1B442A8;
L_1B442A8:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B442BD;
    goto L_1B442B6;
L_1B442B6:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1B442BD;
    goto L_1B442BA;
L_1B442BA:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B442D5;
L_1B442BD:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B442D5;
L_1B442C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1B442D5:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B442EB;
    goto L_1B442E7;
L_1B442E7:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B44354;
    goto L_1B442EB;
L_1B442EB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1B442F5u; SPILL(); f_1B43620(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B44320;
    goto L_1B442FD;
L_1B442FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1B44320;
    goto L_1B44304;
L_1B44304:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)(((uint16_t)edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1B44319;
    goto L_1B44312;
L_1B44312:
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1B44319;
    goto L_1B44316;
L_1B44316:
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_1B44331;
L_1B44319:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    goto L_1B44331;
L_1B44320:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFu), &f));
L_1B44331:
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1B44346;
    goto L_1B44342;
L_1B44342:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B44354;
    goto L_1B44346;
L_1B44346:
    { uint32_t v_ = 0x1B9A2F8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1B991ECu)); esp -= 4; M32(esp) = 0x1B44351u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1B44354:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B44367:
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

void f_1B44380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B44391u; SPILL(); f_1B43B10(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4439Cu; SPILL(); f_1B43AB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B443B8u; SPILL(); f_1B43AB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B443D7;
    goto L_1B443C2;
L_1B443C2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B443CAu; SPILL(); f_1B43AB0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1B443D7:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B443F8;
    goto L_1B443E1;
L_1B443E1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B443E9u; SPILL(); f_1B43A50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B443F8:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B44440;
    goto L_1B443FE;
L_1B443FE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44406u; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44411u; SPILL(); f_1B43AB0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B4442C;
    goto L_1B44419;
L_1B44419:
    esp -= 4; M32(esp) = 0x1B4441Eu; SPILL(); f_1B43A50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B44444;
L_1B4442C:
    esp -= 4; M32(esp) = 0x1B44431u; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B44444;
L_1B44440:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B44444:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B44464;
    goto L_1B44459;
L_1B44459:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B44464:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B44470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B44481u; SPILL(); f_1B43AB0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4448Cu; SPILL(); f_1B43B10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B444A7u; SPILL(); f_1B43B10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B444C6;
    goto L_1B444B1;
L_1B444B1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B444B9u; SPILL(); f_1B43B10(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1B444C6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B444E7;
    goto L_1B444D0;
L_1B444D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B444D8u; SPILL(); f_1B43A50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B444E7:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B4452F;
    goto L_1B444ED;
L_1B444ED:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B444F5u; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44500u; SPILL(); f_1B43B10(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B4451C;
    goto L_1B44508;
L_1B44508:
    esp -= 4; M32(esp) = 0x1B4450Du; SPILL(); f_1B43A50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B44533;
L_1B4451C:
    esp -= 4; M32(esp) = 0x1B44521u; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B44533;
L_1B4452F:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B44533:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B44554;
    goto L_1B44549;
L_1B44549:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B44554:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B44560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44560:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B44B2E;
    goto L_1B44573;
L_1B44573:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B44583;
L_1B44580:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B44583:
    eax = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B445BA;
    goto L_1B4458C;
L_1B4458C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B445BA:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B445CF;
    goto L_1B445C4;
L_1B445C4:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B445D4;
L_1B445CF:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B445D4:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4460A;
    goto L_1B445DC;
L_1B445DC:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)edi)));
L_1B4460A:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_1B4461C;
    goto L_1B44614;
L_1B44614:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44621;
L_1B4461C:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B44621:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B44B2C;
    goto L_1B4462C;
L_1B4462C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4465B;
    goto L_1B44630;
L_1B44630:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B4465B:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4466D;
    goto L_1B44662;
L_1B44662:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44672;
L_1B4466D:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B44672:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44696;
    goto L_1B4467A;
L_1B4467A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44696:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B446AA;
    goto L_1B446A0;
L_1B446A0:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B446AF;
L_1B446AA:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B446AF:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B446D3;
    goto L_1B446B7;
L_1B446B7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B446D3:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B446E4;
    goto L_1B446DA;
L_1B446DA:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B446E9;
L_1B446E4:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B446E9:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4471A;
    goto L_1B446F1;
L_1B446F1:
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)edx)));
L_1B4471A:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B4472C;
    goto L_1B44724;
L_1B44724:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44731;
L_1B4472C:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B44731:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1B44918;
    goto L_1B4473A;
L_1B4473A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4475A;
    goto L_1B4473E;
L_1B4473E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B4475A:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4476B;
    goto L_1B44761;
L_1B44761:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44770;
L_1B4476B:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B44770:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B447A6;
    goto L_1B44778;
L_1B44778:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B447A6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B447BA;
    goto L_1B447B0;
L_1B447B0:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B447BF;
L_1B447BA:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B447BF:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1B449A1;
    goto L_1B447CA;
L_1B447CA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B447EA;
    goto L_1B447CE;
L_1B447CE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B447EA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44802;
    goto L_1B447F7;
L_1B447F7:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44807;
L_1B44802:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B44807:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44839;
    goto L_1B4480F;
L_1B4480F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)eax)));
L_1B44839:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4484D;
    goto L_1B44843;
L_1B44843:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44852;
L_1B4484D:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B44852:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B448EA;
    goto L_1B4485C;
L_1B4485C:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44869u; SPILL(); f_1B44380(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44891;
    goto L_1B44874;
L_1B44874:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44891:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B448A5;
    goto L_1B4489B;
L_1B4489B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B448AA;
L_1B448A5:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B448AA:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B448D0;
    goto L_1B448B3;
L_1B448B3:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B448D0:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B448E1;
    goto L_1B448D7;
L_1B448D7:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B448E6;
L_1B448E1:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B448E6:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1B448EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44913u; SPILL(); f_1B44470(c); RELOAD();
    goto L_1B44B1E;
L_1B44918:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44938;
    goto L_1B4491C;
L_1B4491C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44938:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B44947;
    goto L_1B4493D;
L_1B4493D:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4494C;
L_1B44947:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4494C:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44981;
    goto L_1B44953;
L_1B44953:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B44981:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44995;
    goto L_1B4498B;
L_1B4498B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4499A;
L_1B44995:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4499A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B449D6;
    goto L_1B449A1;
L_1B449A1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_1B44B1E;
L_1B449D6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B449F6;
    goto L_1B449DA;
L_1B449DA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B449F6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44A0E;
    goto L_1B44A03;
L_1B44A03:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44A13;
L_1B44A0E:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B44A13:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44A45;
    goto L_1B44A1B;
L_1B44A1B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)eax)));
L_1B44A45:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B44A59;
    goto L_1B44A4F;
L_1B44A4F:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44A5E;
L_1B44A59:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B44A5E:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B44AF5;
    goto L_1B44A67;
L_1B44A67:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44A74u; SPILL(); f_1B44470(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44A9C;
    goto L_1B44A7F;
L_1B44A7F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44A9C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B44AB0;
    goto L_1B44AA6;
L_1B44AA6:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44AB5;
L_1B44AB0:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B44AB5:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44ADB;
    goto L_1B44ABE;
L_1B44ABE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44ADB:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44AEC;
    goto L_1B44AE2;
L_1B44AE2:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44AF1;
L_1B44AEC:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B44AF1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1B44AF5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44B1Eu; SPILL(); f_1B44380(c); RELOAD();
L_1B44B1E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1B44580;
    goto L_1B44B2C;
L_1B44B2C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B44B2E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B44B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B44B61u; SPILL(); f_1B43D20(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44B6Cu; SPILL(); f_1B43CC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B44B88u; SPILL(); f_1B43CC0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44BA7;
    goto L_1B44B92;
L_1B44B92:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44B9Au; SPILL(); f_1B43CC0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1B44BA7:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44BC8;
    goto L_1B44BB1;
L_1B44BB1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44BB9u; SPILL(); f_1B43C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B44BC8:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B44C10;
    goto L_1B44BCE;
L_1B44BCE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44BD6u; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44BE1u; SPILL(); f_1B43CC0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B44BFC;
    goto L_1B44BE9;
L_1B44BE9:
    esp -= 4; M32(esp) = 0x1B44BEEu; SPILL(); f_1B43C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B44C14;
L_1B44BFC:
    esp -= 4; M32(esp) = 0x1B44C01u; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B44C14;
L_1B44C10:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B44C14:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B44C34;
    goto L_1B44C29;
L_1B44C29:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B44C34:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B44C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B44C51u; SPILL(); f_1B43CC0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44C5Cu; SPILL(); f_1B43D20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B44C77u; SPILL(); f_1B43D20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44C96;
    goto L_1B44C81;
L_1B44C81:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44C89u; SPILL(); f_1B43D20(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1B44C96:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44CB7;
    goto L_1B44CA0;
L_1B44CA0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44CA8u; SPILL(); f_1B43C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B44CB7:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B44CFF;
    goto L_1B44CBD;
L_1B44CBD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44CC5u; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B44CD0u; SPILL(); f_1B43D20(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B44CEC;
    goto L_1B44CD8;
L_1B44CD8:
    esp -= 4; M32(esp) = 0x1B44CDDu; SPILL(); f_1B43C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B44D03;
L_1B44CEC:
    esp -= 4; M32(esp) = 0x1B44CF1u; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B44D03;
L_1B44CFF:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B44D03:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B44D24;
    goto L_1B44D19;
L_1B44D19:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B44D24:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B44D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B44D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B452FE;
    goto L_1B44D43;
L_1B44D43:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B44D53;
L_1B44D50:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B44D53:
    eax = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44D8A;
    goto L_1B44D5C;
L_1B44D5C:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B44D8A:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44D9F;
    goto L_1B44D94;
L_1B44D94:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44DA4;
L_1B44D9F:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44DA4:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44DDA;
    goto L_1B44DAC;
L_1B44DAC:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)edi)));
L_1B44DDA:
    edi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if (f.zf) goto L_1B44DEC;
    goto L_1B44DE4;
L_1B44DE4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44DF1;
L_1B44DEC:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44DF1:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B452FC;
    goto L_1B44DFC;
L_1B44DFC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44E2B;
    goto L_1B44E00;
L_1B44E00:
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B44E2B:
    ecx = (uint32_t)(edi);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44E3D;
    goto L_1B44E32;
L_1B44E32:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44E42;
L_1B44E3D:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44E42:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44E66;
    goto L_1B44E4A;
L_1B44E4A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44E66:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B44E7A;
    goto L_1B44E70;
L_1B44E70:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44E7F;
L_1B44E7A:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44E7F:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44EA3;
    goto L_1B44E87;
L_1B44E87:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44EA3:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44EB4;
    goto L_1B44EAA;
L_1B44EAA:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44EB9;
L_1B44EB4:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44EB9:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44EEA;
    goto L_1B44EC1;
L_1B44EC1:
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)edx)));
L_1B44EEA:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B44EFC;
    goto L_1B44EF4;
L_1B44EF4:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44F01;
L_1B44EFC:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44F01:
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_1B450E8;
    goto L_1B44F0A;
L_1B44F0A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44F2A;
    goto L_1B44F0E;
L_1B44F0E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44F2A:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44F3B;
    goto L_1B44F31;
L_1B44F31:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44F40;
L_1B44F3B:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44F40:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44F76;
    goto L_1B44F48;
L_1B44F48:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B44F76:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44F8A;
    goto L_1B44F80;
L_1B44F80:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44F8F;
L_1B44F8A:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44F8F:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_1B45171;
    goto L_1B44F9A;
L_1B44F9A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B44FBA;
    goto L_1B44F9E;
L_1B44F9E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B44FBA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B44FD2;
    goto L_1B44FC7;
L_1B44FC7:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B44FD7;
L_1B44FD2:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B44FD7:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45009;
    goto L_1B44FDF;
L_1B44FDF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)eax)));
L_1B45009:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4501D;
    goto L_1B45013;
L_1B45013:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B45022;
L_1B4501D:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B45022:
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B450BA;
    goto L_1B4502C;
L_1B4502C:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B45039u; SPILL(); f_1B44B50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45061;
    goto L_1B45044;
L_1B45044:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B45061:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45075;
    goto L_1B4506B;
L_1B4506B:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4507A;
L_1B45075:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B4507A:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B450A0;
    goto L_1B45083;
L_1B45083:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B450A0:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B450B1;
    goto L_1B450A7;
L_1B450A7:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B450B6;
L_1B450B1:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B450B6:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1B450BA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B450E3u; SPILL(); f_1B44C40(c); RELOAD();
    goto L_1B452EE;
L_1B450E8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45108;
    goto L_1B450EC;
L_1B450EC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B45108:
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45117;
    goto L_1B4510D;
L_1B4510D:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4511C;
L_1B45117:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B4511C:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45151;
    goto L_1B45123;
L_1B45123:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B45151:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45165;
    goto L_1B4515B;
L_1B4515B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4516A;
L_1B45165:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B4516A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B451A6;
    goto L_1B45171;
L_1B45171:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    goto L_1B452EE;
L_1B451A6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B451C6;
    goto L_1B451AA;
L_1B451AA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B451C6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B451DE;
    goto L_1B451D3;
L_1B451D3:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B451E3;
L_1B451DE:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B451E3:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45215;
    goto L_1B451EB;
L_1B451EB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)eax)));
L_1B45215:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B45229;
    goto L_1B4521F;
L_1B4521F:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4522E;
L_1B45229:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B4522E:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B452C5;
    goto L_1B45237;
L_1B45237:
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B45244u; SPILL(); f_1B44C40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4526C;
    goto L_1B4524F;
L_1B4524F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B4526C:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45280;
    goto L_1B45276;
L_1B45276:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B45285;
L_1B45280:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B45285:
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B452AB;
    goto L_1B4528E;
L_1B4528E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C11318u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B452AB:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B452BC;
    goto L_1B452B2;
L_1B452B2:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B452C1;
L_1B452BC:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B452C1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
L_1B452C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B452EEu; SPILL(); f_1B44B50(c); RELOAD();
L_1B452EE:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1B44D50;
    goto L_1B452FC;
L_1B452FC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B452FE:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B45320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B45331u; SPILL(); f_1B43F30(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4533Cu; SPILL(); f_1B43ED0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edx + eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B45358u; SPILL(); f_1B43ED0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45377;
    goto L_1B45362;
L_1B45362:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4536Au; SPILL(); f_1B43ED0(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1B45377:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45398;
    goto L_1B45381;
L_1B45381:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B45389u; SPILL(); f_1B43E70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B45398:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B453E0;
    goto L_1B4539E;
L_1B4539E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B453A6u; SPILL(); f_1B43E70(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B453B1u; SPILL(); f_1B43ED0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B453CC;
    goto L_1B453B9;
L_1B453B9:
    esp -= 4; M32(esp) = 0x1B453BEu; SPILL(); f_1B43E70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B453E4;
L_1B453CC:
    esp -= 4; M32(esp) = 0x1B453D1u; SPILL(); f_1B43E70(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B453E4;
L_1B453E0:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B453E4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B45404;
    goto L_1B453F9;
L_1B453F9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B45404:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B45410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B45421u; SPILL(); f_1B43ED0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4542Cu; SPILL(); f_1B43F30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(eax + edx), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B45447u; SPILL(); f_1B43F30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45466;
    goto L_1B45451;
L_1B45451:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B45459u; SPILL(); f_1B43F30(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x4u), (uint16_t)(((uint16_t)ebx)));
L_1B45466:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45487;
    goto L_1B45470;
L_1B45470:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B45478u; SPILL(); f_1B43E70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(edi);
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(ecx + edx*8 + 0x4u), (uint16_t)(((uint16_t)eax)));
L_1B45487:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B454CF;
    goto L_1B4548D;
L_1B4548D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B45495u; SPILL(); f_1B43E70(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B454A0u; SPILL(); f_1B43F30(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1B454BC;
    goto L_1B454A8;
L_1B454A8:
    esp -= 4; M32(esp) = 0x1B454ADu; SPILL(); f_1B43E70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(ecx + eax*8 + 0x2u), (uint16_t)(((uint16_t)edi)));
    goto L_1B454D3;
L_1B454BC:
    esp -= 4; M32(esp) = 0x1B454C1u; SPILL(); f_1B43E70(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)edi)));
    goto L_1B454D3;
L_1B454CF:
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edi)));
L_1B454D3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(edx + ecx*8 + 0x2u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B454F4;
    goto L_1B454E9;
L_1B454E9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx + edx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1B454F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B45500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B455ED;
    goto L_1B45519;
L_1B45519:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B45520:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B45536u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B45580;
    goto L_1B4553D;
L_1B4553D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45561;
    goto L_1B45546;
L_1B45546:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B45561:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45576;
    goto L_1B4556B;
L_1B4556B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B455D5;
L_1B45576:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B455D5;
L_1B45580:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B45590u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B455E3;
    goto L_1B45597;
L_1B45597:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B455BB;
    goto L_1B455A0;
L_1B455A0:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B455BB:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B455CC;
    goto L_1B455C5;
L_1B455C5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B455D1;
L_1B455CC:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B455D1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B455D5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B45520;
    goto L_1B455E3;
L_1B455E3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B455ED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B45600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B456AA;
    goto L_1B45619;
L_1B45619:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B456A2;
    goto L_1B45630;
L_1B45630:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B45631:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1B45672;
    goto L_1B45638;
L_1B45638:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1B45672;
    goto L_1B4563D;
L_1B4563D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_1B45672;
    goto L_1B45642;
L_1B45642:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4564Du; SPILL(); f_1B43AB0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B45672;
    goto L_1B45657;
L_1B45657:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_1B45672:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B456A1;
    goto L_1B4567B;
L_1B4567B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B4568E;
    goto L_1B45686;
L_1B45686:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B45693;
    goto L_1B4568E;
L_1B4568E:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_1B45693:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B45631;
    goto L_1B456A1;
L_1B456A1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B456A2:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B456AA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B456B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B456B0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B456C0:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B456F4;
    goto L_1B456C5;
L_1B456C5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(ebx));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)edx)));
L_1B456F4:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45709;
    goto L_1B456FE;
L_1B456FE:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1B4570E;
L_1B45709:
    edx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4570E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B4576E;
    goto L_1B45718;
L_1B45718:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45749;
    goto L_1B4571D;
L_1B4571D:
    edx = (uint32_t)(esi);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(ebx));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)edx)));
L_1B45749:
    edx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45761;
    goto L_1B45750;
L_1B45750:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B456C0;
L_1B45761:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B456C0;
L_1B4576E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B45780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B45790u; SPILL(); f_1B43B10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1B45862;
    goto L_1B457A1;
L_1B457A1:
    esp -= 4; M32(esp) = 0x1B457A6u; SPILL(); f_1B43B10(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    eax = (uint32_t)(((uint16_t)eax));
L_1B457B0:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B457E4;
    goto L_1B457B5;
L_1B457B5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B457E4:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B457F9;
    goto L_1B457EE;
L_1B457EE:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B457FE;
L_1B457F9:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B457FE:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B45960;
    goto L_1B4580C;
L_1B4580C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4583D;
    goto L_1B45811;
L_1B45811:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B4583D:
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45855;
    goto L_1B45844;
L_1B45844:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B457B0;
L_1B45855:
    eax = (uint32_t)((uint32_t)0x1C11304u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B457B0;
L_1B45862:
    esp -= 4; M32(esp) = 0x1B45867u; SPILL(); f_1B43A50(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B45871:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B458A5;
    goto L_1B45876;
L_1B45876:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B458A5:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B458BA;
    goto L_1B458AF;
L_1B458AF:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B458BF;
L_1B458BA:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B458BF:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B458F7;
    goto L_1B458C8;
L_1B458C8:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ebx)));
L_1B458F7:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B45909;
    goto L_1B45901;
L_1B45901:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B4590E;
L_1B45909:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4590E:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B4595F;
    goto L_1B45914;
L_1B45914:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4595F;
    goto L_1B4591E;
L_1B4591E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4594D;
    goto L_1B45923;
L_1B45923:
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(edx));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B4594D:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_1B45871;
L_1B4595F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B45960:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B45970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B45A5D;
    goto L_1B45989;
L_1B45989:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B45990:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B459A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B459F0;
    goto L_1B459AD;
L_1B459AD:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B459D1;
    goto L_1B459B6;
L_1B459B6:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B459D1:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B459E6;
    goto L_1B459DB;
L_1B459DB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B45A45;
L_1B459E6:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B45A45;
L_1B459F0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B45A00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B45A53;
    goto L_1B45A07;
L_1B45A07:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11318u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45A2B;
    goto L_1B45A10;
L_1B45A10:
    TS32((uint32_t)(0x1C11318u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11318u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C11310u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11314u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B45A2B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45A3C;
    goto L_1B45A35;
L_1B45A35:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B45A41;
L_1B45A3C:
    eax = (uint32_t)((uint32_t)0x1C11310u);
L_1B45A41:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B45A45:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B45990;
    goto L_1B45A53;
L_1B45A53:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B45A5D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B45A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45A70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B45B1A;
    goto L_1B45A89;
L_1B45A89:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B45B12;
    goto L_1B45AA0;
L_1B45AA0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B45AA1:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1B45AE2;
    goto L_1B45AA8;
L_1B45AA8:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1B45AE2;
    goto L_1B45AAD;
L_1B45AAD:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_1B45AE2;
    goto L_1B45AB2;
L_1B45AB2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B45ABDu; SPILL(); f_1B43CC0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B45AE2;
    goto L_1B45AC7;
L_1B45AC7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_1B45AE2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45B11;
    goto L_1B45AEB;
L_1B45AEB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B45AFE;
    goto L_1B45AF6;
L_1B45AF6:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B45B03;
    goto L_1B45AFE;
L_1B45AFE:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_1B45B03:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B45AA1;
    goto L_1B45B11;
L_1B45B11:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B45B12:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B45B1A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B45B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45B20:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B45B30:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45B64;
    goto L_1B45B35;
L_1B45B35:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(ebx));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)edx)));
L_1B45B64:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45B79;
    goto L_1B45B6E;
L_1B45B6E:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1B45B7E;
L_1B45B79:
    edx = (uint32_t)((uint32_t)0x1C11310u);
L_1B45B7E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B45BDE;
    goto L_1B45B88;
L_1B45B88:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45BB9;
    goto L_1B45B8D;
L_1B45B8D:
    edx = (uint32_t)(esi);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(ebx));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)edx)));
L_1B45BB9:
    edx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45BD1;
    goto L_1B45BC0;
L_1B45BC0:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B45B30;
L_1B45BD1:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B45B30;
L_1B45BDE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B45BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B45C00u; SPILL(); f_1B43D20(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1B45CD2;
    goto L_1B45C11;
L_1B45C11:
    esp -= 4; M32(esp) = 0x1B45C16u; SPILL(); f_1B43D20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    eax = (uint32_t)(((uint16_t)eax));
L_1B45C20:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45C54;
    goto L_1B45C25;
L_1B45C25:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B45C54:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45C69;
    goto L_1B45C5E;
L_1B45C5E:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B45C6E;
L_1B45C69:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B45C6E:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B45DD0;
    goto L_1B45C7C;
L_1B45C7C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45CAD;
    goto L_1B45C81;
L_1B45C81:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B45CAD:
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45CC5;
    goto L_1B45CB4;
L_1B45CB4:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B45C20;
L_1B45CC5:
    eax = (uint32_t)((uint32_t)0x1C11310u);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B45C20;
L_1B45CD2:
    esp -= 4; M32(esp) = 0x1B45CD7u; SPILL(); f_1B43C60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1C11318u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B45CE1:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45D15;
    goto L_1B45CE6;
L_1B45CE6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B45D15:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45D2A;
    goto L_1B45D1F;
L_1B45D1F:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B45D2F;
L_1B45D2A:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B45D2F:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45D67;
    goto L_1B45D38;
L_1B45D38:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ebx)));
L_1B45D67:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B45D79;
    goto L_1B45D71;
L_1B45D71:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B45D7E;
L_1B45D79:
    ecx = (uint32_t)((uint32_t)0x1C11310u);
L_1B45D7E:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B45DCF;
    goto L_1B45D84;
L_1B45D84:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45DCF;
    goto L_1B45D8E;
L_1B45D8E:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45DBD;
    goto L_1B45D93;
L_1B45D93:
    TS16((uint32_t)(0x1C11310u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11312u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11314u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11318u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11316u), (uint16_t)(((uint16_t)ecx)));
L_1B45DBD:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_1B45CE1;
L_1B45DCF:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B45DD0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B45DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B45ECD;
    goto L_1B45DF9;
L_1B45DF9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B45E00:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ecx + esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B45E16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B45E60;
    goto L_1B45E1D;
L_1B45E1D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11324u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45E41;
    goto L_1B45E26;
L_1B45E26:
    TS32((uint32_t)(0x1C11324u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11324u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B45E41:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45E56;
    goto L_1B45E4B;
L_1B45E4B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL16((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B45EB5;
L_1B45E56:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B45EB5;
L_1B45E60:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B45E70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B45EC3;
    goto L_1B45E77;
L_1B45E77:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C11324u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45E9B;
    goto L_1B45E80;
L_1B45E80:
    TS32((uint32_t)(0x1C11324u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C11324u)) | (uint32_t)0x1u), &f)));
    TS32((uint32_t)(0x1C1131Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11320u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B45E9B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45EAC;
    goto L_1B45EA5;
L_1B45EA5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1B45EB1;
L_1B45EAC:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B45EB1:
    ebx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
L_1B45EB5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B45E00;
    goto L_1B45EC3;
L_1B45EC3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1B45ECD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B45EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B45F8A;
    goto L_1B45EF9;
L_1B45EF9:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edx, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B45F82;
    goto L_1B45F10;
L_1B45F10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B45F11:
    ebx = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1B45F52;
    goto L_1B45F18;
L_1B45F18:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1B45F52;
    goto L_1B45F1D;
L_1B45F1D:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_1B45F52;
    goto L_1B45F22;
L_1B45F22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B45F2Du; SPILL(); f_1B43ED0(c); RELOAD();
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B45F52;
    goto L_1B45F37;
L_1B45F37:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, eax, &f));
    TS16((uint32_t)(edx + eax*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS16((uint32_t)(edx + eax*8), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x14u), (uint16_t)(((uint16_t)edi)));
L_1B45F52:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B45F81;
    goto L_1B45F5B;
L_1B45F5B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1B45F6E;
    goto L_1B45F66;
L_1B45F66:
    edi = (uint32_t)((uint32_t)(ebx + 0x1u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B45F73;
    goto L_1B45F6E;
L_1B45F6E:
    edi = (uint32_t)((uint32_t)0xFFFFu);
L_1B45F73:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)edi));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1B45F11;
    goto L_1B45F81;
L_1B45F81:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B45F82:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B45F8A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B45F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B45F90:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1C11324u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_1B45FA0:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B45FD4;
    goto L_1B45FA5;
L_1B45FA5:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(ebx));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)edx)));
L_1B45FD4:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B45FE9;
    goto L_1B45FDE;
L_1B45FDE:
    edx = (uint32_t)(((uint16_t)eax));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1B45FEE;
L_1B45FE9:
    edx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B45FEE:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B4604E;
    goto L_1B45FF8;
L_1B45FF8:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46029;
    goto L_1B45FFD;
L_1B45FFD:
    edx = (uint32_t)(esi);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(ebx));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)edx)));
L_1B46029:
    edx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B46041;
    goto L_1B46030;
L_1B46030:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B45FA0;
L_1B46041:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B45FA0;
L_1B4604E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B46060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B46060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B46070u; SPILL(); f_1B43F30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    if (f.zf) goto L_1B46142;
    goto L_1B46081;
L_1B46081:
    esp -= 4; M32(esp) = 0x1B46086u; SPILL(); f_1B43F30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1C11324u)));
    eax = (uint32_t)(((uint16_t)eax));
L_1B46090:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B460C4;
    goto L_1B46095;
L_1B46095:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B460C4:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B460D9;
    goto L_1B460CE;
L_1B460CE:
    ecx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B460DE;
L_1B460D9:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B460DE:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)esi), &f);
    if (f.zf) goto L_1B46240;
    goto L_1B460EC;
L_1B460EC:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4611D;
    goto L_1B460F1;
L_1B460F1:
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B4611D:
    ecx = (uint32_t)(esi);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46135;
    goto L_1B46124;
L_1B46124:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B46090;
L_1B46135:
    eax = (uint32_t)((uint32_t)0x1C1131Cu);
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    goto L_1B46090;
L_1B46142:
    esp -= 4; M32(esp) = 0x1B46147u; SPILL(); f_1B43E70(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x1C11324u)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_1B46151:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46185;
    goto L_1B46156;
L_1B46156:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B46185:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4619A;
    goto L_1B4618F;
L_1B4618F:
    ecx = (uint32_t)(((uint16_t)esi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B4619F;
L_1B4619A:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B4619F:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B461D7;
    goto L_1B461A8;
L_1B461A8:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ebx)));
L_1B461D7:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B461E9;
    goto L_1B461E1;
L_1B461E1:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1B461EE;
L_1B461E9:
    ecx = (uint32_t)((uint32_t)0x1C1131Cu);
L_1B461EE:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)esi), &f);
    if (!f.zf) goto L_1B4623F;
    goto L_1B461F4;
L_1B461F4:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4623F;
    goto L_1B461FE;
L_1B461FE:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4622D;
    goto L_1B46203;
L_1B46203:
    TS16((uint32_t)(0x1C1131Cu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C1131Eu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11320u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C11324u), (uint32_t)(edx));
    TS16((uint32_t)(0x1C11322u), (uint16_t)(((uint16_t)ecx)));
L_1B4622D:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x4u)));
    goto L_1B46151;
L_1B4623F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B46240:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1B46250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B46250:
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
    if (f.zf) goto L_1B462B4;
    goto L_1B46285;
L_1B46285:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B462A3;
    goto L_1B46293;
L_1B46293:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1B4629Du; SPILL(); f_1B44560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B462A3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(eax + edx*8 + 0x2u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1B462AEu; SPILL(); f_1B44560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1B462B4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1B462BEu; SPILL(); f_1B44560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1B462D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B462D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1B46D57;
    goto L_1B462E5;
L_1B462E5:
    eax = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B462F0;
L_1B462F0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46310;
    goto L_1B462F4;
L_1B462F4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46310:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46325;
    goto L_1B4631A;
L_1B4631A:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4632A;
L_1B46325:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4632A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B46D56;
    goto L_1B46335;
L_1B46335:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46355;
    goto L_1B46339;
L_1B46339:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46355:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B4636A;
    goto L_1B4635F;
L_1B4635F:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4636F;
L_1B4636A:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4636F:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46396;
    goto L_1B4637A;
L_1B4637A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46396:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B463A8;
    goto L_1B4639D;
L_1B4639D:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B463AD;
L_1B463A8:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B463AD:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1B4688E;
    goto L_1B463B6;
L_1B463B6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B463D6;
    goto L_1B463BA;
L_1B463BA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B463D6:
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B463E6;
    goto L_1B463DB;
L_1B463DB:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B463EB;
L_1B463E6:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B463EB:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46421;
    goto L_1B463F3;
L_1B463F3:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B46421:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46435;
    goto L_1B4642B;
L_1B4642B:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4643A;
L_1B46435:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4643A:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B464EC;
    goto L_1B46445;
L_1B46445:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4646Bu; SPILL(); f_1B44380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46490;
    goto L_1B46474;
L_1B46474:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46490:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B464A5;
    goto L_1B4649A;
L_1B4649A:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B464AA;
L_1B464A5:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B464AA:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B464D1;
    goto L_1B464B5;
L_1B464B5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B464D1:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B464E3;
    goto L_1B464D8;
L_1B464D8:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B464E8;
L_1B464E3:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B464E8:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_1B464EC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4651E;
    goto L_1B464F0;
L_1B464F0:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B4651E:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46533;
    goto L_1B46528;
L_1B46528:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46538;
L_1B46533:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46538:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4656D;
    goto L_1B4653F;
L_1B4653F:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ebx)));
L_1B4656D:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B4657F;
    goto L_1B46577;
L_1B46577:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46584;
L_1B4657F:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46584:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B46647;
    goto L_1B4658F;
L_1B4658F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B465BE;
    goto L_1B46593;
L_1B46593:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B465BE:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B465D0;
    goto L_1B465C5;
L_1B465C5:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B465D5;
L_1B465D0:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B465D5:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46606;
    goto L_1B465DD;
L_1B465DD:
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ebx)));
L_1B46606:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B46618;
    goto L_1B46610;
L_1B46610:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4661D;
L_1B46618:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4661D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B46647;
    goto L_1B46624;
L_1B46624:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4663F;
    goto L_1B4662B;
L_1B4662B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
L_1B4663F:
    ebx = (uint32_t)(((uint16_t)edi));
    goto L_1B46D49;
L_1B46647:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46679;
    goto L_1B4664B;
L_1B4664B:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B46679:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4668E;
    goto L_1B46683;
L_1B46683:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46693;
L_1B4668E:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46693:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B466C9;
    goto L_1B4669B;
L_1B4669B:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ebx)));
L_1B466C9:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B466DB;
    goto L_1B466D3;
L_1B466D3:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B466E0;
L_1B466DB:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B466E0:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B467CC;
    goto L_1B466EB;
L_1B466EB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B4670B;
    goto L_1B466EF;
L_1B466EF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B4670B:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B4671D;
    goto L_1B46712;
L_1B46712:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46722;
L_1B4671D:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B46722:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B4674Bu; SPILL(); f_1B44470(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46770;
    goto L_1B46754;
L_1B46754:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46770:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B46785;
    goto L_1B4677A;
L_1B4677A:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B4678A;
L_1B46785:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4678A:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B467B1;
    goto L_1B46795;
L_1B46795:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B467B1:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B467C3;
    goto L_1B467B8;
L_1B467B8:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B467C8;
L_1B467C3:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B467C8:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
L_1B467CC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B467EC;
    goto L_1B467D0;
L_1B467D0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B467EC:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B467FE;
    goto L_1B467F3;
L_1B467F3:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46803;
L_1B467FE:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46803:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B46858;
    goto L_1B4682F;
L_1B4682F:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B46858:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46869;
    goto L_1B46862;
L_1B46862:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1B4686E;
L_1B46869:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B4686E:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B46889u; SPILL(); f_1B44380(c); RELOAD();
    goto L_1B46D40;
L_1B4688E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B468AE;
    goto L_1B46892;
L_1B46892:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B468AE:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B468C0;
    goto L_1B468B5;
L_1B468B5:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B468C5;
L_1B468C0:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B468C5:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B468FA;
    goto L_1B468CC;
L_1B468CC:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B468FA:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B4690E;
    goto L_1B46904;
L_1B46904:
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46913;
L_1B4690E:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46913:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_1B469C4;
    goto L_1B4691E;
L_1B4691E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B46944u; SPILL(); f_1B44470(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46969;
    goto L_1B4694D;
L_1B4694D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46969:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B4697E;
    goto L_1B46973;
L_1B46973:
    ecx = (uint32_t)(((uint16_t)ebx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46983;
L_1B4697E:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46983:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B469AA;
    goto L_1B4698E;
L_1B4698E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B469AA:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B469BC;
    goto L_1B469B1;
L_1B469B1:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B469C1;
L_1B469BC:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B469C1:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_1B469C4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B469F6;
    goto L_1B469C8;
L_1B469C8:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B469F6:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46A0B;
    goto L_1B46A00;
L_1B46A00:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46A10;
L_1B46A0B:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46A10:
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46A46;
    goto L_1B46A18;
L_1B46A18:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ebx)));
L_1B46A46:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B46A58;
    goto L_1B46A50;
L_1B46A50:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46A5D;
L_1B46A58:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46A5D:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B46B00;
    goto L_1B46A68;
L_1B46A68:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46A97;
    goto L_1B46A6C;
L_1B46A6C:
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B46A97:
    ecx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46AA9;
    goto L_1B46A9E;
L_1B46A9E:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46AAE;
L_1B46AA9:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46AAE:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46ADE;
    goto L_1B46AB5;
L_1B46AB5:
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ebx)));
L_1B46ADE:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B46AF0;
    goto L_1B46AE8;
L_1B46AE8:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46AF5;
L_1B46AF0:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46AF5:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (f.zf) goto L_1B46624;
    goto L_1B46B00;
L_1B46B00:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46B32;
    goto L_1B46B04;
L_1B46B04:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B46B32:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46B47;
    goto L_1B46B3C;
L_1B46B3C:
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46B4C;
L_1B46B47:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46B4C:
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46B81;
    goto L_1B46B53;
L_1B46B53:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ebx)));
L_1B46B81:
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1B46B93;
    goto L_1B46B8B;
L_1B46B8B:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46B98;
L_1B46B93:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46B98:
    (void)sub16(TL16((uint32_t)(ecx + 0x6u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_1B46C84;
    goto L_1B46BA3;
L_1B46BA3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46BC3;
    goto L_1B46BA7;
L_1B46BA7:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46BC3:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B46BD5;
    goto L_1B46BCA;
L_1B46BCA:
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46BDA;
L_1B46BD5:
    eax = (uint32_t)((uint32_t)0x1C11304u);
L_1B46BDA:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + ecx*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B46C04u; SPILL(); f_1B44380(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46C29;
    goto L_1B46C0D;
L_1B46C0D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46C29:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1B46C3E;
    goto L_1B46C33;
L_1B46C33:
    ecx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46C43;
L_1B46C3E:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46C43:
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46C6A;
    goto L_1B46C4E;
L_1B46C4E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46C6A:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46C7C;
    goto L_1B46C71;
L_1B46C71:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46C81;
L_1B46C7C:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46C81:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
L_1B46C84:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B46CA4;
    goto L_1B46C88;
L_1B46C88:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C11304u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(0x1C11308u), (uint32_t)((uint32_t)0x1FFFFu));
L_1B46CA4:
    eax = (uint32_t)(ebx);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1B46CB6;
    goto L_1B46CAB;
L_1B46CAB:
    ecx = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1B46CBB;
L_1B46CB6:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46CBB:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0x6u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(ebx + eax + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + ecx*8 + 0x6u), (uint16_t)(((uint16_t)ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1C1130Cu)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1B46D10;
    goto L_1B46CE7;
L_1B46CE7:
    TS32((uint32_t)(0x1C1130Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1C1130Cu)) | ebx), &f)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(0x1C11304u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11306u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(0x1C11308u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(0x1C1130Au), (uint16_t)(((uint16_t)ecx)));
L_1B46D10:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_1B46D21;
    goto L_1B46D1A;
L_1B46D1A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1B46D26;
L_1B46D21:
    ecx = (uint32_t)((uint32_t)0x1C11304u);
L_1B46D26:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1B46D40u; SPILL(); f_1B44470(c); RELOAD();
L_1B46D40:
    eax = (uint32_t)(TL32((uint32_t)(0x1C1130Cu)));
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0x10u)));
L_1B46D49:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1B462F0;
    goto L_1B46D56;
L_1B46D56:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B46D57:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

