#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D307D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D307D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.sf) goto L_1D30858;
    goto L_1D307E0;
L_1D307E0:
    eax = (uint32_t)((uint32_t)(ebx + ebx*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1D307F0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(add32(esi, eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D3081A;
    goto L_1D307FC;
L_1D307FC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D30817;
    goto L_1D30802;
L_1D30802:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30812u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_1D30817:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1D3081A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D30840;
    goto L_1D30824;
L_1D30824:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D3083D;
    goto L_1D30828;
L_1D30828:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30838u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)(edi));
L_1D3083D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1D30840:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, edi, &f);
    if ((f.sf == f.of)) goto L_1D307F0;
    goto L_1D3084E;
L_1D3084E:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30858:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D30870(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30870:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0x58u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3089F;
    goto L_1D30892;
L_1D30892:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3089Fu; SPILL(); f_1D2E9C0(c); RELOAD();
L_1D3089F:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D308CE;
    goto L_1D308B1;
L_1D308B1:
    eax = (uint32_t)((uint32_t)(eax + eax*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)(ebx + ebx*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x48u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D308CBu; SPILL(); f_1D57C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D308CE:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx*8));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    ecx = (uint32_t)((uint32_t)0x12u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3097A;
    goto L_1D308F0;
L_1D308F0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_1D30900;
L_1D30900:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + ebx + 0x4u)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D30927;
    goto L_1D3091A;
L_1D3091A:
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D30927u; SPILL(); f_1D2E890(c); RELOAD();
L_1D30927:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3094E;
    goto L_1D30939;
L_1D30939:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3094Bu; SPILL(); f_1D57C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D3094E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x88u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edx)));
    TS32((uint32_t)(eax + edi*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + edi*4)) | (uint32_t)0xFFFFFFu), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x88u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + ecx)));
    eax = (uint32_t)((uint32_t)(eax + edi*4));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    TS8((uint32_t)(edx + edi*4 + 0x3u), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) goto L_1D30900;
    goto L_1D3097A;
L_1D3097A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D309A1;
    goto L_1D30990;
L_1D30990:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x88u));
    esp -= 4; M32(esp) = 0x1D309A1u; SPILL(); f_1D2EA60(c); RELOAD();
L_1D309A1:
    TS32((uint32_t)(ebx + 0x94u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x94u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x98u), (uint32_t)(ecx));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D309DD;
    goto L_1D309C2;
L_1D309C2:
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D309DAu; SPILL(); f_1D57C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D309DD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    if (f.zf) goto L_1D309FC;
    goto L_1D309EE;
L_1D309EE:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
L_1D309FC:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    eax = (uint32_t)((uint32_t)0x20u);
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.sf == f.of)) goto L_1D30A3A;
    goto L_1D30A0E;
L_1D30A0E:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1D30A3A;
    goto L_1D30A13;
L_1D30A13:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D30A33;
    goto L_1D30A2B;
L_1D30A2B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30A31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D30A38;
L_1D30A33:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30A38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D30A38:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_1D30A3A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(esi, edi, &f);
    if ((f.sf != f.of)) goto L_1D30ADD;
    goto L_1D30A4A;
L_1D30A4A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)((uint32_t)(esi + esi*4));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D30A60:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx + 0x4u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D30A87;
    goto L_1D30A77;
L_1D30A77:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D30A84u; SPILL(); f_1D2E890(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D30A87:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D30AB4;
    goto L_1D30A99;
L_1D30A99:
    ecx = (uint32_t)((uint32_t)(edx + edi*4));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D30AAEu; SPILL(); f_1D57C70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D30AB4:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax)));
    TS32((uint32_t)(edx + edi*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edx + edi*4)) | (uint32_t)0xFFFFFFu), &f)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)((uint32_t)(edx + edi*4));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x88u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax)));
    TS8((uint32_t)(edx + edi*4 + 0x3u), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) goto L_1D30A60;
    goto L_1D30ADA;
L_1D30ADA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1D30ADD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D30AE6u; SPILL(); f_1D5CF10(c); RELOAD();
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D30AFAu; SPILL(); f_1D5CF30(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D30B03u; SPILL(); f_1D5CF20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x6Cu, &f));
    M16((uint32_t)(ebp + 0xFFFFFFECu)) = (uint16_t)(((uint16_t)esi));
    esp -= 4; M32(esp) = 0x1D30B18u; SPILL(); f_1D2FAA0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D30B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30B30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)(esi + 0x88u));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1D30B4Au; SPILL(); f_1D307D0(c); RELOAD();
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xECu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x54u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x56u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D30B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D30B8Eu; SPILL(); f_1D2C950(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30B97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp -= 4; M32(esp) = 0x1D30B9Cu; SPILL(); f_1D2C950(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x74u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30BA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D30BAFu; SPILL(); f_1D2F5B0(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)esi), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1D30BF5;
    goto L_1D30BB8;
L_1D30BB8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D30BC0u; SPILL(); f_1D30870(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D30BDE;
    goto L_1D30BCF;
L_1D30BCF:
L_1D30BD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D30BD9u; SPILL(); f_1D30260(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_1D30BD0;
    goto L_1D30BDE;
L_1D30BDE:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D30BF2;
    goto L_1D30BE4;
L_1D30BE4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D30BEDu; SPILL(); f_1D30260(c); RELOAD();
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, esi, &f);
    if ((f.sf != f.of)) goto L_1D30BE4;
    goto L_1D30BF2;
L_1D30BF2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D30BF5:
    esp -= 4; M32(esp) = 0x1D30BFAu; SPILL(); f_1D2C950(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30C03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D30C0Eu; SPILL(); f_1D2F670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub16(((uint16_t)eax), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1D30C23;
    goto L_1D30C17;
L_1D30C17:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D30C20u; SPILL(); f_1D2FCD0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_1D30C23:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D30C30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30C30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D30C38u; SPILL(); f_1D307D0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1D30C61;
    goto L_1D30C3E;
L_1D30C3E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D30C5A;
    goto L_1D30C44;
L_1D30C44:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30C54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D30C5A:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D30C61:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1D30C8D;
    goto L_1D30C6C;
L_1D30C6C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D30C86;
    goto L_1D30C70;
L_1D30C70:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30C80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D30C86:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D30C8D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D30C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30C90:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D78A54u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    TS16((uint32_t)(esi + 0x54u), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    TS16((uint32_t)(esi + 0x56u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    edi = (uint32_t)((uint32_t)0x100u);
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x4800u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30CD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30CF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x84u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x1400u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30D32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)((uint32_t)0x1000u));
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x4000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30D6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0xB4u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)((uint32_t)0x2000u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30DB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30DEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xDCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xE4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xE8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D30E26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xECu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xF4u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0xF8u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x1DD4200u), (uint32_t)(esi));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D30E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D30E50;
L_1D2F7A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1D2F7D3;
    goto L_1D2F7B0;
L_1D2F7B0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D2F7CC;
    goto L_1D2F7B6;
L_1D2F7B6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2F7C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D2F7CC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D2F7D3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1D2F7FF;
    goto L_1D2F7DE;
L_1D2F7DE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D2F7F8;
    goto L_1D2F7E2;
L_1D2F7E2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D2F7F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D2F7F8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D2F7FF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30E50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D78A54u));
    ecx = (uint32_t)((uint32_t)(esi + 0xE0u));
    TS32((uint32_t)(0x1DD4200u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1D30E6Eu; SPILL(); f_1D2FB80(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xCCu));
    esp -= 4; M32(esp) = 0x1D30E79u; SPILL(); f_1D2F9C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0xB8u));
    esp -= 4; M32(esp) = 0x1D30E84u; SPILL(); f_1D2F950(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x9Cu));
    esp -= 4; M32(esp) = 0x1D30E8Fu; SPILL(); f_1D2F810(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x88u));
    esp -= 4; M32(esp) = 0x1D30E9Au; SPILL(); f_1D30C30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x6Cu));
    esp -= 4; M32(esp) = 0x1D30EA2u; SPILL(); f_1D2FA30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x58u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1D2F7A0;
}

void f_1D30EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30EB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)(esi + 0x88u));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1D30ECAu; SPILL(); f_1D307D0(c); RELOAD();
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xECu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x54u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x56u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D30F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30F00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(esi + 0x4u)), (uint16_t)0xFFFFu, &f);
    if (!f.zf) goto L_1D30F1E;
    goto L_1D30F0A;
L_1D30F0A:
    esp -= 4; M32(esp) = 0x1D30F0Fu; SPILL(); f_1D30B80(c); RELOAD();
    TS16((uint32_t)(esi + 0x4u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(int32_t)(int16_t)eax;
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D30F1Eu; SPILL(); f_1D30260(c); RELOAD();
L_1D30F1E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D30F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D30F2Bu; SPILL(); f_1D30E50(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D30F3A;
    goto L_1D30F31;
L_1D30F31:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D30F37u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D30F3A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D30F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D30F7D;
    goto L_1D30F59;
L_1D30F59:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D30F7D;
    goto L_1D30F61;
L_1D30F61:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1D30FBCu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D30FB0u)); goto L_dispatch; }
L_1D30F6F:
    eax = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30F76:
    eax = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30F7D:
    (void)sub32(ecx, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D30FA9;
    goto L_1D30F82;
L_1D30F82:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D30FCCu)); goto L_dispatch; }
L_1D30F89:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30F90:
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30F97:
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30F9E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30FA2:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D30FA9:
    eax = (uint32_t)((uint32_t)0x11u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D30F50u: goto L_1D30F50; case 0x1D30F59u: goto L_1D30F59; case 0x1D30F61u: goto L_1D30F61; case 0x1D30F6Fu: goto L_1D30F6F; case 0x1D30F76u: goto L_1D30F76; case 0x1D30F7Du: goto L_1D30F7D; case 0x1D30F82u: goto L_1D30F82; case 0x1D30F89u: goto L_1D30F89; case 0x1D30F90u: goto L_1D30F90; case 0x1D30F97u: goto L_1D30F97; case 0x1D30F9Eu: goto L_1D30F9E; case 0x1D30FA2u: goto L_1D30FA2; case 0x1D30FA9u: goto L_1D30FA9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D30FBC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D30FBC:
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t t_ = edi; edi = (uint32_t)(eax); eax = (uint32_t)(t_); }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t t_ = edi; edi = (uint32_t)(eax); eax = (uint32_t)(t_); }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x9701D30Fu), &f);
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS8((uint32_t)(0x8901D30Fu), (uint8_t)(((uint8_t)eax)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS8((uint32_t)(0x8901D30Fu), (uint8_t)(((uint8_t)eax)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS8((uint32_t)(0xA201D30Fu), (uint8_t)(((uint8_t)eax)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS8((uint32_t)(0xA201D30Fu), (uint8_t)(((uint8_t)eax)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS8((uint32_t)(0xA201D30Fu), (uint8_t)(((uint8_t)eax)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS8((uint32_t)(0xA201D30Fu), (uint8_t)(((uint8_t)eax)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    c->mm[0] = mmx_psrlq(c->mm[0], M64((uint32_t)(ecx)));
    SPILL(); rt_int3(c, 0x1D31094u);
    { SPILL(); rt_call(c, 0x1D31095u); return; }
}

void f_1D310A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D310A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x400u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_1D310D3;
    goto L_1D310CE;
L_1D310CE:
    ebx = (uint32_t)((uint32_t)(edi + 0x1u));
    goto L_1D310D5;
L_1D310D3:
    ebx = (uint32_t)(logic32(0, &f));
L_1D310D5:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    (void)sub8(M8((uint32_t)(ebp + 0x20u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1D31249;
    goto L_1D310E1;
L_1D310E1:
    TS8((uint32_t)(esi + 0x4u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCA14Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0x5u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(esi + 0x7u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(esi + 0xFu), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x80000u));
    TS16((uint32_t)(esi + 0xDu), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x180000u));
    TS16((uint32_t)(esi + 0x15u), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x17u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x3u));
    TS16((uint32_t)(esi + 0x1Du), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x8u));
    TS8((uint32_t)(esi + 0x1Fu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x100008u));
    TS16((uint32_t)(esi + 0x25u), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x27u), (uint8_t)((uint8_t)0x2u));
    TS8((uint32_t)(esi + 0x24u), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x200008u));
    TS16((uint32_t)(esi + 0x2Du), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x2Fu), (uint8_t)((uint8_t)0x3u));
    TS8((uint32_t)(esi + 0x2Cu), (uint8_t)((uint8_t)0x3u));
    TS16((uint32_t)(esi + 0x35u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x300008u));
    TS8((uint32_t)(esi + 0x37u), (uint8_t)((uint8_t)0x2u));
    TS8((uint32_t)(esi + 0x34u), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x400008u));
    TS16((uint32_t)(esi + 0x3Du), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x3Fu), (uint8_t)((uint8_t)0x4u));
    TS8((uint32_t)(esi + 0x3Cu), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x500008u));
    TS16((uint32_t)(esi + 0x45u), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x47u), (uint8_t)((uint8_t)0x5u));
    TS8((uint32_t)(esi + 0x44u), (uint8_t)((uint8_t)0x3u));
    TS16((uint32_t)(esi + 0x4Du), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x600008u));
    TS8((uint32_t)(esi + 0x4Fu), (uint8_t)((uint8_t)0x3u));
    TS8((uint32_t)(esi + 0x4Cu), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x700008u));
    TS16((uint32_t)(esi + 0x55u), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x57u), (uint8_t)((uint8_t)0x6u));
    TS8((uint32_t)(esi + 0x54u), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x800008u));
    TS16((uint32_t)(esi + 0x5Du), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x5Fu), (uint8_t)((uint8_t)0x7u));
    TS8((uint32_t)(esi + 0x5Cu), (uint8_t)((uint8_t)0x3u));
    TS16((uint32_t)(esi + 0x65u), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)((uint32_t)0x900008u));
    TS8((uint32_t)(esi + 0x67u), (uint8_t)((uint8_t)0x4u));
    TS8((uint32_t)(esi + 0x64u), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0xA00008u));
    TS16((uint32_t)(esi + 0x6Du), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x6Fu), (uint8_t)((uint8_t)0x8u));
    TS8((uint32_t)(esi + 0x6Cu), (uint8_t)((uint8_t)0x3u));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)((uint32_t)0xB00008u));
    TS16((uint32_t)(esi + 0x75u), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x77u), (uint8_t)((uint8_t)0x9u));
    TS8((uint32_t)(esi + 0x74u), (uint8_t)((uint8_t)0x3u));
    TS8((uint32_t)(esi + 0x7Cu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA150u)));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)((uint32_t)0x3u));
    TS16((uint32_t)(esi + 0x7Du), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + 0x7Fu), (uint8_t)((uint8_t)0xAu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D31245u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D31249:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D31292;
    goto L_1D31259;
L_1D31259:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x800u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    TS16((uint32_t)(esi + 0x5u), (uint16_t)(((uint16_t)ecx)));
    TS8((uint32_t)(esi + 0x7u), (uint8_t)(((uint8_t)ecx)));
    if (f.zf) goto L_1D31273;
    goto L_1D3126E;
L_1D3126E:
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    goto L_1D31275;
L_1D31273:
    ecx = (uint32_t)(logic32(0, &f));
L_1D31275:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3127Bu; SPILL(); f_1D30F50(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x1D31285u; SPILL(); f_1D04310(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(eax);
L_1D31292:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(shrd32(edx, eax, (uint8_t)0xCu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x7u), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D312E0;
    goto L_1D312A4;
L_1D312A4:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFBu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x100u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x4u));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(inc32(edi, &f));
L_1D312E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_1D31310;
    goto L_1D312EE;
L_1D312EE:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x200u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)((uint8_t)0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(inc32(edi, &f));
L_1D31310:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.zf) goto L_1D31369;
    goto L_1D31323;
L_1D31323:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x800u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x300u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)((uint32_t)(edx + 0x3u));
    if (!f.zf) goto L_1D3134E;
    goto L_1D3134B;
L_1D3134B:
    ecx = (uint32_t)((uint32_t)(edx + 0x2u));
L_1D3134E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D31354u; SPILL(); f_1D30F50(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x1D3135Fu; SPILL(); f_1D04310(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_1D31369:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_1D31399;
    goto L_1D31377;
L_1D31377:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)((uint8_t)0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(inc32(edi, &f));
L_1D31399:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_1D313C7;
    goto L_1D313A4;
L_1D313A4:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)((uint8_t)0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(inc32(edi, &f));
L_1D313C7:
    eax = (uint32_t)((uint32_t)0x12u);
    ebx = (uint32_t)((uint32_t)(esi + edi*8 + 0x5u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1Au);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x22u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2Au);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
L_1D313F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esp -= 4; M32(esp) = 0x1D313FFu; SPILL(); f_1D60C30(c); RELOAD();
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_1D31519;
    goto L_1D3140D;
L_1D3140D:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edx);
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D31470;
    goto L_1D3142A;
L_1D3142A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D31430:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_1D3146A;
    goto L_1D3143E;
L_1D3143E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x1D3144Cu; SPILL(); f_1D60D80(c); RELOAD();
    (void)sub32(ebx, eax, &f);
    if (!f.zf) goto L_1D31458;
    goto L_1D31450;
L_1D31450:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_1D31460;
    goto L_1D31458;
L_1D31458:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), (uint32_t)0x10u, &f));
    if (!f.zf) goto L_1D31430;
    goto L_1D3145E;
L_1D3145E:
    goto L_1D3146A;
L_1D31460:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D31516;
    goto L_1D3146A;
L_1D3146A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_1D31470:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFE8u)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebx + 0xFFFFFFFDu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(ebx + 0xFFFFFFFBu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x1D31498u; SPILL(); f_1D30F50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D314CA;
    goto L_1D314A3;
L_1D314A3:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D314CA;
    goto L_1D314AB;
L_1D314AB:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1D31A50u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D31A44u)); goto L_dispatch; }
L_1D314B9:
    eax = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    goto L_1D31519;
L_1D314CA:
    (void)sub32(ecx, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D31508;
    goto L_1D314CF;
L_1D314CF:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D31A60u)); goto L_dispatch; }
L_1D314D6:
    eax = (uint32_t)((uint32_t)0xCu);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    goto L_1D31519;
L_1D314E7:
    eax = (uint32_t)((uint32_t)0x10u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    goto L_1D31519;
L_1D314F8:
    eax = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    goto L_1D31519;
L_1D31508:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    goto L_1D31519;
L_1D31516:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
L_1D31519:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2Au, &f);
    if ((f.sf != f.of)) goto L_1D313F1;
    goto L_1D3152E;
L_1D3152E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    if (f.zf) goto L_1D3155E;
    goto L_1D3153F;
L_1D3153F:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x600u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)((uint8_t)0x2u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_1D3155E:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_1D31586;
    goto L_1D31569;
L_1D31569:
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x700u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)((uint8_t)0x2u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_1D31586:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(shrd32(ebx, eax, (uint8_t)0xFu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xFu, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    if ((f.zf || f.sf != f.of)) goto L_1D315CD;
    goto L_1D31599;
L_1D31599:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D315AB;
    goto L_1D315A7;
L_1D315A7:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1D315AB:
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)(eax + 0xDu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x600u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x1D315C5u; SPILL(); f_1D30F50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
L_1D315CD:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1D3166B;
    goto L_1D315DE;
L_1D315DE:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD4228u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D315FF;
    goto L_1D315E7;
L_1D315E7:
    TS32((uint32_t)(0x1DD4228u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD4228u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78B34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DD4220u);
    esp -= 4; M32(esp) = 0x1D315FFu; SPILL(); f_1D579E0(c); RELOAD();
L_1D315FF:
    edx = (uint32_t)(TL32((uint32_t)(0x1DD4224u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3166B;
    goto L_1D31614;
L_1D31614:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    esp -= 4; M32(esp) = 0x1D3161Eu; SPILL(); f_1D30F50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D31629u; SPILL(); f_1D04310(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(esi + edi*8 + 0x5u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edi = (uint32_t)(add32(edi, edx, &f));
    goto L_1D31640;
L_1D31640:
    edx = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(ecx + 0xFFFFFFFBu), (uint16_t)(((uint16_t)edx)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    TS16((uint32_t)(ecx + 0xFFFFFFFDu), (uint16_t)(((uint16_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS8((uint32_t)(ecx + 0x2u), (uint8_t)(((uint8_t)ebx)));
    TS16((uint32_t)(ecx), (uint16_t)((uint16_t)0xA00u));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (!f.zf) goto L_1D31640;
    goto L_1D3166B;
L_1D3166B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D317E5;
    goto L_1D31679;
L_1D31679:
    esp = (uint32_t)((uint32_t)(esp));
L_1D31680:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    if (f.zf) goto L_1D317E5;
    goto L_1D31693;
L_1D31693:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D317D9;
    goto L_1D3169D;
L_1D3169D:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)((uint32_t)0x12u);
    esp = (uint32_t)((uint32_t)(esp));
L_1D316B0:
    eax = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D316BEu; SPILL(); f_1D60D80(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_1D316C8;
    goto L_1D316C3;
L_1D316C3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), edx, &f);
    if (f.zf) goto L_1D316D3;
    goto L_1D316C8;
L_1D316C8:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3u, &f));
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if ((f.sf != f.of)) goto L_1D316B0;
    goto L_1D316D3;
L_1D316D3:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2 + 0x12u));
    eax = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1D316E6u; SPILL(); f_1D60D80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1D316F2;
    goto L_1D316ED;
L_1D316ED:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), edx, &f);
    if (f.zf) goto L_1D3170D;
    goto L_1D316F2;
L_1D316F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78AC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D3170Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_1D3170D:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + edi*8 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + edi*8), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x500u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Au));
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_1D31758;
    goto L_1D31734;
L_1D31734:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D31758;
    goto L_1D3173C;
L_1D3173C:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1D31B34u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D31B28u)); goto L_dispatch; }
L_1D3174A:
    eax = (uint32_t)((uint32_t)0x5u);
    goto L_1D31789;
L_1D31751:
    eax = (uint32_t)((uint32_t)0x6u);
    goto L_1D31789;
L_1D31758:
    (void)sub32(ecx, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D31784;
    goto L_1D3175D;
L_1D3175D:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D31B44u)); goto L_dispatch; }
L_1D31764:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_1D31789;
L_1D3176B:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_1D31789;
L_1D31772:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1D31789;
L_1D31779:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D31789;
L_1D3177D:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D31789;
L_1D31784:
    eax = (uint32_t)((uint32_t)0x11u);
L_1D31789:
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D317AF;
    goto L_1D31792;
L_1D31792:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D317AF;
    goto L_1D3179A;
L_1D3179A:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1D31C18u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D31C0Cu)); goto L_dispatch; }
L_1D317A8:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1D317D2;
L_1D317AF:
    (void)sub32(ecx, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D317D0;
    goto L_1D317B4;
L_1D317B4:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x1D31C28u)); goto L_dispatch; }
L_1D317BB:
    eax = (uint32_t)((uint32_t)0xCu);
    goto L_1D317D2;
L_1D317C2:
    eax = (uint32_t)((uint32_t)0x10u);
    goto L_1D317D2;
L_1D317C9:
    eax = (uint32_t)((uint32_t)0x8u);
    goto L_1D317D2;
L_1D317D0:
    eax = (uint32_t)(logic32(0, &f));
L_1D317D2:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(inc32(edi, &f));
L_1D317D9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1D31680;
    goto L_1D317E5;
L_1D317E5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEE08u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D317F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x2u, &f));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi + edi*8), (uint32_t)((uint32_t)0x2u));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)((uint32_t)0xCu);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D31825;
    goto L_1D31820;
L_1D31820:
    ecx = (uint32_t)((uint32_t)0x10u);
L_1D31825:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    edx = (uint32_t)((uint32_t)0x2u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS16((uint32_t)(esi + edi*8 + 0x8u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(esi + edi*8 + 0xAu), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(esi + edi*8 + 0xDu), (uint16_t)((uint16_t)0x300u));
    TS8((uint32_t)(esi + edi*8 + 0xFu), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFFCCu))), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    TS8((uint32_t)(esi + edi*8 + 0xCu), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    if (f.zf) goto L_1D31888;
    goto L_1D3186D;
L_1D3186D:
    TS32((uint32_t)(esi + edi*8), (uint32_t)((uint32_t)0x3u));
    TS16((uint32_t)(esi + edi*8 + 0x5u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(esi + edi*8 + 0x7u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + edi*8 + 0x4u), (uint8_t)((uint8_t)0x0u));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_1D31888:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
L_1D31893:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D31A12;
    goto L_1D318A8;
L_1D318A8:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    if (f.zf) goto L_1D31A0F;
    goto L_1D318BB;
L_1D318BB:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_1D31A03;
    goto L_1D318C4;
L_1D318C4:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x12u);
    goto L_1D318D0;
L_1D318D0:
    eax = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D318DEu; SPILL(); f_1D60D80(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_1D318E8;
    goto L_1D318E3;
L_1D318E3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), edx, &f);
    if (f.zf) goto L_1D318F1;
    goto L_1D318E8;
L_1D318E8:
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(edi, (uint32_t)0x2Au, &f);
    if ((f.sf != f.of)) goto L_1D318D0;
    goto L_1D318F1;
L_1D318F1:
    ecx = (uint32_t)((uint32_t)(ebx + ebx*2 + 0x12u));
    eax = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x1D31901u; SPILL(); f_1D60D80(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_1D3190D;
    goto L_1D31908;
L_1D31908:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), edx, &f);
    if (f.zf) goto L_1D3192C;
    goto L_1D3190D;
L_1D3190D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78A60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D31929u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1D3192C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS16((uint32_t)(esi + ecx*8 + 0x2u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS8((uint32_t)(esi + ecx*8 + 0x7u), (uint8_t)(((uint8_t)ebx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1Au, &f));
    TS16((uint32_t)(esi + ecx*8), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + ecx*8 + 0x5u), (uint16_t)((uint16_t)0x500u));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D3197A;
    goto L_1D31956;
L_1D31956:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D3197A;
    goto L_1D3195E;
L_1D3195E:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1D31CFCu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D31CF0u)); goto L_dispatch; }
L_1D3196C:
    eax = (uint32_t)((uint32_t)0x5u);
    goto L_1D319AB;
L_1D31973:
    eax = (uint32_t)((uint32_t)0x6u);
    goto L_1D319AB;
L_1D3197A:
    (void)sub32(ebx, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D319A6;
    goto L_1D3197F;
L_1D3197F:
    { jt_ = TL32((uint32_t)(ebx*4 + 0x1D31D0Cu)); goto L_dispatch; }
L_1D31986:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_1D319AB;
L_1D3198D:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_1D319AB;
L_1D31994:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1D319AB;
L_1D3199B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D319AB;
L_1D3199F:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D319AB;
L_1D319A6:
    eax = (uint32_t)((uint32_t)0x11u);
L_1D319AB:
    TS8((uint32_t)(esi + ecx*8 + 0x4u), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D319D1;
    goto L_1D319B4;
L_1D319B4:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFEu));
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_1D319D1;
    goto L_1D319BC;
L_1D319BC:
    edx = (uint32_t)(TL8((uint32_t)(eax + 0x1D31DE0u)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D31DD4u)); goto L_dispatch; }
L_1D319CA:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1D319F4;
L_1D319D1:
    (void)sub32(ebx, (uint32_t)0x31u, &f);
    if ((!f.cf && !f.zf)) goto L_1D319F2;
    goto L_1D319D6;
L_1D319D6:
    { jt_ = TL32((uint32_t)(ebx*4 + 0x1D31DF0u)); goto L_dispatch; }
L_1D319DD:
    eax = (uint32_t)((uint32_t)0xCu);
    goto L_1D319F4;
L_1D319E4:
    eax = (uint32_t)((uint32_t)0x10u);
    goto L_1D319F4;
L_1D319EB:
    eax = (uint32_t)((uint32_t)0x8u);
    goto L_1D319F4;
L_1D319F2:
    eax = (uint32_t)(logic32(0, &f));
L_1D319F4:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    edi = (uint32_t)(ecx);
L_1D31A03:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1D318A8;
    goto L_1D31A0F;
L_1D31A0F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_1D31A12:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if ((f.sf != f.of)) goto L_1D31893;
    goto L_1D31A1F;
L_1D31A1F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA148u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCA144u)));
    TS32((uint32_t)(esi + edi*8 + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + edi*8), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D31A3Eu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D310A0u: goto L_1D310A0; case 0x1D310CEu: goto L_1D310CE; case 0x1D310D3u: goto L_1D310D3; case 0x1D310D5u: goto L_1D310D5; case 0x1D310E1u: goto L_1D310E1; case 0x1D31249u: goto L_1D31249; case 0x1D31259u: goto L_1D31259; case 0x1D3126Eu: goto L_1D3126E; case 0x1D31273u: goto L_1D31273; case 0x1D31275u: goto L_1D31275; case 0x1D31292u: goto L_1D31292; case 0x1D312A4u: goto L_1D312A4; case 0x1D312E0u: goto L_1D312E0; case 0x1D312EEu: goto L_1D312EE; case 0x1D31310u: goto L_1D31310; case 0x1D31323u: goto L_1D31323; case 0x1D3134Bu: goto L_1D3134B; case 0x1D3134Eu: goto L_1D3134E; case 0x1D31369u: goto L_1D31369; case 0x1D31377u: goto L_1D31377; case 0x1D31399u: goto L_1D31399; case 0x1D313A4u: goto L_1D313A4; case 0x1D313C7u: goto L_1D313C7; case 0x1D313F1u: goto L_1D313F1; case 0x1D3140Du: goto L_1D3140D; case 0x1D3142Au: goto L_1D3142A; case 0x1D31430u: goto L_1D31430; case 0x1D3143Eu: goto L_1D3143E; case 0x1D31450u: goto L_1D31450; case 0x1D31458u: goto L_1D31458; case 0x1D3145Eu: goto L_1D3145E; case 0x1D31460u: goto L_1D31460; case 0x1D3146Au: goto L_1D3146A; case 0x1D31470u: goto L_1D31470; case 0x1D314A3u: goto L_1D314A3; case 0x1D314ABu: goto L_1D314AB; case 0x1D314B9u: goto L_1D314B9; case 0x1D314CAu: goto L_1D314CA; case 0x1D314CFu: goto L_1D314CF; case 0x1D314D6u: goto L_1D314D6; case 0x1D314E7u: goto L_1D314E7; case 0x1D314F8u: goto L_1D314F8; case 0x1D31508u: goto L_1D31508; case 0x1D31516u: goto L_1D31516; case 0x1D31519u: goto L_1D31519; case 0x1D3152Eu: goto L_1D3152E; case 0x1D3153Fu: goto L_1D3153F; case 0x1D3155Eu: goto L_1D3155E; case 0x1D31569u: goto L_1D31569; case 0x1D31586u: goto L_1D31586; case 0x1D31599u: goto L_1D31599; case 0x1D315A7u: goto L_1D315A7; case 0x1D315ABu: goto L_1D315AB; case 0x1D315CDu: goto L_1D315CD; case 0x1D315DEu: goto L_1D315DE; case 0x1D315E7u: goto L_1D315E7; case 0x1D315FFu: goto L_1D315FF; case 0x1D31614u: goto L_1D31614; case 0x1D31640u: goto L_1D31640; case 0x1D3166Bu: goto L_1D3166B; case 0x1D31679u: goto L_1D31679; case 0x1D31680u: goto L_1D31680; case 0x1D31693u: goto L_1D31693; case 0x1D3169Du: goto L_1D3169D; case 0x1D316B0u: goto L_1D316B0; case 0x1D316C3u: goto L_1D316C3; case 0x1D316C8u: goto L_1D316C8; case 0x1D316D3u: goto L_1D316D3; case 0x1D316EDu: goto L_1D316ED; case 0x1D316F2u: goto L_1D316F2; case 0x1D3170Du: goto L_1D3170D; case 0x1D31734u: goto L_1D31734; case 0x1D3173Cu: goto L_1D3173C; case 0x1D3174Au: goto L_1D3174A; case 0x1D31751u: goto L_1D31751; case 0x1D31758u: goto L_1D31758; case 0x1D3175Du: goto L_1D3175D; case 0x1D31764u: goto L_1D31764; case 0x1D3176Bu: goto L_1D3176B; case 0x1D31772u: goto L_1D31772; case 0x1D31779u: goto L_1D31779; case 0x1D3177Du: goto L_1D3177D; case 0x1D31784u: goto L_1D31784; case 0x1D31789u: goto L_1D31789; case 0x1D31792u: goto L_1D31792; case 0x1D3179Au: goto L_1D3179A; case 0x1D317A8u: goto L_1D317A8; case 0x1D317AFu: goto L_1D317AF; case 0x1D317B4u: goto L_1D317B4; case 0x1D317BBu: goto L_1D317BB; case 0x1D317C2u: goto L_1D317C2; case 0x1D317C9u: goto L_1D317C9; case 0x1D317D0u: goto L_1D317D0; case 0x1D317D2u: goto L_1D317D2; case 0x1D317D9u: goto L_1D317D9; case 0x1D317E5u: goto L_1D317E5; case 0x1D31820u: goto L_1D31820; case 0x1D31825u: goto L_1D31825; case 0x1D3186Du: goto L_1D3186D; case 0x1D31888u: goto L_1D31888; case 0x1D31893u: goto L_1D31893; case 0x1D318A8u: goto L_1D318A8; case 0x1D318BBu: goto L_1D318BB; case 0x1D318C4u: goto L_1D318C4; case 0x1D318D0u: goto L_1D318D0; case 0x1D318E3u: goto L_1D318E3; case 0x1D318E8u: goto L_1D318E8; case 0x1D318F1u: goto L_1D318F1; case 0x1D31908u: goto L_1D31908; case 0x1D3190Du: goto L_1D3190D; case 0x1D3192Cu: goto L_1D3192C; case 0x1D31956u: goto L_1D31956; case 0x1D3195Eu: goto L_1D3195E; case 0x1D3196Cu: goto L_1D3196C; case 0x1D31973u: goto L_1D31973; case 0x1D3197Au: goto L_1D3197A; case 0x1D3197Fu: goto L_1D3197F; case 0x1D31986u: goto L_1D31986; case 0x1D3198Du: goto L_1D3198D; case 0x1D31994u: goto L_1D31994; case 0x1D3199Bu: goto L_1D3199B; case 0x1D3199Fu: goto L_1D3199F; case 0x1D319A6u: goto L_1D319A6; case 0x1D319ABu: goto L_1D319AB; case 0x1D319B4u: goto L_1D319B4; case 0x1D319BCu: goto L_1D319BC; case 0x1D319CAu: goto L_1D319CA; case 0x1D319D1u: goto L_1D319D1; case 0x1D319D6u: goto L_1D319D6; case 0x1D319DDu: goto L_1D319DD; case 0x1D319E4u: goto L_1D319E4; case 0x1D319EBu: goto L_1D319EB; case 0x1D319F2u: goto L_1D319F2; case 0x1D319F4u: goto L_1D319F4; case 0x1D31A03u: goto L_1D31A03; case 0x1D31A0Fu: goto L_1D31A0F; case 0x1D31A12u: goto L_1D31A12; case 0x1D31A1Fu: goto L_1D31A1F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D31B34(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D31B34:
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xFFFFFFD3u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edi + edx + 0xFFFFFFD3u), (uint32_t)(add32(TL32((uint32_t)(edi + edx + 0xFFFFFFD3u)), esp, &f)));
    TS32((uint32_t)(ebx + 0x17u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x17u)), ebp, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (f.cf) goto L_1D31B6D;
    goto L_1D31B56;
L_1D31B56:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (f.cf) goto L_1D31B71;
    goto L_1D31B5A;
L_1D31B5A:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & ((uint8_t)edx)), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (f.cf) goto L_1D31B81;
    goto L_1D31B6A;
L_1D31B6A:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (!f.sf) goto L_1D31B85;
    goto L_1D31B6E;
L_1D31B6D:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31B6E:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31B89;
    goto L_1D31B72;
L_1D31B71:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31B72:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xFFFFFFD3u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + 0x17u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x17u)), edi, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31B99;
    goto L_1D31B82;
L_1D31B81:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31B82:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { SPILL(); rt_call(c, 0x1D31B86u); return; }
L_1D31B85:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xFFFFFFD3u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D31B8B;
L_1D31B89:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    goto L_1D31B8C;
L_1D31B8B:
    TS32((uint32_t)(ecx + 0x17u), (uint32_t)(add32(TL32((uint32_t)(ecx + 0x17u)), edi, &f)));
    goto L_1D31B8E;
L_1D31B8C:
    if (!f.sf) goto L_1D31BA5;
    goto L_1D31B8E;
L_1D31B8E:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (!f.sf) goto L_1D31BA9;
    goto L_1D31B92;
L_1D31B92:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (!f.sf) goto L_1D31BAD;
    goto L_1D31B96;
L_1D31B96:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (!f.sf) goto L_1D31BB1;
    goto L_1D31B9A;
L_1D31B99:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31B9A:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (!f.sf) goto L_1D31BB5;
    goto L_1D31B9E;
L_1D31B9E:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (!f.sf) goto L_1D31BB9;
    goto L_1D31BA2;
L_1D31BA2:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (!f.sf) goto L_1D31BBD;
    goto L_1D31BA6;
L_1D31BA5:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BA6:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if (!f.sf) goto L_1D31BC1;
    goto L_1D31BAA;
L_1D31BA9:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BAA:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31BC5;
    goto L_1D31BAE;
L_1D31BAD:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BAE:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31BC9;
    goto L_1D31BB2;
L_1D31BB1:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BB2:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31BCD;
    goto L_1D31BB6;
L_1D31BB5:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BB6:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31BD1;
    goto L_1D31BBA;
L_1D31BB9:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BBA:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31BD5;
    goto L_1D31BBE;
L_1D31BBD:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BBE:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31BD9;
    goto L_1D31BC2;
L_1D31BC1:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BC2:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31BDD;
    goto L_1D31BC6;
L_1D31BC5:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BC6:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    if ((f.sf == f.of)) goto L_1D31BE1;
    goto L_1D31BCA;
L_1D31BC9:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
L_1D31BCA:
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { SPILL(); rt_call(c, 0x1D31BCEu); return; }
L_1D31BCD:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { SPILL(); rt_call(c, 0x1D31BD2u); return; }
L_1D31BD1:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { SPILL(); rt_call(c, 0x1D31BD6u); return; }
L_1D31BD5:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { SPILL(); rt_call(c, 0x1D31BDAu); return; }
L_1D31BD9:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { SPILL(); rt_call(c, 0x1D31BDEu); return; }
L_1D31BDD:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    { SPILL(); rt_call(c, 0x1D31BE2u); return; }
L_1D31BE1:
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xFFFFFFD3u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + 0x17u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x17u)), ebp, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xFFFFFFD3u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + 0x17u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x17u)), ebp, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xFFFFFFD3u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + 0x17u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x17u)), ebp, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(edi)) * (int32_t)(uint32_t)0xFFFFFFD3u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + 0x17u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x17u)), ebp, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(edi), (uint8_t)(rcl8(TL8((uint32_t)(edi)), (uint8_t)0x1u, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)sub32((uint32_t)eax, M32(edi), &f); edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f));
    ebx = (uint32_t)((uint32_t)0xC201D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xC201D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xC201D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xC201D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp += 54043; SPILL(); return;
}

void f_1D31C18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D31C18:
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f));
    ebx = (uint32_t)((uint32_t)0xC201D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xC201D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xC201D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xC201D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x17u), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp = ebp; ebp = M32(esp); esp += 4;
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)0xBB01D317u);
    { uint32_t v_ = M32(esp); esp += 4; /* set ss */ }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    esp += 54043; SPILL(); return;
}

void f_1D31CFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D31CFC:
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(ecx)), (uint8_t)((uint8_t)ebx), __ATOMIC_SEQ_CST); ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(o_); }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(ecx)), (uint8_t)((uint8_t)ebx), __ATOMIC_SEQ_CST); ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(o_); }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    ebx = (uint32_t)((uint32_t)(ecx));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ecx + ebx + 0x198601D3u), (uint32_t)(add32(TL32((uint32_t)(ecx + ebx + 0x198601D3u)), edx, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(ecx)), (uint8_t)((uint8_t)ebx), __ATOMIC_SEQ_CST); ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(o_); }
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    (void)sub8(M8(esi), M8(edi), &f); esi += (c->df ? -1 : 1); edi += (c->df ? -1 : 1);
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ecx + ebx + 0x199B01D3u), (uint32_t)(add32(TL32((uint32_t)(ecx + ebx + 0x199B01D3u)), edx, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(esi + 0x8D01D319u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8D01D319u)), eax, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebx + 0x9F01D319u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9F01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(esi + 0x8D01D319u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8D01D319u)), eax, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebx + 0x9B01D319u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9B01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebx + 0x9B01D319u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9B01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebx + 0x9B01D319u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9B01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebx + 0x9B01D319u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x9B01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(edi + 0x9F01D319u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x9F01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(edi + 0x9F01D319u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x9F01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(edi + 0x9F01D319u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x9F01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(edi + 0x9F01D319u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x9F01D319u)), ebx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(esi + 0x8601D319u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8601D319u)), eax, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(esi + 0x8601D319u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8601D319u)), eax, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(esi + 0x8601D319u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8601D319u)), eax, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(esi + 0x8601D319u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8601D319u)), eax, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebp + 0x8D01D319u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x8D01D319u)), ecx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebp + 0x8D01D319u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x8D01D319u)), ecx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebp + 0x8D01D319u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x8D01D319u)), ecx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(ebp + 0x8D01D319u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0x8D01D319u)), ecx, &f)));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(eax)), &f));
    TS8((uint32_t)(edx), (uint8_t)(add8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebx = (uint32_t)(add32(ebx, ebp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    ebp = (uint32_t)(add32(ebp, ebx, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, esp, &f));
    ebx = (uint32_t)(sbb32(ebx, edx, &f));
    esp = (uint32_t)(add32(esp, ecx, &f));
    SPILL(); rt_int3(c, 0x1D31EB9u);
    { SPILL(); rt_call(c, 0x1D31EBAu); return; }
}

void f_1D31EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D31EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_1D31EF1;
    goto L_1D31ED4;
L_1D31ED4:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((!f.cf && !f.zf)) goto L_1D31EEC;
    goto L_1D31EDC;
L_1D31EDC:
    if (f.cf) goto L_1D31EE4;
    goto L_1D31EDE;
L_1D31EDE:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(ecx, TL32((uint32_t)(esi)), &f);
    if (!f.cf) goto L_1D31EEC;
    goto L_1D31EE4;
L_1D31EE4:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D31EEC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D31EF1:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D31F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D31F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D31F89;
    goto L_1D31F0E;
L_1D31F0E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D31F26;
    goto L_1D31F1A;
L_1D31F1A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D31F39;
L_1D31F26:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D31F2F;
    goto L_1D31F2A;
L_1D31F2A:
    eax = (uint32_t)((uint32_t)0x1u);
L_1D31F2F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D31F5B;
    goto L_1D31F33;
L_1D31F33:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D31F33;
    goto L_1D31F39;
L_1D31F39:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D31F5B;
    goto L_1D31F3D;
L_1D31F3D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D31F50;
    goto L_1D31F41;
L_1D31F41:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D31F50;
    goto L_1D31F46;
L_1D31F46:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D31F5B;
L_1D31F50:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D31F50;
    goto L_1D31F5B;
L_1D31F5B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D31F80;
    goto L_1D31F70;
L_1D31F70:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D31F78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D31F80:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D31F87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D31F89:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D31F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D31F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD423Cu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D31FC0;
    goto L_1D31FA3;
L_1D31FA3:
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD423Cu)) | eax), &f)));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(eax));
L_1D31FC0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1D31FD4;
    goto L_1D31FC7;
L_1D31FC7:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D31FD4:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D31FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D31FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32028;
    goto L_1D32003;
L_1D32003:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32028:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1D32039;
    goto L_1D3202F;
L_1D3202F:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1D3203E;
L_1D32039:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D3203E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D3206B;
    goto L_1D32046;
L_1D32046:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D3206B:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D32083;
    goto L_1D3206F;
L_1D3206F:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D32083:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D320A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D320A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D32184;
    goto L_1D320C2;
L_1D320C2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1D320C3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D320DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D32130;
    goto L_1D320E4;
L_1D320E4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD423Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32118;
    goto L_1D320F3;
L_1D320F3:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD423Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(eax));
L_1D32118:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D32127;
    goto L_1D3211D;
L_1D3211D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1D3217A;
L_1D32127:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D3217A;
L_1D32130:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD423Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32164;
    goto L_1D3213F;
L_1D3213F:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD423Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ecx));
    goto L_1D32167;
L_1D32164:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1D32167:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1D32172;
    goto L_1D3216B;
L_1D3216B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1D32177;
L_1D32172:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32177:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1D3217A:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D320C3;
    goto L_1D32183;
L_1D32183:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D32184:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D32190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D32237;
    goto L_1D321A3;
L_1D321A3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D321BD;
    goto L_1D321AA;
L_1D321AA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1D321BD;
    goto L_1D321B1;
L_1D321B1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_1D321B8;
    goto L_1D321B4;
L_1D321B4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D321C8;
    goto L_1D321B8;
L_1D321B8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D321C8;
L_1D321BD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1D321C8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1D321D9;
    goto L_1D321D5;
L_1D321D5:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1D32226;
    goto L_1D321D9;
L_1D321D9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x1D321E3u; SPILL(); f_1D31F00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D321FD;
    goto L_1D321EA;
L_1D321EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1D321FD;
    goto L_1D321F1;
L_1D321F1:
    ecx = (uint32_t)(inc32(ecx, &f));
    if (f.sf) goto L_1D321F8;
    goto L_1D321F4;
L_1D321F4:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1D32208;
    goto L_1D321F8;
L_1D321F8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D32208;
L_1D321FD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
L_1D32208:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1D32218;
    goto L_1D32214;
L_1D32214:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1D32226;
    goto L_1D32218;
L_1D32218:
    { uint32_t v_ = 0x1D76590u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D32223u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D32226:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D32237:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx + 0x4u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D32250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32288;
    goto L_1D32263;
L_1D32263:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32288:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1D32299;
    goto L_1D3228F;
L_1D3228F:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1D3229E;
L_1D32299:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D3229E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D322CB;
    goto L_1D322A6;
L_1D322A6:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D322CB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D322E2;
    goto L_1D322CF;
L_1D322CF:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D322E2:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D32300(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32300:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D3233C;
    goto L_1D32312;
L_1D32312:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D3233F;
L_1D3233C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1D3233F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1D32351;
    goto L_1D32347;
L_1D32347:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1D32356;
L_1D32351:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32356:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32383;
    goto L_1D3235E;
L_1D3235E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32383:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1D32391;
    goto L_1D32387;
L_1D32387:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1D32396;
L_1D32391:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32396:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + ecx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D323D9;
    goto L_1D323B2;
L_1D323B2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D323DC;
L_1D323D9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1D323DC:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1D323EA;
    goto L_1D323E0;
L_1D323E0:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1D323EF;
L_1D323EA:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D323EF:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D32448;
    goto L_1D323F4;
L_1D323F4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32420;
    goto L_1D323F9;
L_1D323F9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D32423;
L_1D32420:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1D32423:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1D32431;
    goto L_1D32427;
L_1D32427:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1D32436;
L_1D32431:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32436:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
L_1D32448:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1D32498;
    goto L_1D3244F;
L_1D3244F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32476;
    goto L_1D32454;
L_1D32454:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32476:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1D32481;
    goto L_1D3247A;
L_1D3247A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_1D32486;
L_1D32481:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32486:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D32498:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1D324D3;
    goto L_1D3249D;
L_1D3249D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D324A5u; SPILL(); f_1D32250(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D324BF;
    goto L_1D324AC;
L_1D324AC:
    esp -= 4; M32(esp) = 0x1D324B1u; SPILL(); f_1D31F90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edi));
    goto L_1D324D6;
L_1D324BF:
    esp -= 4; M32(esp) = 0x1D324C4u; SPILL(); f_1D31F90(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1D324D6;
L_1D324D3:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1D324D6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1D324EE;
    goto L_1D324E7;
L_1D324E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_1D324EE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D32500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D3253C;
    goto L_1D32512;
L_1D32512:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D3253F;
L_1D3253C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1D3253F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1D32551;
    goto L_1D32547;
L_1D32547:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1D32556;
L_1D32551:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32556:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32582;
    goto L_1D3255D;
L_1D3255D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32582:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_1D32590;
    goto L_1D32586;
L_1D32586:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1D32595;
L_1D32590:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32595:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D325D8;
    goto L_1D325B1;
L_1D325B1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D325DB;
L_1D325D8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1D325DB:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1D325E9;
    goto L_1D325DF;
L_1D325DF:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1D325EE;
L_1D325E9:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D325EE:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D32649;
    goto L_1D325F4;
L_1D325F4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32620;
    goto L_1D325F9;
L_1D325F9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D32623;
L_1D32620:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1D32623:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1D32631;
    goto L_1D32627;
L_1D32627:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1D32636;
L_1D32631:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32636:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + eax + 0x8u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
L_1D32649:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1D32699;
    goto L_1D32650;
L_1D32650:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32677;
    goto L_1D32655;
L_1D32655:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32677:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1D32682;
    goto L_1D3267B;
L_1D3267B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_1D32687;
L_1D32682:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32687:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D32699:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1D326D4;
    goto L_1D3269E;
L_1D3269E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D326A6u; SPILL(); f_1D31FF0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D326C1;
    goto L_1D326AD;
L_1D326AD:
    esp -= 4; M32(esp) = 0x1D326B2u; SPILL(); f_1D31F90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(edi));
    goto L_1D326D7;
L_1D326C1:
    esp -= 4; M32(esp) = 0x1D326C6u; SPILL(); f_1D31F90(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx), (uint32_t)(edi));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1D326D7;
L_1D326D4:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1D326D7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1D326F0;
    goto L_1D326E9;
L_1D326E9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + eax + 0x8u), (uint32_t)(edi));
L_1D326F0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D32700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D327E3;
    goto L_1D32713;
L_1D32713:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1D32714:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D32729u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D32776;
    goto L_1D32730;
L_1D32730:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD423Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D3275E;
    goto L_1D32739;
L_1D32739:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD423Cu)) | eax), &f)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(eax));
L_1D3275E:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D3276D;
    goto L_1D32763;
L_1D32763:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + esi)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1D327D1;
L_1D3276D:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D327D1;
L_1D32776:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x10u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D32786u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D327DA;
    goto L_1D3278D;
L_1D3278D:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD423Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D327BB;
    goto L_1D32796;
L_1D32796:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD423Cu)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ecx));
    goto L_1D327BE;
L_1D327BB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1D327BE:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1D327C9;
    goto L_1D327C2;
L_1D327C2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1D327CE;
L_1D327C9:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D327CE:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1D327D1:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D32714;
    goto L_1D327DA;
L_1D327DA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D327E3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D327F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D327F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
L_1D32806:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1D3282A;
    goto L_1D3280A;
L_1D3280A:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ecx));
L_1D3282A:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D32838;
    goto L_1D3282E;
L_1D3282E:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D3283D;
L_1D32838:
    edx = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D3283D:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if (f.zf) goto L_1D3287C;
    goto L_1D32841;
L_1D32841:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1D32865;
    goto L_1D32845;
L_1D32845:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ecx));
L_1D32865:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D32873;
    goto L_1D32869;
L_1D32869:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D32806;
L_1D32873:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D32806;
L_1D3287C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D32880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D328B9;
    goto L_1D32899;
L_1D32899:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(esi));
L_1D328B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D328CA;
    goto L_1D328C0;
L_1D328C0:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1D328CF;
L_1D328CA:
    ecx = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D328CF:
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), edi, &f);
    if (f.zf) goto L_1D3298D;
    goto L_1D328D8;
L_1D328D8:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D328FD;
    goto L_1D328DD;
L_1D328DD:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(esi));
L_1D328FD:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D32909;
    goto L_1D32901;
L_1D32901:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1D3290E;
L_1D32909:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D3290E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_1D32911:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32936;
    goto L_1D32916;
L_1D32916:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(esi));
L_1D32936:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D32944;
    goto L_1D3293A;
L_1D3293A:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1D32949;
L_1D32944:
    ecx = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32949:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_1D32A1E;
    goto L_1D32951;
L_1D32951:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32976;
    goto L_1D32956;
L_1D32956:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(esi));
L_1D32976:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D32984;
    goto L_1D3297A;
L_1D3297A:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D32911;
L_1D32984:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D32911;
L_1D3298D:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D329B2;
    goto L_1D32992;
L_1D32992:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(esi));
L_1D329B2:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D329C0;
    goto L_1D329B6;
L_1D329B6:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx + 0x4u)), &f));
    goto L_1D329C5;
L_1D329C0:
    ecx = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D329C5:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D329D0u; SPILL(); f_1D31FF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D32A1C;
    goto L_1D329D4;
L_1D329D4:
    ecx = (uint32_t)(esi);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1D32A1C;
    goto L_1D329DA;
L_1D329DA:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD423Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32A05;
    goto L_1D329E3;
L_1D329E3:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD423Cu)) | eax), &f)));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(eax));
L_1D32A05:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx + 0x4u)), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D32A18u; SPILL(); f_1D31FF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D329D4;
    goto L_1D32A1C;
L_1D32A1C:
    eax = (uint32_t)(esi);
L_1D32A1E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D32A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32A30:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1D32AE6;
    goto L_1D32A3F;
L_1D32A3F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D32ADC;
    goto L_1D32A50;
L_1D32A50:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0x2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D32A55:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D32AC1;
    goto L_1D32A59;
L_1D32A59:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_1D32AC1;
    goto L_1D32A5E;
L_1D32A5E:
    (void)sub32(eax, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D32AC1;
    goto L_1D32A62;
L_1D32A62:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD423Cu)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1D32A88;
    goto L_1D32A6A;
L_1D32A6A:
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD423Cu)) | ebx), &f)));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(esi));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ebx));
L_1D32A88:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D32A96;
    goto L_1D32A8C;
L_1D32A8C:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x4u)), &f));
    goto L_1D32A9B;
L_1D32A96:
    edx = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32A9B:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1D32AC1;
    goto L_1D32AA4;
L_1D32AA4:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(ebx));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + edi), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ebx = (uint32_t)((uint32_t)0x1u);
L_1D32AC1:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1D32ADA;
    goto L_1D32AC8;
L_1D32AC8:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_1D32AD0;
    goto L_1D32ACB;
L_1D32ACB:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D32AD2;
    goto L_1D32AD0;
L_1D32AD0:
    eax = (uint32_t)(esi);
L_1D32AD2:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1D32A55;
    goto L_1D32ADA;
L_1D32ADA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D32ADC:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1D32AE6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D32AF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32AF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(esi, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.zf) goto L_1D32F1D;
    goto L_1D32B04;
L_1D32B04:
    goto L_1D32B13;
L_1D32B10:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D32B13:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1D32B47;
    goto L_1D32B22;
L_1D32B22:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ebx));
    goto L_1D32B4A;
L_1D32B47:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1D32B4A:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1D32B58;
    goto L_1D32B4E;
L_1D32B4E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32B5D;
L_1D32B58:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32B5D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32B85;
    goto L_1D32B65;
L_1D32B65:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ebx));
L_1D32B85:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1D32B91;
    goto L_1D32B89;
L_1D32B89:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32B96;
L_1D32B91:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32B96:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D32F22;
    goto L_1D32BA0;
L_1D32BA0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32BC5;
    goto L_1D32BA5;
L_1D32BA5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ebx));
L_1D32BC5:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1D32BD3;
    goto L_1D32BC9;
L_1D32BC9:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32BD8;
L_1D32BD3:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32BD8:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32C00;
    goto L_1D32BE0;
L_1D32BE0:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)(ebx));
L_1D32C00:
    (void)sub32(esi, edx, &f);
    if (f.zf) goto L_1D32C0E;
    goto L_1D32C04;
L_1D32C04:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32C13;
L_1D32C0E:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32C13:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D32C1Eu; SPILL(); f_1D32250(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D32D8B;
    goto L_1D32C2C;
L_1D32C2C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32C5B;
    goto L_1D32C31;
L_1D32C31:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D32C5E;
L_1D32C5B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1D32C5E:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1D32C6C;
    goto L_1D32C62;
L_1D32C62:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32C71;
L_1D32C6C:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32C71:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32C9E;
    goto L_1D32C79;
L_1D32C79:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32C9E:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1D32CAC;
    goto L_1D32CA2;
L_1D32CA2:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32CB1;
L_1D32CAC:
    ecx = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32CB1:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D32E15;
    goto L_1D32CBB;
L_1D32CBB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D32CC6u; SPILL(); f_1D31FF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D32D60;
    goto L_1D32CCE;
L_1D32CCE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D32CD9u; SPILL(); f_1D32300(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32D0B;
    goto L_1D32CE2;
L_1D32CE2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D32D0E;
L_1D32D0B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1D32D0E:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1D32D1A;
    goto L_1D32D12;
L_1D32D12:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32D1F;
L_1D32D1A:
    esi = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32D1F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32D4A;
    goto L_1D32D26;
L_1D32D26:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32D4A:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1D32D58;
    goto L_1D32D4E;
L_1D32D4E:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32D5D;
L_1D32D58:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32D5D:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1D32D60:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D32D86u; SPILL(); f_1D32500(c); RELOAD();
    goto L_1D32F11;
L_1D32D8B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32DBA;
    goto L_1D32D90;
L_1D32D90:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D32DBD;
L_1D32DBA:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1D32DBD:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1D32DCB;
    goto L_1D32DC1;
L_1D32DC1:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32DD0;
L_1D32DCB:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32DD0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32DFC;
    goto L_1D32DD7;
L_1D32DD7:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(edx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32DFC:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1D32E0A;
    goto L_1D32E00;
L_1D32E00:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32E0F;
L_1D32E0A:
    ecx = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32E0F:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D32E46;
    goto L_1D32E15;
L_1D32E15:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + edx + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + edx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_1D32F11;
L_1D32E46:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D32E51u; SPILL(); f_1D32250(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D32EEB;
    goto L_1D32E59;
L_1D32E59:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D32E64u; SPILL(); f_1D32500(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1DD423Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32E96;
    goto L_1D32E6D;
L_1D32E6D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
    goto L_1D32E99;
L_1D32E96:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1D32E99:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1D32EA5;
    goto L_1D32E9D;
L_1D32E9D:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32EAA;
L_1D32EA5:
    esi = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32EAA:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D32ED5;
    goto L_1D32EB1;
L_1D32EB1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1DD423Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD422Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4230u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4234u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1DD4238u), (uint32_t)((uint32_t)0x1u));
L_1D32ED5:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1D32EE3;
    goto L_1D32ED9;
L_1D32ED9:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1D32EE8;
L_1D32EE3:
    eax = (uint32_t)((uint32_t)0x1DD422Cu);
L_1D32EE8:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1D32EEB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    TS32((uint32_t)(esi + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D32F11u; SPILL(); f_1D32300(c); RELOAD();
L_1D32F11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (!f.zf) goto L_1D32B10;
    goto L_1D32F1D;
L_1D32F1D:
    ebx = (uint32_t)((uint32_t)0x1u);
L_1D32F22:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D32F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32F40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DCA120u);
    esp -= 4; M32(esp) = 0x1D32F4Bu; SPILL(); f_1D327F0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D32F7B;
    goto L_1D32F52;
L_1D32F52:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA124u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D32F69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DCA120u);
    esp -= 4; M32(esp) = 0x1D32F74u; SPILL(); f_1D32880(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D32F52;
    goto L_1D32F7B;
L_1D32F7B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D32F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D32F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D32FD7;
    goto L_1D32FAE;
L_1D32FAE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D32FC8;
    goto L_1D32FBA;
L_1D32FBA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D32FC3u; SPILL(); f_1D32AF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D32FC8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D32FD2u; SPILL(); f_1D32AF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D32FD7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1D32FE0u; SPILL(); f_1D32AF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D33050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3306Cu; SPILL(); f_1D320A0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D33073u; SPILL(); f_1D32190(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D33085u; SPILL(); f_1D32F80(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D330AE;
    goto L_1D33098;
L_1D33098:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
L_1D330AE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D330C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D330C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x114u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1D33105;
    goto L_1D330FB;
L_1D330FB:
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x1u);
L_1D33105:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D33112;
    goto L_1D3310B;
L_1D3310B:
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)) | (uint32_t)0x2u), &f));
L_1D33112:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3311F;
    goto L_1D33118;
L_1D33118:
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)) | (uint32_t)0x4u), &f));
L_1D3311F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1D3312D;
    goto L_1D33126;
L_1D33126:
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)) | (uint32_t)0x8u), &f));
L_1D3312D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DCA120u);
    esp -= 4; M32(esp) = 0x1D3313Eu; SPILL(); f_1D32700(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D33161;
    goto L_1D33143;
L_1D33143:
    edx = (uint32_t)(TL32((uint32_t)(0x1DCA124u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx + 0x1Cu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D3315Du; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D33161:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D33180u; SPILL(); f_1D310A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x158u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D331A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D331B4;
    goto L_1D331A5;
L_1D331A5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78B50u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D331B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D331B4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DCA120u);
    esp -= 4; M32(esp) = 0x1D331C5u; SPILL(); f_1D33050(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D331D8u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D331E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D331E1:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D331F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D331F1:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D33200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D3320E;
    goto L_1D33208;
L_1D33208:
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3320E:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD4494u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D3324F;
    goto L_1D33217;
L_1D33217:
    TS32((uint32_t)(0x1DD4494u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD4494u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1D73268u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D33227u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33247;
    goto L_1D3322B;
L_1D3322B:
    { uint32_t v_ = 0x1D78BF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D33232u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D33238u; SPILL(); f_1D61500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(0x1DD4490u), (uint8_t)(((uint8_t)eax)));
    goto L_1D3324E;
L_1D33247:
    TS8((uint32_t)(0x1DD4490u), (uint8_t)((uint8_t)0x0u));
L_1D3324E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D3324F:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x16Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D33264u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D33208;
    goto L_1D33268;
L_1D33268:
    TS32((uint32_t)(0x1DD4260u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD4260u)), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D33280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33280:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0xFFFF0200u, &f);
    if (!f.zf) goto L_1D33327;
    goto L_1D33293;
L_1D33293:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    if (f.zf) goto L_1D33327;
    goto L_1D3329C;
L_1D3329C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edi);
L_1D332A0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1Fu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    if (f.zf) goto L_1D332BE;
    goto L_1D332AD;
L_1D332AD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFDFu, &f));
    if (f.zf) goto L_1D332B9;
    goto L_1D332B4;
L_1D332B4:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_1D33325;
    goto L_1D332B7;
L_1D332B7:
    goto L_1D33313;
L_1D332B9:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    goto L_1D33319;
L_1D332BE:
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x4u)) & (uint32_t)0x78000000u), &f);
    if (!f.zf) goto L_1D33313;
    goto L_1D332C7;
L_1D332C7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Cu, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x18u), &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1D33313;
    goto L_1D332E1;
L_1D332E1:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x7FFu), &f));
    edx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32(0, &f));
L_1D332F0:
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & M32((uint32_t)(ebp + 0x8u))), &f));
    (void)sub32(ebx, edx, &f);
    if (!f.zf) goto L_1D332FD;
    goto L_1D332F9;
L_1D332F9:
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1D33307;
    goto L_1D332FD;
L_1D332FD:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_1D332F0;
    goto L_1D33305;
L_1D33305:
    goto L_1D33310;
L_1D33307:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x400000u), &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
L_1D33310:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D33313:
    edx = (uint32_t)(shr32(edx, (uint8_t)0x18u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
L_1D33319:
    edi = (uint32_t)((uint32_t)(edi + edx*4 + 0x4u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D332A0;
    goto L_1D33325;
L_1D33325:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D33327:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D33330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D33342;
    goto L_1D3333B;
L_1D3333B:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D33342:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D33376;
    goto L_1D33346;
L_1D33346:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEE08u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33353u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D33376;
    goto L_1D33357;
L_1D33357:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEE08u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD8u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33367u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D33376;
    goto L_1D3336B;
L_1D3336B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D33373u; SPILL(); f_1D33280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D33376:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD4494u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D333B5;
    goto L_1D3337F;
L_1D3337F:
    esi = (uint32_t)(TL32((uint32_t)(0x1D73268u)));
    TS32((uint32_t)(0x1DD4494u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD4494u)) | (uint32_t)0x1u), &f)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D3338Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D333AE;
    goto L_1D33392;
L_1D33392:
    { uint32_t v_ = 0x1D78BF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D33399u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3339Fu; SPILL(); f_1D61500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(0x1DD4490u), (uint8_t)(((uint8_t)eax)));
    goto L_1D333B5;
L_1D333AE:
    TS8((uint32_t)(0x1DD4490u), (uint8_t)((uint8_t)0x0u));
L_1D333B5:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1A8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D333CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D3333B;
    goto L_1D333D2;
L_1D333D2:
    TS32((uint32_t)(0x1DD4264u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD4264u)), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D33460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D77348u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1D78994u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33484u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D33490;
    goto L_1D3348A;
L_1D3348A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33490:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D334E7;
    goto L_1D33498;
L_1D33498:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D334ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_1D334E7;
    goto L_1D334B3;
L_1D334B3:
    if ((f.zf || f.sf != f.of)) goto L_1D334BA;
    goto L_1D334B5;
L_1D334B5:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D334E7;
    goto L_1D334BA;
L_1D334BA:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78C00u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D334C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D334DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D334E7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D334F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D334F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x9Cu)));
    esp += 4; SPILL(); return;
}

void f_1D33500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33500:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    esp += 4; SPILL(); return;
}

void f_1D33510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33510:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33530u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3353Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D33540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33540:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD4260u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD4264u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78C34u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D33558u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(0x1DD4260u), (uint32_t)(eax));
    TS32((uint32_t)(0x1DD4264u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1D33570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D33570;
L_1D331F0:
    SPILL(); rt_int3(c, 0x1D331F0u);
    { SPILL(); f_1D331F1(c); return; }
L_1D33570:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D3357C;
    goto L_1D33577;
L_1D33577:
    goto L_1D331F0;
L_1D3357C:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D33580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D33580;
L_1D331E0:
    SPILL(); rt_int3(c, 0x1D331E0u);
    { SPILL(); f_1D331E1(c); return; }
L_1D33580:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D3358C;
    goto L_1D33587;
L_1D33587:
    goto L_1D331E0;
L_1D3358C:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D33590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33590:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D335B1;
    goto L_1D3359A;
L_1D3359A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D335B1;
    goto L_1D335A3;
L_1D335A3:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D335B1;
    goto L_1D335A9;
L_1D335A9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D335B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D335B1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D335B7u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D335C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D335C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edi, esi, &f);
    if ((f.sf != f.of)) goto L_1D335F6;
    goto L_1D335D2;
L_1D335D2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D335D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(edi + esi));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1D335ED;
    goto L_1D335E8;
L_1D335E8:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    goto L_1D335F2;
L_1D335ED:
    if ((f.cf || f.zf)) goto L_1D335FE;
    goto L_1D335EF;
L_1D335EF:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_1D335F2:
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_1D335D5;
    goto L_1D335F6;
L_1D335F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D335FE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D33610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)0x1u);
    (void)sub32(edi, esi, &f);
    if ((f.sf != f.of)) goto L_1D33646;
    goto L_1D33622;
L_1D33622:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D33625:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)(edi + esi));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xFFFFFFF8u)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_1D3363D;
    goto L_1D33638;
L_1D33638:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    goto L_1D33642;
L_1D3363D:
    if ((f.cf || f.zf)) goto L_1D3364E;
    goto L_1D3363F;
L_1D3363F:
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
L_1D33642:
    (void)sub32(edi, esi, &f);
    if ((f.sf == f.of)) goto L_1D33625;
    goto L_1D33646;
L_1D33646:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3364E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D33660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D336EB;
    goto L_1D3366D;
L_1D3366D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D33682;
    goto L_1D33676;
L_1D33676:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D33682;
    goto L_1D3367D;
L_1D3367D:
    esi = (uint32_t)((uint32_t)0x3u);
L_1D33682:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1D33690;
    goto L_1D33686;
L_1D33686:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1D33690:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D336ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D336C0;
    goto L_1D336B2;
L_1D336B2:
    { uint32_t v_ = 0x1D75F68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D336BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D336C0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D336D8;
    goto L_1D336CF;
L_1D336CF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D336D8:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D336E7;
    goto L_1D336DD;
L_1D336DD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D336E0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D336E0;
    goto L_1D336E7;
L_1D336E7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D336EB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D336F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D336F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3377B;
    goto L_1D336FD;
L_1D336FD:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D33712;
    goto L_1D33706;
L_1D33706:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D33712;
    goto L_1D3370D;
L_1D3370D:
    esi = (uint32_t)((uint32_t)0x3u);
L_1D33712:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1D33720;
    goto L_1D33716;
L_1D33716:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1D33720:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax*4 + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3373Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D33750;
    goto L_1D33742;
L_1D33742:
    { uint32_t v_ = 0x1D75F68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D3374Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D33750:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D33768;
    goto L_1D3375F;
L_1D3375F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D33768:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D33777;
    goto L_1D3376D;
L_1D3376D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D33770:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D33770;
    goto L_1D33777;
L_1D33777:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3377B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D33780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3380B;
    goto L_1D3378D;
L_1D3378D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D337A2;
    goto L_1D33796;
L_1D33796:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D337A2;
    goto L_1D3379D;
L_1D3379D:
    esi = (uint32_t)((uint32_t)0x1u);
L_1D337A2:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1D337B0;
    goto L_1D337A6;
L_1D337A6:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1D337B0:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D337CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D337DE;
    goto L_1D337D0;
L_1D337D0:
    { uint32_t v_ = 0x1D75F68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D337DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D337DE:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D337F6;
    goto L_1D337ED;
L_1D337ED:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D337F6:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D33807;
    goto L_1D337FB;
L_1D337FB:
    goto L_1D33800;
L_1D33800:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D33800;
    goto L_1D33807;
L_1D33807:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3380B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D33810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3389B;
    goto L_1D3381D;
L_1D3381D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D33832;
    goto L_1D33826;
L_1D33826:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D33832;
    goto L_1D3382D;
L_1D3382D:
    esi = (uint32_t)((uint32_t)0x1u);
L_1D33832:
    (void)sub32(esi, eax, &f);
    if ((f.sf == f.of)) goto L_1D33840;
    goto L_1D33836;
L_1D33836:
    eax = (uint32_t)((uint32_t)(esi + eax + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1D33840:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(edi + 0x4u)), esi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x84u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3385Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D33871;
    goto L_1D33863;
L_1D33863:
    { uint32_t v_ = 0x1D75F68u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D3386Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D33871:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D33889;
    goto L_1D33880;
L_1D33880:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D33889:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D33897;
    goto L_1D3388E;
L_1D3388E:
    edi = (uint32_t)(edi);
L_1D33890:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D33890;
    goto L_1D33897;
L_1D33897:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3389B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D338A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D338A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D3392A;
    goto L_1D338AE;
L_1D338AE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D338C6;
    goto L_1D338BA;
L_1D338BA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D338D9;
L_1D338C6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D338CF;
    goto L_1D338CA;
L_1D338CA:
    eax = (uint32_t)((uint32_t)0x8u);
L_1D338CF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D338FB;
    goto L_1D338D3;
L_1D338D3:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D338D3;
    goto L_1D338D9;
L_1D338D9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D338FB;
    goto L_1D338DD;
L_1D338DD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D338F0;
    goto L_1D338E1;
L_1D338E1:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D338F0;
    goto L_1D338E6;
L_1D338E6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D338FB;
L_1D338F0:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D338F0;
    goto L_1D338FB;
L_1D338FB:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D33921;
    goto L_1D33911;
L_1D33911:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33919u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D33921:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D33928u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D3392A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D33930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D339BC;
    goto L_1D3393E;
L_1D3393E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D33956;
    goto L_1D3394A;
L_1D3394A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D33969;
L_1D33956:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D3395F;
    goto L_1D3395A;
L_1D3395A:
    eax = (uint32_t)((uint32_t)0x4u);
L_1D3395F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D3398B;
    goto L_1D33963;
L_1D33963:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D33963;
    goto L_1D33969;
L_1D33969:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D3398B;
    goto L_1D3396D;
L_1D3396D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D33980;
    goto L_1D33971;
L_1D33971:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D33980;
    goto L_1D33976;
L_1D33976:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D3398B;
L_1D33980:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D33980;
    goto L_1D3398B;
L_1D3398B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D339B3;
    goto L_1D339A3;
L_1D339A3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D339ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D339B3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D339BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D339BC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D339D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D339D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1D33A5C;
    goto L_1D339DE;
L_1D339DE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D339F6;
    goto L_1D339EA;
L_1D339EA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D33A09;
L_1D339F6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D339FF;
    goto L_1D339FA;
L_1D339FA:
    eax = (uint32_t)((uint32_t)0x4u);
L_1D339FF:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D33A2B;
    goto L_1D33A03;
L_1D33A03:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D33A03;
    goto L_1D33A09;
L_1D33A09:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1D33A2B;
    goto L_1D33A0D;
L_1D33A0D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D33A20;
    goto L_1D33A11;
L_1D33A11:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D33A20;
    goto L_1D33A16;
L_1D33A16:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1D33A2B;
L_1D33A20:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1D33A20;
    goto L_1D33A2B;
L_1D33A2B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D33A53;
    goto L_1D33A43;
L_1D33A43:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33A4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D33A53:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D33A5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1D33A5C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D33A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D33A70;
L_1D333E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3F800000u);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    { uint32_t v_ = 0x1DD4268u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0xFFFF0101u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x51u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0xA00F0000u));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x800F0000u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)((uint32_t)0xA0E40000u));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)((uint32_t)0xFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1A8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3344Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D33457u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D33A70:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD3EB4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33A80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D33AAC;
    goto L_1D33A84;
L_1D33A84:
    { uint32_t t_ = TL32((uint32_t)(0x1D73258u)); esp -= 4; M32(esp) = 0x1D33A8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = 0x1D78C70u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D33A9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D33AAC;
    goto L_1D33A9E;
L_1D33A9E:
    TS8((uint32_t)(esi + 0x128u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1D333E0;
L_1D33AAC:
    eax = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(esi + 0x128u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1D333E0;
}

void f_1D33AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    SPILL(); rt_int3(c, 0x1D33AC5u);
    { SPILL(); f_1D33AC6(c); return; }
}

void f_1D33AC6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33AC6:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D33ACDu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33AE4;
    goto L_1D33AD4;
L_1D33AD4:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1D78C64u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esi = (uint32_t)(eax);
    goto L_1D33AE6;
L_1D33AE4:
    esi = (uint32_t)(logic32(0, &f));
L_1D33AE6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33B04;
    goto L_1D33AED;
L_1D33AED:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D33B04;
    goto L_1D33AF6;
L_1D33AF6:
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D33B04;
    goto L_1D33AFC;
L_1D33AFC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D33B04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D33B04:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D33B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x9Cu)), esi, &f);
    if (f.zf) goto L_1D33B75;
    goto L_1D33B22;
L_1D33B22:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD449Cu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D33B57;
    goto L_1D33B2B;
L_1D33B2B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D7323Cu)));
    TS32((uint32_t)(0x1DD449Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD449Cu)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78C84u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73234u)); esp -= 4; M32(esp) = 0x1D33B45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D725B0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DD4498u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1D33B54u; SPILL(); f_1D60592(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D33B57:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD4498u)));
    TS32((uint32_t)(eax), (uint32_t)(inc32(TL32((uint32_t)(eax)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x170u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33B6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x9Cu), (uint32_t)(esi));
L_1D33B75:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33B80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0xA0u)), esi, &f);
    if (f.zf) goto L_1D33BE5;
    goto L_1D33B92;
L_1D33B92:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD44A4u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D33BC7;
    goto L_1D33B9B;
L_1D33B9B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D7323Cu)));
    TS32((uint32_t)(0x1DD44A4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD44A4u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78C9Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73234u)); esp -= 4; M32(esp) = 0x1D33BB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D725C0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DD44A0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1D33BC4u; SPILL(); f_1D60592(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D33BC7:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD44A0u)));
    TS32((uint32_t)(eax), (uint32_t)(inc32(TL32((uint32_t)(eax)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1ACu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D33BDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)(esi));
L_1D33BE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33C0B;
    goto L_1D33BFF;
L_1D33BFF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D33C0B;
    goto L_1D33C06;
L_1D33C06:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D33C21;
    goto L_1D33C0B;
L_1D33C0B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33C21:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D33C37;
    goto L_1D33C29;
L_1D33C29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33C37:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33C49;
    goto L_1D33C3D;
L_1D33C3D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D33C57;
L_1D33C49:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D33C57:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33C8B;
    goto L_1D33C7F;
L_1D33C7F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D33C8B;
    goto L_1D33C86;
L_1D33C86:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D33CA1;
    goto L_1D33C8B;
L_1D33C8B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33CA1:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D33CB7;
    goto L_1D33CA9;
L_1D33CA9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33CB7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33CC9;
    goto L_1D33CBD;
L_1D33CBD:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D33CD7;
L_1D33CC9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D33CD7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33CF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33D0B;
    goto L_1D33CFF;
L_1D33CFF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D33D0B;
    goto L_1D33D06;
L_1D33D06:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D33D21;
    goto L_1D33D0B;
L_1D33D0B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33D21:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D33D37;
    goto L_1D33D29;
L_1D33D29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33D37:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33D49;
    goto L_1D33D3D;
L_1D33D3D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D33D57;
L_1D33D49:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D33D57:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33D8B;
    goto L_1D33D7F;
L_1D33D7F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D33D8B;
    goto L_1D33D86;
L_1D33D86:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D33DA1;
    goto L_1D33D8B;
L_1D33D8B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33DA1:
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D33DB7;
    goto L_1D33DA9;
L_1D33DA9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33DB7:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D33DC9;
    goto L_1D33DBD;
L_1D33DBD:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    goto L_1D33DD7;
L_1D33DC9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D33DD7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33E41;
    goto L_1D33DFA;
L_1D33DFA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D33E41:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D33E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33E68;
    goto L_1D33E5C;
L_1D33E5C:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D33E68;
    goto L_1D33E63;
L_1D33E63:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D33E6E;
    goto L_1D33E68;
L_1D33E68:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33E6E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1D33E9B;
    goto L_1D33E7A;
L_1D33E7A:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)((uint32_t)(edi + esi*4));
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_1D33E9B;
    goto L_1D33E87;
L_1D33E87:
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(eax + ecx*4 + 0x8u));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33E9B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33EBB;
    goto L_1D33EA1;
L_1D33EA1:
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1D33EB5;
    goto L_1D33EA8;
L_1D33EA8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_1D33EC3;
    goto L_1D33EB5;
L_1D33EB5:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D33EA1;
    goto L_1D33EBB;
L_1D33EBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33EC3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33EE8;
    goto L_1D33EDC;
L_1D33EDC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1D33EE8;
    goto L_1D33EE3;
L_1D33EE3:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D33EEE;
    goto L_1D33EE8;
L_1D33EE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33EEE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_1D33F1B;
    goto L_1D33EFA;
L_1D33EFA:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    esi = (uint32_t)((uint32_t)(edi + esi*4));
    (void)sub32(edx, esi, &f);
    if (!f.cf) goto L_1D33F1B;
    goto L_1D33F07;
L_1D33F07:
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(eax + ecx*4 + 0x8u));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33F1B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33F3B;
    goto L_1D33F21;
L_1D33F21:
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_1D33F35;
    goto L_1D33F28;
L_1D33F28:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    (void)sub32(edx, ecx, &f);
    if (f.cf) goto L_1D33F43;
    goto L_1D33F35;
L_1D33F35:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D33F21;
    goto L_1D33F3B;
L_1D33F3B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33F43:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33F68;
    goto L_1D33F5C;
L_1D33F5C:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1D33F68;
    goto L_1D33F63;
L_1D33F63:
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D33F6E;
    goto L_1D33F68;
L_1D33F68:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33F6E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1D33F9A;
    goto L_1D33F79;
L_1D33F79:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x34u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(ecx, edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.cf) goto L_1D33F9A;
    goto L_1D33F87;
L_1D33F87:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x34u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + eax + 0x8u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33F9A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33FB9;
    goto L_1D33FA0;
L_1D33FA0:
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_1D33FB3;
    goto L_1D33FA7;
L_1D33FA7:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x34u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1D33FC0;
    goto L_1D33FB3;
L_1D33FB3:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D33FA0;
    goto L_1D33FB9;
L_1D33FB9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33FC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D33FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D33FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D33FE8;
    goto L_1D33FDC;
L_1D33FDC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1D33FE8;
    goto L_1D33FE3;
L_1D33FE3:
    (void)sub32(edx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D33FEE;
    goto L_1D33FE8;
L_1D33FE8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D33FEE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1D34020;
    goto L_1D33FF9;
L_1D33FF9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x84u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, esi, &f));
    (void)sub32(ecx, edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.cf) goto L_1D34020;
    goto L_1D3400A;
L_1D3400A:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x84u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edx + eax + 0x8u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D34020:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D34042;
    goto L_1D34026;
L_1D34026:
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_1D3403C;
    goto L_1D3402D;
L_1D3402D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x84u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, edx, &f));
    (void)sub32(ecx, esi, &f);
    if (f.cf) goto L_1D34049;
    goto L_1D3403C;
L_1D3403C:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D34026;
    goto L_1D34042;
L_1D34042:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D34049:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D34050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34060u; SPILL(); f_1D33B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D34070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34080u; SPILL(); f_1D33B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D34090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1D341F7;
    goto L_1D340A8;
L_1D340A8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D340CC;
    goto L_1D340B2;
L_1D340B2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D340CC;
    goto L_1D340B9;
L_1D340B9:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D340CC;
    goto L_1D340BE;
L_1D340BE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D340CAu; SPILL(); f_1D33BF0(c); RELOAD();
    goto L_1D340F5;
L_1D340CC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D340DA;
    goto L_1D340D2;
L_1D340D2:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1D340E4;
L_1D340DA:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D340E4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_1D340F5:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D3410B;
    goto L_1D340FE;
L_1D340FE:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D3410B;
    goto L_1D34102;
L_1D34102:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D3419A;
    goto L_1D3410B;
L_1D3410B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D34114u; SPILL(); f_1D33660(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D34137;
    goto L_1D3411D;
L_1D3411D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D34137;
    goto L_1D34124;
L_1D34124:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D34137;
    goto L_1D34129;
L_1D34129:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D34135u; SPILL(); f_1D33BF0(c); RELOAD();
    goto L_1D34160;
L_1D34137:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D34145;
    goto L_1D3413D;
L_1D3413D:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1D3414F;
L_1D34145:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D3414F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_1D34160:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D34172;
    goto L_1D34169;
L_1D34169:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D34172;
    goto L_1D3416D;
L_1D3416D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D3419A;
    goto L_1D34172;
L_1D34172:
    (void)sub32(TL32((uint32_t)(0x1DD44ACu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D3418F;
    goto L_1D3417B;
L_1D3417B:
    TS32((uint32_t)(0x1DD44ACu), (uint32_t)(inc32(TL32((uint32_t)(0x1DD44ACu)), &f)));
    { uint32_t v_ = 0x1D76558u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D3418Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D3418F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D3419A:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1D341CD;
    goto L_1D341A5;
L_1D341A5:
    (void)sub32(TL32((uint32_t)(0x1DD44A8u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D3418F;
    goto L_1D341AE;
L_1D341AE:
    TS32((uint32_t)(0x1DD44A8u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD44A8u)), &f)));
    { uint32_t v_ = 0x1D76524u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D341BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D341CD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D341E4;
    goto L_1D341D8;
L_1D341D8:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1D341E4;
    goto L_1D341DF;
L_1D341DF:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D341EB;
    goto L_1D341E4;
L_1D341E4:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_1D341FD;
L_1D341EB:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + ecx*4 + 0x8u));
    goto L_1D341FD;
L_1D341F7:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
L_1D341FD:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1D34211;
    goto L_1D34202;
L_1D34202:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D34211:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D34220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1D34387;
    goto L_1D34238;
L_1D34238:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D3425C;
    goto L_1D34242;
L_1D34242:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D3425C;
    goto L_1D34249;
L_1D34249:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D3425C;
    goto L_1D3424E;
L_1D3424E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D3425Au; SPILL(); f_1D33C70(c); RELOAD();
    goto L_1D34285;
L_1D3425C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D3426A;
    goto L_1D34262;
L_1D34262:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1D34274;
L_1D3426A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D34274:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_1D34285:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D3429B;
    goto L_1D3428E;
L_1D3428E:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D3429B;
    goto L_1D34292;
L_1D34292:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D3432A;
    goto L_1D3429B;
L_1D3429B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D342A4u; SPILL(); f_1D336F0(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D342C7;
    goto L_1D342AD;
L_1D342AD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D342C7;
    goto L_1D342B4;
L_1D342B4:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D342C7;
    goto L_1D342B9;
L_1D342B9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D342C5u; SPILL(); f_1D33C70(c); RELOAD();
    goto L_1D342F0;
L_1D342C7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D342D5;
    goto L_1D342CD;
L_1D342CD:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1D342DF;
L_1D342D5:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D342DF:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_1D342F0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D34302;
    goto L_1D342F9;
L_1D342F9:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D34302;
    goto L_1D342FD;
L_1D342FD:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D3432A;
    goto L_1D34302;
L_1D34302:
    (void)sub32(TL32((uint32_t)(0x1DD44B4u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D3431F;
    goto L_1D3430B;
L_1D3430B:
    TS32((uint32_t)(0x1DD44B4u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD44B4u)), &f)));
    { uint32_t v_ = 0x1D76558u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D3431Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D3431F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D3432A:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1D3435D;
    goto L_1D34335;
L_1D34335:
    (void)sub32(TL32((uint32_t)(0x1DD44B0u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D3431F;
    goto L_1D3433E;
L_1D3433E:
    TS32((uint32_t)(0x1DD44B0u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD44B0u)), &f)));
    { uint32_t v_ = 0x1D76524u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D3434Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D3435D:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D34374;
    goto L_1D34368;
L_1D34368:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1D34374;
    goto L_1D3436F;
L_1D3436F:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D3437B;
    goto L_1D34374;
L_1D34374:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_1D3438D;
L_1D3437B:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + ecx*4 + 0x8u));
    goto L_1D3438D;
L_1D34387:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(edx));
L_1D3438D:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1D343A1;
    goto L_1D34392;
L_1D34392:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D343A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D343B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D343B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1D34519;
    goto L_1D343C8;
L_1D343C8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D343EC;
    goto L_1D343D2;
L_1D343D2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D343EC;
    goto L_1D343D9;
L_1D343D9:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D343EC;
    goto L_1D343DE;
L_1D343DE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D343EAu; SPILL(); f_1D33CF0(c); RELOAD();
    goto L_1D34415;
L_1D343EC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D343FA;
    goto L_1D343F2;
L_1D343F2:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1D34404;
L_1D343FA:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D34404:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_1D34415:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D3442B;
    goto L_1D3441E;
L_1D3441E:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D3442B;
    goto L_1D34422;
L_1D34422:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D344BA;
    goto L_1D3442B;
L_1D3442B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D34434u; SPILL(); f_1D33780(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D34457;
    goto L_1D3443D;
L_1D3443D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D34457;
    goto L_1D34444;
L_1D34444:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D34457;
    goto L_1D34449;
L_1D34449:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D34455u; SPILL(); f_1D33CF0(c); RELOAD();
    goto L_1D34480;
L_1D34457:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D34465;
    goto L_1D3445D;
L_1D3445D:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1D3446F;
L_1D34465:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D3446F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_1D34480:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D34492;
    goto L_1D34489;
L_1D34489:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D34492;
    goto L_1D3448D;
L_1D3448D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D344BA;
    goto L_1D34492;
L_1D34492:
    (void)sub32(TL32((uint32_t)(0x1DD44BCu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D344AF;
    goto L_1D3449B;
L_1D3449B:
    TS32((uint32_t)(0x1DD44BCu), (uint32_t)(inc32(TL32((uint32_t)(0x1DD44BCu)), &f)));
    { uint32_t v_ = 0x1D76558u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D344ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D344AF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D344BA:
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x34u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(edx + ecx + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1D344EF;
    goto L_1D344C7;
L_1D344C7:
    (void)sub32(TL32((uint32_t)(0x1DD44B8u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D344AF;
    goto L_1D344D0;
L_1D344D0:
    TS32((uint32_t)(0x1DD44B8u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD44B8u)), &f)));
    { uint32_t v_ = 0x1D76524u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D344E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D344EF:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D34506;
    goto L_1D344FA;
L_1D344FA:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1D34506;
    goto L_1D34501;
L_1D34501:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D3450D;
    goto L_1D34506;
L_1D34506:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_1D3451F;
L_1D3450D:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x34u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x8u));
    goto L_1D3451F;
L_1D34519:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
L_1D3451F:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1D34533;
    goto L_1D34524;
L_1D34524:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D34533:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D34550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1D346BF;
    goto L_1D34568;
L_1D34568:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D3458C;
    goto L_1D34572;
L_1D34572:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D3458C;
    goto L_1D34579;
L_1D34579:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D3458C;
    goto L_1D3457E;
L_1D3457E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D3458Au; SPILL(); f_1D33D70(c); RELOAD();
    goto L_1D345B5;
L_1D3458C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D3459A;
    goto L_1D34592;
L_1D34592:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1D345A4;
L_1D3459A:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D345A4:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
L_1D345B5:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D345CB;
    goto L_1D345BE;
L_1D345BE:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D345CB;
    goto L_1D345C2;
L_1D345C2:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D3465A;
    goto L_1D345CB;
L_1D345CB:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D345D4u; SPILL(); f_1D33810(c); RELOAD();
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D345F7;
    goto L_1D345DD;
L_1D345DD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1D345F7;
    goto L_1D345E4;
L_1D345E4:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D345F7;
    goto L_1D345E9;
L_1D345E9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D345F5u; SPILL(); f_1D33D70(c); RELOAD();
    goto L_1D34620;
L_1D345F7:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D34605;
    goto L_1D345FD;
L_1D345FD:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    goto L_1D3460F;
L_1D34605:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D3460F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
L_1D34620:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1D34632;
    goto L_1D34629;
L_1D34629:
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1D34632;
    goto L_1D3462D;
L_1D3462D:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D3465A;
    goto L_1D34632;
L_1D34632:
    (void)sub32(TL32((uint32_t)(0x1DD44C4u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D3464F;
    goto L_1D3463B;
L_1D3463B:
    TS32((uint32_t)(0x1DD44C4u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD44C4u)), &f)));
    { uint32_t v_ = 0x1D76558u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D3464Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D3464F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D3465A:
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x84u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)((uint32_t)(edx + ecx + 0x8u));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_1D34692;
    goto L_1D3466A;
L_1D3466A:
    (void)sub32(TL32((uint32_t)(0x1DD44C0u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1D3464F;
    goto L_1D34673;
L_1D34673:
    TS32((uint32_t)(0x1DD44C0u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD44C0u)), &f)));
    { uint32_t v_ = 0x1D76524u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D34684u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D34692:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D346A9;
    goto L_1D3469D;
L_1D3469D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1D346A9;
    goto L_1D346A4;
L_1D346A4:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1D346B0;
    goto L_1D346A9;
L_1D346A9:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    goto L_1D346C8;
L_1D346B0:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x84u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x8u));
    goto L_1D346C8;
L_1D346BF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ecx));
L_1D346C8:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1D346DF;
    goto L_1D346CD;
L_1D346CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D346DF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D34700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34728u; SPILL(); f_1D57FE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3473Cu; SPILL(); f_1D58140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF6u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DD43ECu);
    esp -= 4; M32(esp) = 0x1D34757u; SPILL(); f_1D5BA30(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1D34780;
    goto L_1D34764;
L_1D34764:
    { uint32_t v_ = 0x1D78CE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D3476Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D3477Cu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D34780:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD43D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78CCCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D3479Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D347F2;
    goto L_1D347AA;
L_1D347AA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D347B0:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edx + edi + 0x4u)), &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(inc32(ecx, &f));
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D347DB;
    goto L_1D347C5;
L_1D347C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78CC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D347D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D347DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D347B0;
    goto L_1D347F2;
L_1D347F2:
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D347FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D34876;
    goto L_1D34808;
L_1D34808:
    { uint32_t v_ = 0x1D78CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D34813u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D34868;
    goto L_1D34823;
L_1D34823:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + edx + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + edx + 0x4u)), &f));
    eax = (uint32_t)((uint32_t)(edi + edx));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D34853;
    goto L_1D3483D;
L_1D3483D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78CC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D34850u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D34853:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D34823;
    goto L_1D34868;
L_1D34868:
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D34873u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D34876:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D34883u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D34890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34890:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D348B9u; SPILL(); f_1D57FE0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D348CDu; SPILL(); f_1D58140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF6u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DD43ECu);
    esp -= 4; M32(esp) = 0x1D348E8u; SPILL(); f_1D5BA30(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1D34913;
    goto L_1D348F5;
L_1D348F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78D20u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D34901u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D3490Fu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D34913:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DD43D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78CCCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D3492Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D34982;
    goto L_1D3493C;
L_1D3493C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1D34940:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edx + edi + 0x4u)), &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(inc32(ecx, &f));
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D3496B;
    goto L_1D34955;
L_1D34955:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78CC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D34968u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D3496B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1D34940;
    goto L_1D34982;
L_1D34982:
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D3498Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D34A06;
    goto L_1D34998;
L_1D34998:
    { uint32_t v_ = 0x1D78CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D349A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D349F8;
    goto L_1D349B3;
L_1D349B3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + edx + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(edi + edx + 0x4u)), &f));
    eax = (uint32_t)((uint32_t)(edi + edx));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D349E3;
    goto L_1D349CD;
L_1D349CD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78CC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D349E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D349E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D349B3;
    goto L_1D349F8;
L_1D349F8:
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73244u)); esp -= 4; M32(esp) = 0x1D34A03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D34A06:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D34A13u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D34A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34A20:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1D34A3A;
    goto L_1D34A29;
L_1D34A29:
    esp = (uint32_t)((uint32_t)(esp));
L_1D34A30:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1D34A30;
    goto L_1D34A3A;
L_1D34A3A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1D34A4B;
    goto L_1D34A41;
L_1D34A41:
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_1D34A41;
    goto L_1D34A4B;
L_1D34A4B:
    esp += 4; SPILL(); return;
}

void f_1D34A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34A50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D34A73;
    goto L_1D34A61;
L_1D34A61:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34A6Au; SPILL(); f_1D33B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D34A73:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D34A87;
    goto L_1D34A7D;
L_1D34A7D:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D34A87:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x18u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1D34B5C;
    goto L_1D34A91;
L_1D34A91:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D34B4F;
    goto L_1D34AA2;
L_1D34AA2:
    (void)sub8(TL8((uint32_t)(ebx + 0x128u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_1D34ADB;
    goto L_1D34AAA;
L_1D34AAA:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(eax + edx*8));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    esp -= 4; M32(esp) = 0x1D34AC4u; SPILL(); f_1D5B1A0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x1D34ACBu; SPILL(); f_1D33200(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D34B4F;
    goto L_1D34ADB;
L_1D34ADB:
    (void)sub8(TL8((uint32_t)(0x1DCA1D9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D34B4F;
    goto L_1D34AE4;
L_1D34AE4:
    edi = (uint32_t)(TL32((uint32_t)(0x1D7325Cu)));
    { uint32_t v_ = 0x1D78E98u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1DCA1D9u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34AF8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D78D70u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34AFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    esp -= 4; M32(esp) = 0x1D34B1Bu; SPILL(); f_1D5B1A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78D48u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34B23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    esp -= 4; M32(esp) = 0x1D34B3Fu; SPILL(); f_1D5B1A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34B45u; SPILL(); f_1D34700(c); RELOAD();
    { uint32_t v_ = 0x1D78E98u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34B4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D34B4F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D34B5Cu; SPILL(); f_1D33B10(c); RELOAD();
L_1D34B5C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D34B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D34B93;
    goto L_1D34B81;
L_1D34B81:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34B8Au; SPILL(); f_1D33B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D34B93:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D34BD5;
    goto L_1D34B9E;
L_1D34B9E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34BA7u; SPILL(); f_1D33B80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    esp -= 4; M32(esp) = 0x1D34BBDu; SPILL(); f_1D5B1A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D79038u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D34BC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D34BD5:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x18u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1D34BF2;
    goto L_1D34BDB;
L_1D34BDB:
    { uint32_t v_ = 0x1D78FFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D34BE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D34BF2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D34CB3;
    goto L_1D34C03;
L_1D34C03:
    (void)sub8(TL8((uint32_t)(ebx + 0x128u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1D34C3F;
    goto L_1D34C0B;
L_1D34C0B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + eax*8));
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x1D34C25u; SPILL(); f_1D5B1A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x1D34C2Fu; SPILL(); f_1D33330(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    TS32((uint32_t)(ecx + edx*4), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D34CB3;
    goto L_1D34C3F;
L_1D34C3F:
    (void)sub8(TL8((uint32_t)(0x1DCA1DAu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D34CB3;
    goto L_1D34C48;
L_1D34C48:
    edi = (uint32_t)(TL32((uint32_t)(0x1D7325Cu)));
    { uint32_t v_ = 0x1D78E98u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x1DCA1DAu), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34C5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D78ED0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34C63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x1D34C7Fu; SPILL(); f_1D5B1A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D78D48u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34C87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL16((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x1D34CA3u; SPILL(); f_1D5B1A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34CA9u; SPILL(); f_1D34700(c); RELOAD();
    { uint32_t v_ = 0x1D78E98u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34CB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1D34CB3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D34CC0u; SPILL(); f_1D33B80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D34E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D34E70;
L_1D34CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1D73244u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = 0x1D791DCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34CEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x108u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D34D5E;
    goto L_1D34CF8;
L_1D34CF8:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D34D07;
    goto L_1D34CFE;
L_1D34CFE:
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)((uint32_t)0x0u));
    goto L_1D34D0D;
L_1D34D07:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
L_1D34D0D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D34D1E;
    goto L_1D34D14;
L_1D34D14:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    goto L_1D34D20;
L_1D34D1E:
    ebx = (uint32_t)(logic32(0, &f));
L_1D34D20:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x64u, &f));
    esp -= 4; M32(esp) = 0x1D34D35u; SPILL(); f_1D5B1A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D79198u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34D4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D34CF8;
    goto L_1D34D5B;
L_1D34D5B:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D34D5E:
    { uint32_t v_ = 0x1D7405Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34D65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1D34DCA;
    goto L_1D34D77;
L_1D34D77:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    esp -= 4; M32(esp) = 0x1D34D88u; SPILL(); f_1D5B1A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D79150u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34D9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D79148u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34DA6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34DB2u; SPILL(); f_1D34890(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), &f)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D34D77;
    goto L_1D34DC8;
L_1D34DC8:
    eax = (uint32_t)(logic32(0, &f));
L_1D34DCA:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_1D34E2E;
    goto L_1D34DD7;
L_1D34DD7:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x64u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D34DE0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x1D34DF1u; SPILL(); f_1D5B1A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D79100u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34E08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1D79148u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34E0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D34E1Bu; SPILL(); f_1D34890(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFF0u)), &f)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D34DE0;
    goto L_1D34E2E;
L_1D34E2E:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D790DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34E39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D790BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34E44u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7909Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34E4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7907Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1D34E5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D34E70:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DCA154u)));
    goto L_1D34CD0;
}

void f_1D34EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34EF0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1D34F23;
    goto L_1D34F00;
L_1D34F00:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D34F1C;
    goto L_1D34F06;
L_1D34F06:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D34F16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D34F1C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D34F23:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1D34F4F;
    goto L_1D34F2E;
L_1D34F2E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D34F48;
    goto L_1D34F32;
L_1D34F32:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D34F42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D34F48:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D34F4F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D34F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34F60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1D34F93;
    goto L_1D34F70;
L_1D34F70:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D34F8C;
    goto L_1D34F76;
L_1D34F76:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D34F86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D34F8C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D34F93:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1D34FBF;
    goto L_1D34F9E;
L_1D34F9E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D34FB8;
    goto L_1D34FA2;
L_1D34FA2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D34FB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D34FB8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D34FBF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

