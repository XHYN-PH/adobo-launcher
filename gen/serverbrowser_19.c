#include "funcs_serverbrowser.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2C78D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C78D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(ebx + 0x22Cu)), edi, &f);
    if (f.zf) goto L_2C79058;
    goto L_2C78D7B;
L_2C78D7B:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0x36Cu));
    eax = (uint32_t)((uint32_t)(ebx + 0x368u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78D97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x22Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x368u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78DACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78DB3u; SPILL(); f_2C25980(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x370u));
    esp -= 4; M32(esp) = 0x2C78DBEu; SPILL(); f_2C269A0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78DDF;
    goto L_2C78DC2;
L_2C78DC2:
    ecx = (uint32_t)((uint32_t)(ebx + 0x370u));
    esp -= 4; M32(esp) = 0x2C78DCDu; SPILL(); f_2C269A0(c); RELOAD();
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C78DDF;
    goto L_2C78DD1;
L_2C78DD1:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78DDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C78DDF:
    { uint32_t v_ = 0x420u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78DE9u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C78DFF;
    goto L_2C78DF0;
L_2C78DF0:
    { uint32_t v_ = 0x2CB2A04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78DFDu; SPILL(); f_2C56790(c); RELOAD();
    goto L_2C78E01;
L_2C78DFF:
    eax = (uint32_t)(logic32(0, &f));
L_2C78E01:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x370u));
    esp -= 4; M32(esp) = 0x2C78E0Du; SPILL(); f_2C269E0(c); RELOAD();
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78E14u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2C78E36;
    goto L_2C78E1B;
L_2C78E1B:
    { uint32_t v_ = 0x2CA10B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB27C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78E31u; SPILL(); f_2C16C20(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_2C78E39;
L_2C78E36:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
L_2C78E39:
    ecx = (uint32_t)((uint32_t)(ebx + 0x370u));
    esp -= 4; M32(esp) = 0x2C78E44u; SPILL(); f_2C269A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA10B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA10B0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C78E60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C78E78u; SPILL(); f_2C56DF0(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x2C24160u);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C78F47;
    goto L_2C78EA9;
L_2C78EA9:
    esp = (uint32_t)((uint32_t)(esp));
L_2C78EB0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78ECDu; SPILL(); f_2C76380(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    esp -= 4; M32(esp) = 0x2C78ED5u; SPILL(); f_2C76470(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    TS32((uint32_t)(esi + ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(esi + ecx + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C78F16;
    goto L_2C78F02;
L_2C78F02:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)(edx + edx*4));
    if (f.zf) goto L_2C78F10;
    goto L_2C78F0B;
L_2C78F0B:
    TS32((uint32_t)(ecx + edx*4), (uint32_t)(eax));
    goto L_2C78F19;
L_2C78F10:
    TS32((uint32_t)(ecx + edx*4 + 0x4u), (uint32_t)(eax));
    goto L_2C78F19;
L_2C78F16:
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
L_2C78F19:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    esp -= 4; M32(esp) = 0x2C78F22u; SPILL(); f_2C76D30(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), &f));
    esi = (uint32_t)((uint32_t)(esi + edi + 0x10u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C78F37;
    goto L_2C78F30;
L_2C78F30:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_2C78F37:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if ((f.sf != f.of)) goto L_2C78EB0;
    goto L_2C78F47;
L_2C78F47:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    esp -= 4; M32(esp) = 0x2C78F4Fu; SPILL(); f_2C76A60(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C78FC3;
    goto L_2C78F56;
L_2C78F56:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78F5Du; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C78F82;
    goto L_2C78F64;
L_2C78F64:
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    ecx = (uint32_t)(TL32((uint32_t)(edi + edx*4 + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98C94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB27C0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C78F7Du; SPILL(); f_2C16C20(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_2C78F89;
L_2C78F82:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_2C78F89:
    ecx = (uint32_t)((uint32_t)(ebx + 0x370u));
    esp -= 4; M32(esp) = 0x2C78F94u; SPILL(); f_2C269A0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((uint32_t)(esi + esi*4));
    ecx = (uint32_t)(TL32((uint32_t)(edi + edx*4 + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x364u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78FB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    esp -= 4; M32(esp) = 0x2C78FB9u; SPILL(); f_2C76B00(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C78F56;
    goto L_2C78FC3;
L_2C78FC3:
    ecx = (uint32_t)((uint32_t)(ebx + 0x370u));
    esp -= 4; M32(esp) = 0x2C78FCEu; SPILL(); f_2C269A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C78FD5u; SPILL(); f_2C53540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    esp -= 4; M32(esp) = 0x2C78FE0u; SPILL(); f_2C76C70(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), esi, &f);
    if ((f.sf != f.of)) goto L_2C79014;
    goto L_2C78FE7;
L_2C78FE7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C79014;
    goto L_2C78FEE;
L_2C78FEE:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C78FFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C79014;
    goto L_2C79004;
L_2C79004:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79014u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C79014:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if ((f.sf != f.of)) goto L_2C7903B;
    goto L_2C7901F;
L_2C7901F:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C79038;
    goto L_2C79023;
L_2C79023:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79033u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
L_2C79038:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
L_2C7903B:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if ((f.sf != f.of)) goto L_2C79057;
    goto L_2C79043;
L_2C79043:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C79057;
    goto L_2C79047;
L_2C79047:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79057u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C79057:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C79058:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C79060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7907Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C79083u; SPILL(); f_2C518A0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB22E4u));
    (void)sub8(TL8((uint32_t)(0x2CCD198u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C790BD;
    goto L_2C79093;
L_2C79093:
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD198u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C790A4u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9BF58u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C746C0u));
    esp -= 4; M32(esp) = 0x2C790B7u; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C790BD:
    (void)sub8(TL8((uint32_t)(0x2CCD199u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C790EF;
    goto L_2C790C5;
L_2C790C5:
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD199u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C790D6u; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9BF58u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C746C0u));
    esp -= 4; M32(esp) = 0x2C790E9u; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C790EF:
    (void)sub8(TL8((uint32_t)(0x2CCD19Au)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C79121;
    goto L_2C790F7;
L_2C790F7:
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD19Au), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C79108u; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9BF58u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C746C0u));
    esp -= 4; M32(esp) = 0x2C7911Bu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C79121:
    esp -= 4; M32(esp) = 0x2C79126u; SPILL(); f_2C77270(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7912Bu; SPILL(); f_2C77310(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79130u; SPILL(); f_2C773B0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79135u; SPILL(); f_2C77440(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7913Au; SPILL(); f_2C774D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7913Fu; SPILL(); f_2C77560(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79144u; SPILL(); f_2C77600(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79149u; SPILL(); f_2C77690(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7914Eu; SPILL(); f_2C77720(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79153u; SPILL(); f_2C777B0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79158u; SPILL(); f_2C77840(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7915Du; SPILL(); f_2C778D0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79162u; SPILL(); f_2C77960(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79167u; SPILL(); f_2C779F0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7916Cu; SPILL(); f_2C77A80(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79171u; SPILL(); f_2C77B10(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C79176u; SPILL(); f_2C77BB0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7917Bu; SPILL(); f_2C77C50(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x370u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x2C79196u; SPILL(); f_2C25A90(c); RELOAD();
    { uint32_t v_ = 0x1A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x12Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C791A7u; SPILL(); f_2C24BB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x228u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x374u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x378u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x37Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x380u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x22Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x260u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x264u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0x258u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2C791EAu; SPILL(); f_2C25A10(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2A10u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C791F8u; SPILL(); f_2C4F2C0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C791FFu; SPILL(); f_2C78450(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB14ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7920Cu; SPILL(); f_2C3EC30(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2CCD218u);
    esp -= 4; M32(esp) = 0x2C79217u; SPILL(); f_2C77CF0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C79220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79220:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB2A2Cu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C79252u; SPILL(); f_2C26A50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2C79260u; SPILL(); f_2C26A50(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x2C7926Au; SPILL(); f_2C26A50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C79280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79280:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2CB2A2Cu));
    esp += 4; SPILL(); return;
}

void f_2C79290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79290:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C792A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C792A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C792B9;
    goto L_2C792AF;
L_2C792AF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C792B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    goto L_2C792BB;
L_2C792B9:
    ebx = (uint32_t)(logic32(0, &f));
L_2C792BB:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x2C792C3u; SPILL(); f_2C26A30(c); RELOAD();
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_2C792E4;
    goto L_2C792C7;
L_2C792C7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x2C792D0u; SPILL(); f_2C26A50(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x2C792D8u; SPILL(); f_2C26A30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C792E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C792E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C792F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C792F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C792FEu; SPILL(); f_2C26A30(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (f.zf) goto L_2C793C6;
    goto L_2C79307;
L_2C79307:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C79361;
    goto L_2C7930F;
L_2C7930F:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C79316u; SPILL(); f_2C26A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79361;
    goto L_2C7931A;
L_2C7931A:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C79321u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7933F;
    goto L_2C79328;
L_2C79328:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5C98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7933Bu; SPILL(); f_2C16CE0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C79341;
L_2C7933F:
    edi = (uint32_t)(logic32(0, &f));
L_2C79341:
    esi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7934Eu; SPILL(); f_2C26A30(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79361u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C79361:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7936Cu; SPILL(); f_2C26A50(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C793C4;
    goto L_2C79372;
L_2C79372:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C79379u; SPILL(); f_2C26A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C793C4;
    goto L_2C7937D;
L_2C7937D:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C79384u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C793A2;
    goto L_2C7938B;
L_2C7938B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C98CB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5C98u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7939Eu; SPILL(); f_2C16CE0(c); RELOAD();
    edi = (uint32_t)(eax);
    goto L_2C793A4;
L_2C793A2:
    edi = (uint32_t)(logic32(0, &f));
L_2C793A4:
    esi = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C793B1u; SPILL(); f_2C26A30(c); RELOAD();
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C793C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C793C4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C793C6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C793D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C793D0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { SPILL(); f_2C26A30(c); return; }
}

void f_2C793E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C793E0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { SPILL(); f_2C26A30(c); return; }
}

void f_2C793F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C793F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2C79402u; SPILL(); f_2C25BB0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C79456;
    goto L_2C79406;
L_2C79406:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7940Fu; SPILL(); f_2C25BE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79449;
    goto L_2C79413;
L_2C79413:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x148u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79423u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C79449;
    goto L_2C79429;
L_2C79429:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79435u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C79449;
    goto L_2C79439;
L_2C79439:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79445u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7945F;
    goto L_2C79449;
L_2C79449:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edi = (uint32_t)(inc32(edi, &f));
    esp -= 4; M32(esp) = 0x2C79452u; SPILL(); f_2C25BB0(c); RELOAD();
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2C79406;
    goto L_2C79456;
L_2C79456:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7945F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C79470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79470:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2C7947Fu; SPILL(); f_2C25BB0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C794AD;
    goto L_2C79483;
L_2C79483:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7948Cu; SPILL(); f_2C25BE0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C794A0;
    goto L_2C79492;
L_2C79492:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7949Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C794B3;
    goto L_2C794A0;
L_2C794A0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edi = (uint32_t)(inc32(edi, &f));
    esp -= 4; M32(esp) = 0x2C794A9u; SPILL(); f_2C25BB0(c); RELOAD();
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_2C79483;
    goto L_2C794AD;
L_2C794AD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C794B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C794C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C794C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ecx + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C794D4u; SPILL(); f_2C26A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7955C;
    goto L_2C794DC;
L_2C794DC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C794EBu; SPILL(); f_2C26A30(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C794F7u; SPILL(); f_2C5B9F0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79506u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C7956E;
    goto L_2C7950C;
L_2C7950C:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79518u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7956C;
    goto L_2C7951C;
L_2C7951C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79528u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7952Fu; SPILL(); f_2C26A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79563;
    goto L_2C79533;
L_2C79533:
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C79540u; SPILL(); f_2C26A30(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C79549u; SPILL(); f_2C5B9F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79555u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7955C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C79563:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7956C:
    eax = (uint32_t)(edi);
L_2C7956E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C79580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C79592;
    goto L_2C7958B;
L_2C7958B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C79592:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7959Bu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C795B6;
    goto L_2C795A2;
L_2C795A2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5B2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C795B2u; SPILL(); f_2C156E0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_2C795B8;
L_2C795B6:
    esi = (uint32_t)(logic32(0, &f));
L_2C795B8:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C795CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C795E4;
    goto L_2C795D0;
L_2C795D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5B24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C795DEu; SPILL(); f_2C16140(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
L_2C795E4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C795EBu; SPILL(); f_2C168A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C79600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C7961B;
    goto L_2C79611;
L_2C79611:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7961B:
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C79625u; SPILL(); f_2C26A50(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xD0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79636u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2C79644:
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C796E1;
    goto L_2C79652;
L_2C79652:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7965Du; SPILL(); f_2C25BB0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C796CF;
    goto L_2C79661;
L_2C79661:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7966Au; SPILL(); f_2C25BE0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C796BA;
    goto L_2C79670;
L_2C79670:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7967Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C796BA;
    goto L_2C79680;
L_2C79680:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xDCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7968Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C796BA;
    goto L_2C79690;
L_2C79690:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79699u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C796BA;
    goto L_2C7969D;
L_2C7969D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C796A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C796C9;
    goto L_2C796AD;
L_2C796AD:
    if ((f.sf == f.of)) goto L_2C796BA;
    goto L_2C796AF;
L_2C796AF:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C796BA;
    goto L_2C796B4;
L_2C796B4:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_2C796BA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esp -= 4; M32(esp) = 0x2C796C3u; SPILL(); f_2C25BB0(c); RELOAD();
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_2C79661;
    goto L_2C796C7;
L_2C796C7:
    goto L_2C796CC;
L_2C796C9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_2C796CC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C796CF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C79777;
    goto L_2C796D9;
L_2C796D9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C7977F;
    goto L_2C796E1;
L_2C796E1:
    (void)sub8(TL8((uint32_t)(edi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C79750;
    goto L_2C796E7;
L_2C796E7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C796F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79750;
    goto L_2C796F8;
L_2C796F8:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79708u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79717u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.zf) goto L_2C79750;
    goto L_2C7971C;
L_2C7971C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79730u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7973Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79749u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C79763;
    goto L_2C7974D;
L_2C7974D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C79750:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x98967Fu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_2C79644;
L_2C79763:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79774u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C79777:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C798C9;
    goto L_2C7977F;
L_2C7977F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79787u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x2C79790u; SPILL(); f_2C26A50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7979Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C797A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79815;
    goto L_2C797AE;
L_2C797AE:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C797B5u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C797D0;
    goto L_2C797BC;
L_2C797BC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5B2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C797CCu; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C797D2;
L_2C797D0:
    ebx = (uint32_t)(logic32(0, &f));
L_2C797D2:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C797EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C79804;
    goto L_2C797EF;
L_2C797EF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5B24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C797FDu; SPILL(); f_2C16140(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(f.zf);
L_2C79804:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C7980Bu; SPILL(); f_2C168A0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C798B5;
    goto L_2C79815;
L_2C79815:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x2C7981Du; SPILL(); f_2C26A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79841;
    goto L_2C79821;
L_2C79821:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x2C79829u; SPILL(); f_2C26A30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79835u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C79841:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7984Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7985Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C798C9;
    goto L_2C7985F;
L_2C7985F:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C79866u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7987F;
    goto L_2C7986D;
L_2C7986D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA3768u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7987Du; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C79881;
L_2C7987F:
    eax = (uint32_t)(logic32(0, &f));
L_2C79881:
    fpush(c, 0.0);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C798A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C798A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C798B5:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C798C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C798C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C798C9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C798E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C798E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x2CCD22Cu), (uint32_t)(inc32(TL32((uint32_t)(0x2CCD22Cu)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C798FCu; SPILL(); f_2C26A50(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2C7991A;
    goto L_2C79906;
L_2C79906:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xD0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79917u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_2C7991A:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    goto L_2C79930;
L_2C79930:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xF423Fu);
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2C79944u; SPILL(); f_2C25BB0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C799BE;
    goto L_2C79948;
L_2C79948:
    goto L_2C79950;
L_2C79950:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C79959u; SPILL(); f_2C25BE0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C799A9;
    goto L_2C7995F;
L_2C7995F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7996Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C799A9;
    goto L_2C7996F;
L_2C7996F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xDCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7997Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C799A9;
    goto L_2C7997F;
L_2C7997F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79988u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C799A9;
    goto L_2C7998C;
L_2C7998C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79995u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C799B8;
    goto L_2C7999C;
L_2C7999C:
    if ((f.zf || f.sf != f.of)) goto L_2C799A9;
    goto L_2C7999E;
L_2C7999E:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf == f.of)) goto L_2C799A9;
    goto L_2C799A3;
L_2C799A3:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_2C799A9:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esp -= 4; M32(esp) = 0x2C799B2u; SPILL(); f_2C25BB0(c); RELOAD();
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_2C79950;
    goto L_2C799B6;
L_2C799B6:
    goto L_2C799BB;
L_2C799B8:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_2C799BB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C799BE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C79A7B;
    goto L_2C799C8;
L_2C799C8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C79A83;
    goto L_2C799D0;
L_2C799D0:
    (void)sub8(TL8((uint32_t)(edi + 0x14u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C79A48;
    goto L_2C799D6;
L_2C799D6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C799E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79A48;
    goto L_2C799E7;
L_2C799E7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C799FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79A06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), eax, &f);
    if (f.zf) goto L_2C79A48;
    goto L_2C79A0B;
L_2C79A0B:
    (void)sub32(TL32((uint32_t)(0x2CCD22Cu)), (uint32_t)0xFu, &f);
    if ((f.sf == f.of)) goto L_2C79A48;
    goto L_2C79A14;
L_2C79A14:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79A28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79A36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79A41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C79A58;
    goto L_2C79A45;
L_2C79A45:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C79A48:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_2C79930;
L_2C79A58:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79A69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CCD22Cu), (uint32_t)(dec32(TL32((uint32_t)(0x2CCD22Cu)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C79A7B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C79BC8;
    goto L_2C79A83;
L_2C79A83:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79A8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x2C79A94u; SPILL(); f_2C26A50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79A9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79AABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79B19;
    goto L_2C79AB2;
L_2C79AB2:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C79AB9u; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79AD4;
    goto L_2C79AC0;
L_2C79AC0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5B2Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C79AD0u; SPILL(); f_2C156E0(c); RELOAD();
    ebx = (uint32_t)(eax);
    goto L_2C79AD6;
L_2C79AD4:
    ebx = (uint32_t)(logic32(0, &f));
L_2C79AD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79AEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C79B08;
    goto L_2C79AF3;
L_2C79AF3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA5B24u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C79B01u; SPILL(); f_2C16140(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(f.zf);
L_2C79B08:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2C79B0Fu; SPILL(); f_2C168A0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C79BB4;
    goto L_2C79B19;
L_2C79B19:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x2C79B21u; SPILL(); f_2C26A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79B3A;
    goto L_2C79B25;
L_2C79B25:
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x2C79B2Du; SPILL(); f_2C26A30(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    goto L_2C79BC4;
L_2C79B3A:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79B47u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79B54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79BC8;
    goto L_2C79B58;
L_2C79B58:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C79B5Fu; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79B78;
    goto L_2C79B66;
L_2C79B66:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA3768u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C79B76u; SPILL(); f_2C156E0(c); RELOAD();
    goto L_2C79B7A;
L_2C79B78:
    eax = (uint32_t)(logic32(0, &f));
L_2C79B7A:
    fpush(c, 0.0);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(0x2CC7AD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79B9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79BA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CCD22Cu), (uint32_t)(dec32(TL32((uint32_t)(0x2CCD22Cu)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C79BB4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79BC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
L_2C79BC4:
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79BC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C79BC8:
    TS32((uint32_t)(0x2CCD22Cu), (uint32_t)(dec32(TL32((uint32_t)(0x2CCD22Cu)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xBu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C79BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x2C79BF4u; SPILL(); f_2C26A50(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C79C21;
    goto L_2C79BFB;
L_2C79BFB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C79C03u; SPILL(); f_2C79580(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C79C0B;
    goto L_2C79C07;
L_2C79C07:
    edi = (uint32_t)(ebx);
    goto L_2C79C21;
L_2C79C0B:
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2C79C13u; SPILL(); f_2C26A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C79C21;
    goto L_2C79C17;
L_2C79C17:
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    esp -= 4; M32(esp) = 0x2C79C1Fu; SPILL(); f_2C26A30(c); RELOAD();
    edi = (uint32_t)(eax);
L_2C79C21:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79C2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C79C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79C40:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2CA2210u));
    esp += 4; SPILL(); return;
}

void f_2C79C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C79C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C79C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C79CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C79CB0u: goto L_2C79CB0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C79CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C79CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x10u, &f));
    esi = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79D11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C79D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C79D20u: goto L_2C79D20; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C79D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79D6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C79D80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79D80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79DAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C79DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(add32(edi, eax, &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79DEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C79E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C79E2C;
    goto L_2C79E0F;
L_2C79E0F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)(sub32(edx, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2C79E17:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + eax), (uint32_t)(add32(TL32((uint32_t)(edx + eax)), ebx, &f)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), ebx, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_2C79E17;
    goto L_2C79E28;
L_2C79E28:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C79E2C:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79E3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C79E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C79E50u: goto L_2C79E50; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C79E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x18u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x10u, &f));
    esi = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    esi = (uint32_t)(((uint8_t)ebx));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79EA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C79EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C79EB0u: goto L_2C79EB0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C79ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xCu)), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79EF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C79F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79F1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C79F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xCu)), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79F41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79F58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C79F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79F76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C79F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xCu)), &f));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C79FA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C79FB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C79FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79FC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C79FC0u: goto L_2C79FC0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C79FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C79FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C79FE0u: goto L_2C79FE0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7A000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A011u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7A020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7A030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A030:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C7A040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A040:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C7A050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A050:
    esp += 8; SPILL(); return;
}

void f_2C7A060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A060:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2C7A070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A070:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esp += 4; SPILL(); return;
}

void f_2C7A080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A080:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esp += 4; SPILL(); return;
}

void f_2C7A090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB2A5Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x64u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A0C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7A0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CA2210u));
    if (f.zf) goto L_2C7A0EB;
    goto L_2C7A0E2;
L_2C7A0E2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7A0E8u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C7A0EB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7A100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A100:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x218u)));
    esp += 4; SPILL(); return;
}

void f_2C7A180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A180:
    eax = (uint32_t)((uint32_t)0x2CB2B34u);
    esp += 4; SPILL(); return;
}

void f_2C7A190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7A1A5u; SPILL(); f_2C24BB0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x380u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A1B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C7A1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A1C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x14Fu)));
    esp += 4; SPILL(); return;
}

void f_2C7A1D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A1D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x178u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x16Cu)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(ecx));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A20Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(esi + 0x174u)), edi, &f);
    if (f.zf) goto L_2C7A222;
    goto L_2C7A216;
L_2C7A216:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x388u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A222u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7A222:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7A230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A230:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x174u)));
    esp += 4; SPILL(); return;
}

void f_2C7A240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A240:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x380u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A24Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C26150(c); return; }
}

void f_2C7A260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A27Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(dec32(ecx, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x16Cu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)eax;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x178u));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edx;
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2C7A2DB;
    goto L_2C7A2BF;
L_2C7A2BF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[6] = c->xmm[3];
    c->xmm[5].f[0] = (float)(int32_t)edx;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[6].f[0];
    goto L_2C7A2DE;
L_2C7A2DB:
    c->xmm[5] = c->xmm[2];
L_2C7A2DE:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2C7A35D;
    goto L_2C7A2E3;
L_2C7A2E3:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2C7A2F0;
    goto L_2C7A2E8;
L_2C7A2E8:
    c->xmm[3].u[0] = M32((uint32_t)(0x2C9CEC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_2C7A2F0:
    (void)sub8(TL8((uint32_t)(esi + 0x14Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7A301;
    goto L_2C7A2F9;
L_2C7A2F9:
    c->xmm[2] = c->xmm[1];
    c->xmm[1] = c->xmm[4];
    goto L_2C7A304;
L_2C7A301:
    c->xmm[2] = c->xmm[4];
L_2C7A304:
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[3] = c->xmm[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2C7A317;
    goto L_2C7A314;
L_2C7A314:
    c->xmm[3] = c->xmm[2];
L_2C7A317:
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    if ((f.cf || f.zf)) goto L_2C7A35D;
    goto L_2C7A349;
L_2C7A349:
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(edx));
L_2C7A35D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A366u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7A370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A38Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x178u)));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[6].f[0] = (float)(int32_t)edx;
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x16Cu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)edi;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x154u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    if ((f.cf || f.zf)) goto L_2C7A45B;
    goto L_2C7A3FC;
L_2C7A3FC:
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2C7A40E;
    goto L_2C7A401;
L_2C7A401:
    c->xmm[2].u[0] = M32((uint32_t)(0x2C9CEC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
L_2C7A40E:
    (void)sub8(TL8((uint32_t)(esi + 0x14Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7A41F;
    goto L_2C7A417;
L_2C7A417:
    c->xmm[5] = c->xmm[1];
    c->xmm[1] = c->xmm[6];
    goto L_2C7A422;
L_2C7A41F:
    c->xmm[5] = c->xmm[6];
L_2C7A422:
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2C7A435;
    goto L_2C7A432;
L_2C7A432:
    c->xmm[0] = c->xmm[5];
L_2C7A435:
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[7].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2C7A447;
    goto L_2C7A442;
L_2C7A442:
    c->xmm[0] = c->xmm[7];
    goto L_2C7A456;
L_2C7A447:
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[0] = c->xmm[4];
L_2C7A456:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
L_2C7A45B:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) + (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    ST(0) = ST(0) - (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF0u));
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x2CA5B9Cu));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_2C7A47B;
    goto L_2C7A475;
L_2C7A475:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    goto L_2C7A492;
L_2C7A47B:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x2CA5B98u));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
L_2C7A492:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7A4A0;
    goto L_2C7A49E;
L_2C7A49E:
    eax = (uint32_t)(ecx);
L_2C7A4A0:
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_2C7A4B0;
    goto L_2C7A4AA;
L_2C7A4AA:
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(edx));
L_2C7A4B0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7A4C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A4C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A4DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x14Fu)), (uint8_t)0x0u, &f);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x178u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    if (f.zf) goto L_2C7A4FB;
    goto L_2C7A4F4;
L_2C7A4F4:
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    goto L_2C7A500;
L_2C7A4FB:
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u));
L_2C7A500:
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(0x2C9AAC8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_2C7A524;
    goto L_2C7A509;
L_2C7A509:
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)TL32((uint32_t)(esi + 0x17Cu));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_2C7A524;
    goto L_2C7A51D;
L_2C7A51D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7A524:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7A530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A530:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7A53Au; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7A568;
    goto L_2C7A541;
L_2C7A541:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA3304u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA04D4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7A559u; SPILL(); f_2C16CE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A566u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7A568:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A577u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7A580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A580:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7A58Au; SPILL(); f_2C156C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7A5B8;
    goto L_2C7A591;
L_2C7A591:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA3304u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CAF5BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7A5A9u; SPILL(); f_2C16CE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A5B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7A5B8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A5C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7A5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A5D0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x170u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x16Cu)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7A5E3;
    goto L_2C7A5E0;
L_2C7A5E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_2C7A5E3:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x178u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esp += 4; SPILL(); return;
}

void f_2C7A5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A60Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x378u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A619u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7A722;
    goto L_2C7A621;
L_2C7A621:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A634u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7A64D;
    goto L_2C7A63D;
L_2C7A63D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x194u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)0x2u);
    goto L_2C7A674;
L_2C7A64D:
    (void)sub8(TL8((uint32_t)(esi + 0x151u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7A674;
    goto L_2C7A656;
L_2C7A656:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x37Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A662u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7A674;
    goto L_2C7A666;
L_2C7A666:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)0x1u);
L_2C7A674:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A686u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x14Fu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + edi*4 + 0x184u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x180u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    if (f.zf) goto L_2C7A6E7;
    goto L_2C7A6A7;
L_2C7A6A7:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A6BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C7A720;
    goto L_2C7A6C2;
L_2C7A6C2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A6E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7A6E7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(sub32(edx, edi, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A6FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C7A720;
    goto L_2C7A702;
L_2C7A702:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A720u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7A720:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7A722:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7A730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A730:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A74Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xF0u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A767u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A771u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7AD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A78Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7A7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A7A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) { eax = (uint32_t)(ecx); }
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x174u)));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A7D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A7E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C7A7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A7F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x16Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x170u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C7A810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7A926;
    goto L_2C7A826;
L_2C7A826:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x12Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A83Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(esi + 0x14Fu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    if (f.zf) goto L_2C7A8A0;
    goto L_2C7A850;
L_2C7A850:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x168u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(edi + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(ecx));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7A8D5;
    goto L_2C7A875;
L_2C7A875:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x178u)), &f));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A89Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2C7A8D5;
L_2C7A8A0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x164u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)((uint32_t)(edi + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(ecx));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7A8D5;
    goto L_2C7A8C5;
L_2C7A8C5:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(edx));
L_2C7A8D5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2C7A8FE;
    goto L_2C7A8E0;
L_2C7A8E0:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(sub32(TL32((uint32_t)(esi + 0x158u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x154u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A8FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7A8FE:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A90Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x384u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A91Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x388u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A926u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7A926:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C7A930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7A930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A950u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7A95Fu; SPILL(); f_2C25980(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x14Fu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (!f.zf) goto L_2C7A974;
    goto L_2C7A971;
L_2C7A971:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C7A974:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7A9D6;
    goto L_2C7A978;
L_2C7A978:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x158u)), &f);
    if ((f.sf == f.of)) goto L_2C7A9D2;
    goto L_2C7A980;
L_2C7A980:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    TS8((uint32_t)(esi + 0x150u), (uint8_t)((uint8_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7A997u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A99Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x154u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x158u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x164u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7A9D2:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C7A9FE;
    goto L_2C7A9D6;
L_2C7A9D6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A9E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(esi + 0x178u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7A9F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7A9FE:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x158u)), &f);
    if ((f.sf != f.of)) goto L_2C7AA27;
    goto L_2C7AA06;
L_2C7AA06:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AA12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AA27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7AA27:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7AA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AA30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1A4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C7AA30u: goto L_2C7AA30; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7AA40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AA40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x150u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7AA6E;
    goto L_2C7AA4C;
L_2C7AA4C:
    TS8((uint32_t)(esi + 0x150u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AA62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x38Cu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AA6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7AA6E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7AA80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AA80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x154u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x158u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C7AAA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AAA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x178u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7AAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AAB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    esp += 4; SPILL(); return;
}

void f_2C7AAC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AAC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x17Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7AAD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AAD0:
    TS8((uint32_t)(ecx + 0x151u), (uint8_t)((uint8_t)0x1u));
    esp += 4; SPILL(); return;
}

void f_2C7AAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AAE0:
    TS8((uint32_t)(ecx + 0x151u), (uint8_t)((uint8_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_2C7AAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AAF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC7ACCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AB0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7AB1Du; SPILL(); f_2C25980(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x14Fu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    if (!f.zf) goto L_2C7AB2C;
    goto L_2C7AB29;
L_2C7AB29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_2C7AB2C:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x154u)), &f);
    if ((f.sf != f.of)) goto L_2C7AB43;
    goto L_2C7AB34;
L_2C7AB34:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x158u)), &f);
    if ((f.sf == f.of)) goto L_2C7AB43;
    goto L_2C7AB3C;
L_2C7AB3C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7AB43:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7AB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7AB67u; SPILL(); f_2C35D30(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB2B4Cu));
    (void)sub8(TL8((uint32_t)(0x2CCD288u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C7ABA1;
    goto L_2C7AB77;
L_2C7AB77:
    { uint32_t v_ = 0x2CB2B34u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD288u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C7AB88u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C7A180u));
    esp -= 4; M32(esp) = 0x2C7AB9Bu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C7ABA1:
    (void)sub8(TL8((uint32_t)(0x2CCD289u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C7ABD3;
    goto L_2C7ABA9;
L_2C7ABA9:
    { uint32_t v_ = 0x2CB2B34u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD289u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C7ABBAu; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C7A180u));
    esp -= 4; M32(esp) = 0x2C7ABCDu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C7ABD3:
    (void)sub8(TL8((uint32_t)(0x2CCD28Au)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C7AC05;
    goto L_2C7ABDB;
L_2C7ABDB:
    { uint32_t v_ = 0x2CB2B34u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD28Au), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C7ABECu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C7A180u));
    esp -= 4; M32(esp) = 0x2C7ABFFu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C7AC05:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x194u), (uint32_t)(ebx));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x184u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x14Fu), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + 0x150u), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x178u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x17Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x2C7AC4Du; SPILL(); f_2C144E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(esi + 0x151u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2C7AC5Du; SPILL(); f_2C7A260(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7AC66u; SPILL(); f_2C28080(c); RELOAD();
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x194u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x180u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C7ACA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7ACA0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD290u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7ACC6;
    goto L_2C7ACAD;
L_2C7ACAD:
    TS32((uint32_t)(0x2CCD290u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD290u)) | eax), &f)));
    { uint32_t v_ = 0x2CB2B34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7ACBDu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD28Cu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C7ACC6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD28Cu)));
    esp += 4; SPILL(); return;
}

void f_2C7ACD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7ACD0:
    { uint32_t v_ = 0x2CB2B34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7ACDAu; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C7ACE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7ACE0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD298u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7AD06;
    goto L_2C7ACED;
L_2C7ACED:
    TS32((uint32_t)(0x2CCD298u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD298u)) | eax), &f)));
    { uint32_t v_ = 0x2CB2B34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7ACFDu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD294u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C7AD06:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD294u)));
    esp += 4; SPILL(); return;
}

void f_2C7AD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7AD1Bu; SPILL(); f_2C330F0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7AD2A;
    goto L_2C7AD21;
L_2C7AD21:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7AD27u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C7AD2A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7AD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AD40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7AD52u; SPILL(); f_2C31C70(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2F4Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AD68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AD75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2F34u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AD8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AD98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7ADA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2F14u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7ADBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x190u), (uint32_t)(eax));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xF0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7ADD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2EF4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7ADEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x194u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x2CA5C68u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AE04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x2CB2B1Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AE14u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7AE1E;
    goto L_2C7AE1B;
L_2C7AE1B:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
L_2C7AE1E:
    ecx = (uint32_t)((uint32_t)(esi + 0x184u));
    ebx = (uint32_t)((uint32_t)0x2CC38B0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_2C7AE30:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AE3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7AE43;
    goto L_2C7AE40;
L_2C7AE40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C7AE43:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ebx, (uint32_t)0x2CC38BCu, &f);
    if ((f.sf != f.of)) goto L_2C7AE30;
    goto L_2C7AE59;
L_2C7AE59:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x2CB2EDCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AE67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7AEB2;
    goto L_2C7AE6B;
L_2C7AE6B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7AE71u; SPILL(); f_2C148B0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AE7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7AEA2;
    goto L_2C7AE83;
L_2C7AE83:
    eax = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AE97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AEA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_2C7AEA2:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    TS32((uint32_t)(esi + 0x180u), (uint32_t)(ecx));
L_2C7AEB2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7AEC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AEC0:
    eax = (uint32_t)((uint32_t)0x2CB2F64u);
    esp += 4; SPILL(); return;
}

void f_2C7AED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7AEE5u; SPILL(); f_2C24FC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AEF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AEFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C7AF10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AF10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7AF22u; SPILL(); f_2C31C70(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = 0x2CA0378u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AF32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x110u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AF3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xF0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AF4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CA0390u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AF64u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AF71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7AF80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AF80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AF91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AF9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7AFA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AFA0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x18Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AFB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2C7AFC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7AFC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x1A9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7AFFE;
    goto L_2C7AFCF;
L_2C7AFCF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x350u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7AFDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7AFFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7AFFE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7B020u; SPILL(); f_2C2C380(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x1A8u)), ((uint8_t)eax), &f);
    ecx = (uint32_t)(edi);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2F9Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B038u; SPILL(); f_2C16580(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x1A8u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2F8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C7B050u; SPILL(); f_2C16580(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi + 0x1AAu)), ((uint8_t)edx), &f);
    ecx = (uint32_t)(edi);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2F74u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B068u; SPILL(); f_2C16580(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B070:
    esp -= 4; M32(esp) = 0x2C7B075u; SPILL(); f_2C266C0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2FB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CCD2B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B08Au; SPILL(); f_2C14B40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)((uint32_t)0x2CCD2B8u);
    esp += 4; SPILL(); return;
}

void f_2C7B0A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B0A0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { jt_ = TL32((uint32_t)(eax + 0x364u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2C7B0A0u: goto L_2C7B0A0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7B0B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B0B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7B0C0u; SPILL(); f_2C33850(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB2F9Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C7B0CEu; SPILL(); f_2C16140(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = 0x2CB2F8Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(esi + 0x1A8u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x2C7B0E7u; SPILL(); f_2C16140(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x1A9u), (uint8_t)(((uint8_t)ecx)));
    { uint32_t v_ = 0x2CB2FFCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C7B100u; SPILL(); f_2C16140(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x1AAu), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7B1A9;
    goto L_2C7B12E;
L_2C7B12E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C7B146;
    goto L_2C7B13A;
L_2C7B13A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_2C7B159;
L_2C7B146:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7B14F;
    goto L_2C7B14A;
L_2C7B14A:
    eax = (uint32_t)((uint32_t)0x2u);
L_2C7B14F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C7B17B;
    goto L_2C7B153;
L_2C7B153:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7B153;
    goto L_2C7B159;
L_2C7B159:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C7B17B;
    goto L_2C7B15D;
L_2C7B15D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7B170;
    goto L_2C7B161;
L_2C7B161:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7B170;
    goto L_2C7B166;
L_2C7B166:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7B17B;
L_2C7B170:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7B170;
    goto L_2C7B17B;
L_2C7B17B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C7B1A0;
    goto L_2C7B190;
L_2C7B190:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7B198u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7B1A0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7B1A7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_2C7B1A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x184u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7B25F;
    goto L_2C7B1D3;
L_2C7B1D3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_2C7B1E0;
L_2C7B1E0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x178u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + edx*8)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C7B24F;
    goto L_2C7B1F8;
L_2C7B1F8:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7B204u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7B24F;
    goto L_2C7B208;
L_2C7B208:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0x19Cu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B224u; SPILL(); f_2C24BE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) { ebx = (uint32_t)(eax); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7B23C;
    goto L_2C7B233;
L_2C7B233:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1A4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ecx, &f));
L_2C7B23C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_2C7B24C;
    goto L_2C7B247;
L_2C7B247:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f));
    ebx = (uint32_t)(logic32(0, &f));
L_2C7B24C:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
L_2C7B24F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x184u)), &f);
    if ((f.sf != f.of)) goto L_2C7B1E0;
    goto L_2C7B25E;
L_2C7B25E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7B25F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7B270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7B282;
    goto L_2C7B27A;
L_2C7B27A:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x184u)), &f);
    if ((f.sf != f.of)) goto L_2C7B288;
    goto L_2C7B282;
L_2C7B282:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7B288:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x178u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x150u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B2A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B2A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2C7B2D1;
    goto L_2C7B2AB;
L_2C7B2AB:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x154u)), &f);
    if ((f.sf == f.of)) goto L_2C7B2D1;
    goto L_2C7B2B3;
L_2C7B2B3:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x170u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7B2D1;
    goto L_2C7B2BB;
L_2C7B2BB:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x150u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + eax*8 + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C7B2D8;
    goto L_2C7B2CB;
L_2C7B2CB:
    (void)sub32(TL32((uint32_t)(esi + eax*8 + 0xCu)), edx, &f);
    if (f.zf) goto L_2C7B2D8;
    goto L_2C7B2D1;
L_2C7B2D1:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7B2D8:
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*8 + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2C7B321;
    goto L_2C7B2FB;
L_2C7B2FB:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x154u)), &f);
    if ((f.sf == f.of)) goto L_2C7B321;
    goto L_2C7B303;
L_2C7B303:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x170u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7B321;
    goto L_2C7B30B;
L_2C7B30B:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x150u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + eax*8 + 0x8u)), edx, &f);
    if (!f.zf) goto L_2C7B328;
    goto L_2C7B31B;
L_2C7B31B:
    (void)sub32(TL32((uint32_t)(esi + eax*8 + 0xCu)), edx, &f);
    if (f.zf) goto L_2C7B328;
    goto L_2C7B321;
L_2C7B321:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7B328:
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*8)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7B34Au; SPILL(); f_2C24BE0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7B351u; SPILL(); f_2C7B1B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1A8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7B36Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x354u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7B37Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x35Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7B392u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x37Cu)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7B3AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B3BDu; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    esp -= 4; M32(esp) = 0x2C7B3D1u; SPILL(); f_2C24B30(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFEu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B3E3u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B3EFu; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x350u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7B3FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B40Fu; SPILL(); f_2C24B30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B41Bu; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    esp -= 4; M32(esp) = 0x2C7B42Fu; SPILL(); f_2C24BB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x350u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7B43Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(esi + 0x1A4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7B462u; SPILL(); f_2C25FB0(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0x19Cu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(esi + 0x184u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7B584;
    goto L_2C7B489;
L_2C7B489:
    esp = (uint32_t)((uint32_t)(esp));
L_2C7B490:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x178u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0x150u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7B571;
    goto L_2C7B4AC;
L_2C7B4AC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7B4B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7B571;
    goto L_2C7B4BE;
L_2C7B4BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0x19Cu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C7B4D8;
    goto L_2C7B4CF;
L_2C7B4CF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
L_2C7B4D8:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x2C7B4DFu; SPILL(); f_2C25FE0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((f.sf == f.of)) goto L_2C7B4EE;
    goto L_2C7B4E4;
L_2C7B4E4:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x2C7B4EBu; SPILL(); f_2C25FE0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_2C7B4EE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if ((f.sf != f.of)) goto L_2C7B555;
    goto L_2C7B4F6;
L_2C7B4F6:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7B519;
    goto L_2C7B4FC;
L_2C7B4FC:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x2C7B503u; SPILL(); f_2C25FE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x198u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7B519u; SPILL(); f_2C24C10(c); RELOAD();
L_2C7B519:
    (void)sub8(TL8((uint32_t)(esi + 0x1AAu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7B52A;
    goto L_2C7B522;
L_2C7B522:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    goto L_2C7B534;
L_2C7B52A:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x2C7B531u; SPILL(); f_2C25FB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_2C7B534:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x2C7B53Bu; SPILL(); f_2C25FE0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE0u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x2C7B555u; SPILL(); f_2C24C10(c); RELOAD();
L_2C7B555:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f);
    if ((f.sf != f.of)) goto L_2C7B571;
    goto L_2C7B561;
L_2C7B561:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_2C7B571:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x184u)), &f);
    if ((f.sf != f.of)) goto L_2C7B490;
    goto L_2C7B584;
L_2C7B584:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7B590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C7B676;
    goto L_2C7B5A3;
L_2C7B5A3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7B5BD;
    goto L_2C7B5AA;
L_2C7B5AA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C7B5BD;
    goto L_2C7B5B1;
L_2C7B5B1:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2C7B5B8;
    goto L_2C7B5B4;
L_2C7B5B4:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7B5C8;
    goto L_2C7B5B8;
L_2C7B5B8:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7B5C8;
L_2C7B5BD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2C7B5C8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7B5D8;
    goto L_2C7B5D4;
L_2C7B5D4:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7B642;
    goto L_2C7B5D8;
L_2C7B5D8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7B5E1u; SPILL(); f_2C7B120(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7B600;
    goto L_2C7B5ED;
L_2C7B5ED:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C7B600;
    goto L_2C7B5F4;
L_2C7B5F4:
    eax = (uint32_t)(inc32(eax, &f));
    if (f.sf) goto L_2C7B5FB;
    goto L_2C7B5F7;
L_2C7B5F7:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7B60B;
    goto L_2C7B5FB;
L_2C7B5FB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7B60B;
L_2C7B600:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)(dec32(eax, &f));
L_2C7B60B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7B61B;
    goto L_2C7B617;
L_2C7B617:
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7B642;
    goto L_2C7B61B;
L_2C7B61B:
    (void)sub32(TL32((uint32_t)(0x2CCD6C0u)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2C7B638;
    goto L_2C7B624;
L_2C7B624:
    TS32((uint32_t)(0x2CCD6C0u), (uint32_t)(inc32(TL32((uint32_t)(0x2CCD6C0u)), &f)));
    { uint32_t v_ = 0x2CA0440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98160u)); esp -= 4; M32(esp) = 0x2C7B635u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C7B638:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7B642:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C7B66E;
    goto L_2C7B647;
L_2C7B647:
    (void)sub32(TL32((uint32_t)(0x2CCD6BCu)), (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_2C7B638;
    goto L_2C7B650;
L_2C7B650:
    TS32((uint32_t)(0x2CCD6BCu), (uint32_t)(inc32(TL32((uint32_t)(0x2CCD6BCu)), &f)));
    { uint32_t v_ = 0x2CA040Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98160u)); esp -= 4; M32(esp) = 0x2C7B661u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7B66E:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    goto L_2C7B683;
L_2C7B676:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0xCu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ecx));
L_2C7B683:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2C7B6A0;
    goto L_2C7B68F;
L_2C7B68F:
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + ecx*8 + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7B6A0:
    TS32((uint32_t)(edx + ecx*8 + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + ecx*8 + 0x8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B6C0:
    (void)sub32(TL32((uint32_t)(ecx + 0x20u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7B716;
    goto L_2C7B6C6;
L_2C7B6C6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7B6F6;
    goto L_2C7B6CE;
L_2C7B6CE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2C7B6D0:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C7B6E9;
    goto L_2C7B6E4;
L_2C7B6E4:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    goto L_2C7B6EB;
L_2C7B6E9:
    edx = (uint32_t)(eax);
L_2C7B6EB:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C7B6D0;
    goto L_2C7B6F5;
L_2C7B6F5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7B6F6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7B701;
    goto L_2C7B6FE;
L_2C7B6FE:
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
L_2C7B701:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
L_2C7B716:
    esp += 4; SPILL(); return;
}

void f_2C7B720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7B791;
    goto L_2C7B72B;
L_2C7B72B:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2C7B791;
    goto L_2C7B730;
L_2C7B730:
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x20u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7B791;
    goto L_2C7B735;
L_2C7B735:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), esi, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C7B790;
    goto L_2C7B749;
L_2C7B749:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7B75D;
    goto L_2C7B755;
L_2C7B755:
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    TS32((uint32_t)(edi + ebx*8 + 0xCu), (uint32_t)(edx));
    goto L_2C7B760;
L_2C7B75D:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edx));
L_2C7B760:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7B780;
    goto L_2C7B765;
L_2C7B765:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(add32(edx, edx, &f));
    TS32((uint32_t)(ebx + edx*8 + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_2C7B780:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(ecx + 0x18u)), &f)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C7B790:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7B791:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7B7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B7A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7B7DE;
    goto L_2C7B7AE;
L_2C7B7AE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2C7B7B0:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7B7CE;
    goto L_2C7B7C2;
L_2C7B7C2:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7B7CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7B7CE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C7B7B0;
    goto L_2C7B7DD;
L_2C7B7DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7B7DE:
    ecx = (uint32_t)((uint32_t)(esi + 0x150u));
    esp -= 4; M32(esp) = 0x2C7B7E9u; SPILL(); f_2C7B6C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x184u), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7B803u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7B810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B810:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x150u));
    esp -= 4; M32(esp) = 0x2C7B81Eu; SPILL(); f_2C7B6C0(c); RELOAD();
    TS32((uint32_t)(esi + 0x184u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7B83Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7B84Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7B850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B850:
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
    (void)sub8(TL8((uint32_t)(0x2CCD6C4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2C7B8DC;
    goto L_2C7B874;
L_2C7B874:
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x2CB2F64u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD6C4u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)((uint32_t)0x2C7B0A0u);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2C7B88Fu; SPILL(); f_2C34BE0(c); RELOAD();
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
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2CA04D4u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)((uint32_t)0x2CA3304u));
    esp -= 4; M32(esp) = 0x2C7B8DCu; SPILL(); f_2C04240(c); RELOAD();
L_2C7B8DC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7B8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7B8F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7B907u; SPILL(); f_2C35D30(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2CB3044u));
    (void)sub8(TL8((uint32_t)(0x2CCD6B8u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C7B941;
    goto L_2C7B917;
L_2C7B917:
    { uint32_t v_ = 0x2CB2F64u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD6B8u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C7B928u; SPILL(); f_2C34BE0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x2C7AEC0u));
    esp -= 4; M32(esp) = 0x2C7B93Bu; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C7B941:
    (void)sub8(TL8((uint32_t)(0x2CCD6B9u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C7B973;
    goto L_2C7B949;
L_2C7B949:
    { uint32_t v_ = 0x2CB2F64u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD6B9u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C7B95Au; SPILL(); f_2C3D7D0(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x2C7AEC0u));
    esp -= 4; M32(esp) = 0x2C7B96Du; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_2C7B973:
    (void)sub8(TL8((uint32_t)(0x2CCD6BAu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2C7B9A5;
    goto L_2C7B97B;
L_2C7B97B:
    { uint32_t v_ = 0x2CB2F64u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2CCD6BAu), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x2C7B98Cu; SPILL(); f_2C34C00(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x2C9FA90u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x44u), (uint32_t)((uint32_t)0x2C7AEC0u));
    esp -= 4; M32(esp) = 0x2C7B99Fu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
L_2C7B9A5:
    esp -= 4; M32(esp) = 0x2C7B9AAu; SPILL(); f_2C7B850(c); RELOAD();
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x164u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x16Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x174u), (uint32_t)(edx));
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x178u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x17Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x180u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x184u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x188u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x194u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C7BA20u; SPILL(); f_2C24C10(c); RELOAD();
    { uint32_t v_ = 0x17Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BA2Au; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C7BA42;
    goto L_2C7BA31;
L_2C7BA31:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CB3024u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7BA40u; SPILL(); f_2C68F00(c); RELOAD();
    goto L_2C7BA44;
L_2C7BA42:
    eax = (uint32_t)(logic32(0, &f));
L_2C7BA44:
    TS32((uint32_t)(esi + 0x18Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BA57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BA68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x17Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BA72u; SPILL(); f_2C10E00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C7BA88;
    goto L_2C7BA79;
L_2C7BA79:
    { uint32_t v_ = 0x2CB3010u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7BA86u; SPILL(); f_2C3FAE0(c); RELOAD();
    goto L_2C7BA8A;
L_2C7BA88:
    eax = (uint32_t)(logic32(0, &f));
L_2C7BA8A:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x190u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C7BA9Du; SPILL(); f_2C24C10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x11Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BAAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BABFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x60u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(shr16(((uint16_t)ecx), (uint8_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x198u), (uint32_t)((uint32_t)0x64u));
    TS32((uint32_t)(esi + 0x19Cu), (uint32_t)((uint32_t)0x1u));
    TS16((uint32_t)(esi + 0x1A8u), (uint16_t)((uint16_t)0x101u));
    TS8((uint32_t)(esi + 0x1AAu), (uint8_t)((uint8_t)0x1u));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7BB37;
    goto L_2C7BAF0;
L_2C7BAF0:
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7BB01u; SPILL(); f_2C251F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7BB09u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1A0u), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(0x2CC7AE0u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7BB20u; SPILL(); f_2C251F0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BB28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_2C7BB37:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1A0u), (uint32_t)((uint32_t)0x18u));
    TS32((uint32_t)(esi + 0x1A4u), (uint32_t)((uint32_t)0x5u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C7BB60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7BB60:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD6CCu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7BB86;
    goto L_2C7BB6D;
L_2C7BB6D:
    TS32((uint32_t)(0x2CCD6CCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD6CCu)) | eax), &f)));
    { uint32_t v_ = 0x2CB2F64u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BB7Du; SPILL(); f_2C34BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD6C8u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C7BB86:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD6C8u)));
    esp += 4; SPILL(); return;
}

void f_2C7BB90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7BB90:
    { uint32_t v_ = 0x2CB2F64u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BB9Au; SPILL(); f_2C3D7D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_2C7BBA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7BBA0:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CCD6D4u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7BBC6;
    goto L_2C7BBAD;
L_2C7BBAD:
    TS32((uint32_t)(0x2CCD6D4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2CCD6D4u)) | eax), &f)));
    { uint32_t v_ = 0x2CB2F64u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BBBDu; SPILL(); f_2C34C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x2CCD6D0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
L_2C7BBC6:
    eax = (uint32_t)(TL32((uint32_t)(0x2CCD6D0u)));
    esp += 4; SPILL(); return;
}

void f_2C7BBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7BBD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2CB3044u));
    esp -= 4; M32(esp) = 0x2C7BBDFu; SPILL(); f_2C7B7A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x178u));
    esp -= 4; M32(esp) = 0x2C7BBEAu; SPILL(); f_2C0BA70(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x150u));
    esp -= 4; M32(esp) = 0x2C7BBF5u; SPILL(); f_2C7B6C0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0x158u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_2C7BC2C;
    goto L_2C7BBFE;
L_2C7BBFE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x150u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7BC22;
    goto L_2C7BC08;
L_2C7BC08:
    ecx = (uint32_t)(TL32((uint32_t)(0x2C98188u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BC18u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x150u), (uint32_t)((uint32_t)0x0u));
L_2C7BC22:
    TS32((uint32_t)(edi + 0x154u), (uint32_t)((uint32_t)0x0u));
L_2C7BC2C:
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { SPILL(); f_2C330F0(c); return; }
}

void f_2C7BC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7BC40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7BC4Bu; SPILL(); f_2C7BBD0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7BC5A;
    goto L_2C7BC51;
L_2C7BC51:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BC57u; SPILL(); f_2C10E20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_2C7BC5A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7BC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7BC70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ecx + 0x150u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2C7BD0D;
    goto L_2C7BC8C;
L_2C7BC8C:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_2C7BD0D;
    goto L_2C7BC91;
L_2C7BC91:
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x20u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7BD0D;
    goto L_2C7BC96;
L_2C7BC96:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2C7BCAC;
    goto L_2C7BCA6;
L_2C7BCA6:
    (void)sub32(TL32((uint32_t)(ecx + eax + 0xCu)), ebx, &f);
    if (!f.zf) goto L_2C7BD0D;
    goto L_2C7BCAC;
L_2C7BCAC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax + ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7BCC0;
    goto L_2C7BCB6;
L_2C7BCB6:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x140u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BCC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7BCC0:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7BCD3;
    goto L_2C7BCC6;
L_2C7BCC6:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x140u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BCD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7BCD3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7BCDBu; SPILL(); f_2C7B720(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x178u));
    esp -= 4; M32(esp) = 0x2C7BCFCu; SPILL(); f_2C1F2A0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BD0Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7BD0D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7BD20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7BD20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7BD41;
    goto L_2C7BD30;
L_2C7BD30:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BD41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7BD41:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x190u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7BD57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x2C7BD65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x150u));
    esp -= 4; M32(esp) = 0x2C7BD72u; SPILL(); f_2C7B590(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C7BD7E;
    goto L_2C7BD79;
L_2C7BD79:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_2C7BDCD;
L_2C7BD7E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x150u));
    esp -= 4; M32(esp) = 0x2C7BD8Au; SPILL(); f_2C7B720(c); RELOAD();
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x150u)), &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x160u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x160u), (uint32_t)(edi));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C7BDB8;
    goto L_2C7BDB0;
L_2C7BDB0:
    TS32((uint32_t)(esi + 0x15Cu), (uint32_t)(edi));
    goto L_2C7BDC4;
L_2C7BDB8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    TS32((uint32_t)(eax + ecx*8 + 0xCu), (uint32_t)(edi));
L_2C7BDC4:
    TS32((uint32_t)(esi + 0x168u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x168u)), &f)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
L_2C7BDCD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x150u)), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    ebx = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x184u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x17Cu)));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7BE07;
    goto L_2C7BDF6;
L_2C7BDF6:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x178u));
    esp -= 4; M32(esp) = 0x2C7BE07u; SPILL(); f_2C0B830(c); RELOAD();
L_2C7BE07:
    TS32((uint32_t)(ebx + 0x184u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x184u)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x184u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x178u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x188u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7BE3E;
    goto L_2C7BE26;
L_2C7BE26:
    edx = (uint32_t)((uint32_t)(eax*4));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BE3Bu; SPILL(); f_2C14500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C7BE3E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x178u)));
    edi = (uint32_t)((uint32_t)(eax + edi*4));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2C7BE50;
    goto L_2C7BE4B;
L_2C7BE4B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
L_2C7BE50:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7BE60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2C7BE6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7BE6C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_2C7BE9B;
    goto L_2C7BE88;
L_2C7BE88:
    esp -= 4; M32(esp) = 0x2C7BE8Du; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C7BE97u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2C7BED5;
L_2C7BE9B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BEA9u; SPILL(); f_2C7D5D0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_2C7BEC4;
    goto L_2C7BEB3;
L_2C7BEB3:
    esp -= 4; M32(esp) = 0x2C7BEB8u; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2C7BEC2u; SPILL(); f_2C7D912(c); RELOAD();
    goto L_2C7BED2;
L_2C7BEC4:
    (void)sub32(TL32((uint32_t)(ebx)), edi, &f);
    if ((f.sf == f.of)) goto L_2C7BED9;
    goto L_2C7BEC8;
L_2C7BEC8:
    esp -= 4; M32(esp) = 0x2C7BECDu; SPILL(); f_2C8105B(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2C7BED2:
    eax = (uint32_t)(esi);
L_2C7BED4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C7BED5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7BED9:
    esp -= 4; M32(esp) = 0x2C7BEDEu; SPILL(); f_2C80D73(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BEE7u; SPILL(); f_2C80F7A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C067;
    goto L_2C7BEF0;
L_2C7BEF0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BEF9u; SPILL(); f_2C80FA7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C067;
    goto L_2C7BF02;
L_2C7BF02:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BF0Bu; SPILL(); f_2C80FD4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C067;
    goto L_2C7BF14;
L_2C7BF14:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(eax, (uint32_t)0x3F480u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7BF78;
    goto L_2C7BF1D;
L_2C7BF1D:
    (void)sub32(eax, (uint32_t)0x7FFC0B7Fu, &f);
    if ((f.sf == f.of)) goto L_2C7BF78;
    goto L_2C7BF24;
L_2C7BF24:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BF34u; SPILL(); f_2C80E03(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C7BED4;
    goto L_2C7BF3A;
L_2C7BF3A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), edi, &f);
    if (f.zf) goto L_2C7C029;
    goto L_2C7BF43;
L_2C7BF43:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BF49u; SPILL(); f_2C80DC2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7C029;
    goto L_2C7BF52;
L_2C7BF52:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BF62u; SPILL(); f_2C80E03(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C7BED4;
    goto L_2C7BF6C;
L_2C7BF6C:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x1u));
    goto L_2C7C029;
L_2C7BF78:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BF7Fu; SPILL(); f_2C80E03(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C7BED4;
    goto L_2C7BF89;
L_2C7BF89:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), edi, &f);
    if (f.zf) goto L_2C7BFAA;
    goto L_2C7BF8E;
L_2C7BF8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7BF94u; SPILL(); f_2C80DC2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7BFAA;
    goto L_2C7BF99;
L_2C7BF99:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    goto L_2C7BFAF;
L_2C7BFAA:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_2C7BFAF:
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)((int32_t)eax >> 31);
    ebx = (uint32_t)(edi);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS32((uint32_t)(esi), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_2C7BFC5;
    goto L_2C7BFBF;
L_2C7BFBF:
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
L_2C7BFC5:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(edi);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_2C7BFE7;
    goto L_2C7BFDF;
L_2C7BFDF:
    edx = (uint32_t)(add32(edx, (uint32_t)0x3Cu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
L_2C7BFE7:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x8u)), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_2C7C007;
    goto L_2C7C000;
L_2C7C000:
    edx = (uint32_t)(add32(edx, edi, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
L_2C7C007:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7C030;
    goto L_2C7C015;
L_2C7C015:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ecx, &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
L_2C7C026:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1Cu)), ecx, &f)));
L_2C7C029:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C7BED4;
L_2C7C030:
    if (!f.sf) goto L_2C7C029;
    goto L_2C7C032;
L_2C7C032:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x7u));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7C026;
    goto L_2C7C04C;
L_2C7C04C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x16Du, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1Cu)), ecx, &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Fu, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0xBu));
    goto L_2C7C029;
L_2C7C067:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C071u; SPILL(); f_2C7D8C0(c); RELOAD();
    SPILL(); rt_int3(c, 0x2C7C071u);
    { SPILL(); f_2C7C072(c); return; }
}

void f_2C7C072(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C072:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C07Du; SPILL(); f_2C80F43(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C7C096;
    goto L_2C7C083;
L_2C7C083:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C08Cu; SPILL(); f_2C7BE6C(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(~eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_2C7C096:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C099(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C099:
    eax = (uint32_t)((uint32_t)0x2C81B4Eu);
    TS32((uint32_t)(0x2CC3C20u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC3C24u), (uint32_t)((uint32_t)0x2C81244u));
    TS32((uint32_t)(0x2CC3C28u), (uint32_t)((uint32_t)0x2C811F8u));
    TS32((uint32_t)(0x2CC3C2Cu), (uint32_t)((uint32_t)0x2C81231u));
    TS32((uint32_t)(0x2CC3C30u), (uint32_t)((uint32_t)0x2C8119Au));
    TS32((uint32_t)(0x2CC3C34u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CC3C38u), (uint32_t)((uint32_t)0x2C81AC6u));
    TS32((uint32_t)(0x2CC3C3Cu), (uint32_t)((uint32_t)0x2C811B6u));
    TS32((uint32_t)(0x2CC3C40u), (uint32_t)((uint32_t)0x2C81118u));
    TS32((uint32_t)(0x2CC3C44u), (uint32_t)((uint32_t)0x2C810A4u));
    esp += 4; SPILL(); return;
}

void f_2C7C0F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C0F9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x2C7C103u; SPILL(); f_2C7C099(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7C10E;
    goto L_2C7C109;
L_2C7C109:
    esp -= 4; M32(esp) = 0x2C7C10Eu; SPILL(); f_2C81B94(c); RELOAD();
L_2C7C10E:
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C112(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C112:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2CB33B4u));
    esp -= 4; M32(esp) = 0x2C7C120u; SPILL(); f_2C81BBC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C122(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C122:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x2C7C12Fu; SPILL(); f_2C7C112(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7C13C;
    goto L_2C7C135;
L_2C7C135:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C13Bu; SPILL(); f_2C10E20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7C13C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7C143(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C143:
    { uint32_t v_ = TL32((uint32_t)(0x2CCDE00u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C7C14Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7C155;
    goto L_2C7C153;
L_2C7C153:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7C155u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7C155:
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C15Cu; SPILL(); f_2C81D32(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C165u; SPILL(); f_2C81CEB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2C81CB8;
L_2C81CB8:
    esp -= 4; M32(esp) = 0x2C81CBDu; SPILL(); f_2C8DFE7(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C81CC9;
    goto L_2C81CC1;
L_2C81CC1:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C81CC8u; SPILL(); f_2C8DFF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C81CC9:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2CC3C50u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2C81CE3;
    goto L_2C81CD2;
L_2C81CD2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000015u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C81CE0u; SPILL(); f_2C7D770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2C81CE3:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C81CEAu; SPILL(); f_2C849F3(c); RELOAD();
    SPILL(); rt_int3(c, 0x2C81CEAu);
    { SPILL(); f_2C81CEB(c); return; }
}

void f_2C7C16D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C16D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CCDE00u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C7C17Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x2C98064u)); esp -= 4; M32(esp) = 0x2C7C18Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CCDE00u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C1A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7C23F;
    goto L_2C7C1AD;
L_2C7C1AD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    if (!f.zf) goto L_2C7C1CC;
    goto L_2C7C1C1;
L_2C7C1C1:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2C7C24F;
    goto L_2C7C1CA;
L_2C7C1CA:
    goto L_2C7C1F3;
L_2C7C1CC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2C7C206;
    goto L_2C7C1DB;
L_2C7C1DB:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7C20E;
    goto L_2C7C1DF;
L_2C7C1DF:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7C1CC;
    goto L_2C7C1E7;
L_2C7C1E7:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2C7C24F;
    goto L_2C7C1EE;
L_2C7C1EE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C7C206;
    goto L_2C7C1F3;
L_2C7C1F3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7C238;
    goto L_2C7C201;
L_2C7C201:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2C7C1F3;
    goto L_2C7C206;
L_2C7C206:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7C20E:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (f.zf) goto L_2C7C22C;
    goto L_2C7C216;
L_2C7C216:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2C7C2BC;
    goto L_2C7C224;
L_2C7C224:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7C216;
    goto L_2C7C22C;
L_2C7C22C:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2C7C2A7;
    goto L_2C7C233;
L_2C7C233:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
L_2C7C238:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2C7C233;
    goto L_2C7C23D;
L_2C7C23D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7C23F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7C245:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2C7C1EE;
    goto L_2C7C24F;
L_2C7C24F:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_2C7C245;
    goto L_2C7C269;
L_2C7C269:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C7C299;
    goto L_2C7C26D;
L_2C7C26D:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_2C7C28F;
    goto L_2C7C271;
L_2C7C271:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_2C7C285;
    goto L_2C7C279;
L_2C7C279:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_2C7C245;
    goto L_2C7C281;
L_2C7C281:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_2C7C29D;
L_2C7C285:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_2C7C29D;
L_2C7C28F:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    goto L_2C7C29D;
L_2C7C299:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi), (uint32_t)(edx));
L_2C7C29D:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2C7C2B3;
    goto L_2C7C2A7;
L_2C7C2A7:
    eax = (uint32_t)(logic32(0, &f));
L_2C7C2A9:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2C7C2A9;
    goto L_2C7C2B3;
L_2C7C2B3:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x3u), &f));
    if (!f.zf) goto L_2C7C233;
    goto L_2C7C2BC;
L_2C7C2BC:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C2C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C2C4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_2C7C2F7;
    goto L_2C7C2E2;
L_2C7C2E2:
    esp -= 4; M32(esp) = 0x2C7C2E7u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7C2F2u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7C36C;
L_2C7C2F7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2C7C31B;
    goto L_2C7C302;
L_2C7C302:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_2C7C31B;
    goto L_2C7C306;
L_2C7C306:
    esp -= 4; M32(esp) = 0x2C7C30Bu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7C316u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7C36B;
L_2C7C31B:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_2C7C32A;
    goto L_2C7C327;
L_2C7C327:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_2C7C32A:
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x42u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7C348u; SPILL(); f_2C822CE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C7C36B;
    goto L_2C7C351;
L_2C7C351:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (f.sf) goto L_2C7C35D;
    goto L_2C7C356;
L_2C7C356:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_2C7C369;
L_2C7C35D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C367u; SPILL(); f_2C820D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7C369:
    eax = (uint32_t)(edi);
L_2C7C36B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7C36C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7C370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C370:
    (void)sub32(ecx, TL32((uint32_t)(0x2CC3960u)), &f);
    if (!f.zf) goto L_2C7C37A;
    goto L_2C7C378;
L_2C7C378:
    esp += 4; SPILL(); return;
L_2C7C37A:
    goto L_2C82ED6;
L_2C82ED6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x328u, &f));
    TS32((uint32_t)(0x2CCDF10u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCDF0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x2CCDF08u), (uint32_t)(edx));
    TS32((uint32_t)(0x2CCDF04u), (uint32_t)(ebx));
    TS32((uint32_t)(0x2CCDF00u), (uint32_t)(esi));
    TS32((uint32_t)(0x2CCDEFCu), (uint32_t)(edi));
    TS16((uint32_t)(0x2CCDF28u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x2CCDF1Cu), (uint16_t)(((uint16_t)0x23)));
    TS16((uint32_t)(0x2CCDEF8u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x2CCDEF4u), (uint16_t)(((uint16_t)0x2B)));
    TS16((uint32_t)(0x2CCDEF0u), (uint16_t)(((uint16_t)0x53)));
    TS16((uint32_t)(0x2CCDEECu), (uint16_t)(((uint16_t)0x2B)));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; TS32((uint32_t)(0x2CCDF20u), (uint32_t)(v_)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    TS32((uint32_t)(0x2CCDF14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    TS32((uint32_t)(0x2CCDF18u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(0x2CCDF24u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFCE0u)));
    TS32((uint32_t)(0x2CCDE60u), (uint32_t)((uint32_t)0x10001u));
    eax = (uint32_t)(TL32((uint32_t)(0x2CCDF18u)));
    TS32((uint32_t)(0x2CCDE14u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CCDE08u), (uint32_t)((uint32_t)0xC0000409u));
    TS32((uint32_t)(0x2CCDE0Cu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    TS32((uint32_t)(ebp + 0xFFFFFCD8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3964u)));
    TS32((uint32_t)(ebp + 0xFFFFFCDCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x2C9807Cu)); esp -= 4; M32(esp) = 0x2C82F97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CCDE58u), (uint32_t)(eax));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C82FA3u; SPILL(); f_2C84665(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98078u)); esp -= 4; M32(esp) = 0x2C82FACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2CB4064u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98074u)); esp -= 4; M32(esp) = 0x2C82FB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x2CCDE58u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C82FC8;
    goto L_2C82FC0;
L_2C82FC0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C82FC7u; SPILL(); f_2C84665(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C82FC8:
    { uint32_t v_ = 0xC0000409u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98084u)); esp -= 4; M32(esp) = 0x2C82FD3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98080u)); esp -= 4; M32(esp) = 0x2C82FDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_2C7C380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C380:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(esp);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF000u), &f));
L_2C7C394:
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_2C7C3A2;
    goto L_2C7C398;
L_2C7C398:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
L_2C7C3A2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1000u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & eax), &f);
    goto L_2C7C394;
}

void f_2C7C3AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C3AB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C3BCu; SPILL(); f_2C7F308(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C3C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C7C3C1;
L_2C7C3AB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C3BCu; SPILL(); f_2C7F308(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7C3C1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_2C7C3AB;
}

void f_2C7C3CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C3CC:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C7C3E1;
    goto L_2C7C3DD;
L_2C7C3DD:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx)), &f));
L_2C7C3E1:
    esp += 4; SPILL(); return;
}

void f_2C7C3E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C3E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2C7C400;
    goto L_2C7C3F0;
L_2C7C3F0:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edx + esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7C400:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C406(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C406:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ebx, ecx, &f);
    if ((f.cf || f.zf)) goto L_2C7C507;
    goto L_2C7C434;
L_2C7C434:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((f.cf || f.zf)) goto L_2C7C474;
    goto L_2C7C442;
L_2C7C442:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C7C45E;
    goto L_2C7C44B;
L_2C7C44B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C458u; SPILL(); f_2C81C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C474;
    goto L_2C7C45E;
L_2C7C45E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C4B5;
    goto L_2C7C465;
L_2C7C465:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_2C7C474:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C7C490;
    goto L_2C7C47D;
L_2C7C47D:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C48Au; SPILL(); f_2C81C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C4AB;
    goto L_2C7C490;
L_2C7C490:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x2C7C49Bu; SPILL(); f_2C7C3E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_2C7C4AB;
    goto L_2C7C4A1;
L_2C7C4A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2C7C4C5;
    goto L_2C7C4A8;
L_2C7C4A8:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
L_2C7C4AB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.cf) goto L_2C7C434;
    goto L_2C7C4B3;
L_2C7C4B3:
    goto L_2C7C507;
L_2C7C4B5:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_2C7C507;
    goto L_2C7C4BB;
L_2C7C4BB:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C7C507;
    goto L_2C7C4C1;
L_2C7C4C1:
    eax = (uint32_t)(esi);
    goto L_2C7C509;
L_2C7C4C5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if ((!f.cf && !f.zf)) goto L_2C7C501;
    goto L_2C7C4D0;
L_2C7C4D0:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x14u)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C7C4E6;
    goto L_2C7C4D6;
L_2C7C4D6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C7C4E2;
    goto L_2C7C4DC;
L_2C7C4DC:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C7C507;
    goto L_2C7C4E2;
L_2C7C4E2:
    eax = (uint32_t)(ecx);
    goto L_2C7C509;
L_2C7C4E6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    goto L_2C7C509;
L_2C7C501:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x14u)) & (uint8_t)0x3u), &f);
    if (f.zf) goto L_2C7C4DC;
    goto L_2C7C507;
L_2C7C507:
    eax = (uint32_t)(logic32(0, &f));
L_2C7C509:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7C50E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C50E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(ebx, edi, &f);
    if ((f.cf || f.zf)) goto L_2C7C65D;
    goto L_2C7C54A;
L_2C7C54A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.cf || f.zf)) goto L_2C7C58E;
    goto L_2C7C55B;
L_2C7C55B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C7C577;
    goto L_2C7C564;
L_2C7C564:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C571u; SPILL(); f_2C81C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C58E;
    goto L_2C7C577;
L_2C7C577:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_2C7C580;
    goto L_2C7C57D;
L_2C7C57D:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
L_2C7C580:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_2C7C58E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C7C5AE;
    goto L_2C7C597;
L_2C7C597:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C5A4u; SPILL(); f_2C81C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C637;
    goto L_2C7C5AE;
L_2C7C5AE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x2C7C5B9u; SPILL(); f_2C7C3E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.zf) goto L_2C7C637;
    goto L_2C7C5BF;
L_2C7C5BF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((!f.cf && !f.zf)) goto L_2C7C62E;
    goto L_2C7C5CA;
L_2C7C5CA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7C637;
    goto L_2C7C5D0;
L_2C7C5D0:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x14u)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2C7C5EA;
    goto L_2C7C5D6;
L_2C7C5D6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C7C5E6;
    goto L_2C7C5DC;
L_2C7C5DC:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7C5E6;
    goto L_2C7C5E2;
L_2C7C5E2:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_2C7C5E6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_2C7C605;
L_2C7C5EA:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7C5FE;
    goto L_2C7C5FA;
L_2C7C5FA:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_2C7C5FE:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
L_2C7C605:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7C637;
    goto L_2C7C60B;
L_2C7C60B:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7C637;
    goto L_2C7C60F;
L_2C7C60F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    esp -= 4; M32(esp) = 0x2C7C61Au; SPILL(); f_2C7C3E2(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C7C626;
    goto L_2C7C621;
L_2C7C621:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f);
    if (!f.zf) goto L_2C7C65D;
    goto L_2C7C626;
L_2C7C626:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_2C7C637;
L_2C7C62E:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x14u)) & (uint8_t)0x5u), &f);
    if (!f.zf) goto L_2C7C637;
    goto L_2C7C634;
L_2C7C634:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
L_2C7C637:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (f.cf) goto L_2C7C54A;
    goto L_2C7C643;
L_2C7C643:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7C650;
    goto L_2C7C649;
L_2C7C649:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C65F;
    goto L_2C7C650;
L_2C7C650:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7C65D;
    goto L_2C7C656;
L_2C7C656:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C65F;
    goto L_2C7C65D;
L_2C7C65D:
    eax = (uint32_t)(logic32(0, &f));
L_2C7C65F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7C664(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C664:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFAD8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C670u; SPILL(); f_2C83230(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C7C67F;
    goto L_2C7C677;
L_2C7C677:
    eax = (uint32_t)(logic32(0, &f));
L_2C7C679:
    esp -= 4; M32(esp) = 0x2C7C67Eu; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
L_2C7C67F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7C68Au; SPILL(); f_2C7C3CC(c); RELOAD();
    edx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ebp + 0xCu)), &f));
    esi = (uint32_t)(sub32(esi, edx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2C7C712;
    goto L_2C7C6A4;
L_2C7C6A4:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    esi = (uint32_t)(logic32(0, &f));
L_2C7C6B2:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2C7C70E;
    goto L_2C7C6BA;
L_2C7C6BA:
    ebx = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C7C6DC;
    goto L_2C7C6C6;
L_2C7C6C6:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C6D3u; SPILL(); f_2C81C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7C6DC;
    goto L_2C7C6D9;
L_2C7C6D9:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2C7C6B2;
L_2C7C6DC:
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_2C7C750;
    goto L_2C7C6E5;
L_2C7C6E5:
    eax = (uint32_t)(TL32((uint32_t)(edi + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x14u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2C7C750;
    goto L_2C7C6EE;
L_2C7C6EE:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2C7C70A;
    goto L_2C7C6F7;
L_2C7C6F7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C704u; SPILL(); f_2C81C30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C6DC;
    goto L_2C7C70A;
L_2C7C70A:
    eax = (uint32_t)(ebx);
    goto L_2C7C72E;
L_2C7C70E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C7C72E;
L_2C7C712:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2C7C726;
    goto L_2C7C71F;
L_2C7C71F:
    esp -= 4; M32(esp) = 0x2C7C724u; SPILL(); f_2C7C406(c); RELOAD();
    goto L_2C7C72B;
L_2C7C726:
    esp -= 4; M32(esp) = 0x2C7C72Bu; SPILL(); f_2C7C50E(c); RELOAD();
L_2C7C72B:
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2C7C72E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7C750;
    goto L_2C7C732;
L_2C7C732:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C73Du; SPILL(); f_2C7C3E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
L_2C7C744:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_2C7C679;
L_2C7C750:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ebp + 0x18u)), eax, &f);
    if (f.zf) goto L_2C7C744;
    goto L_2C7C75A;
L_2C7C75A:
    { uint32_t v_ = 0x2CB33DCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x2C7C767u; SPILL(); f_2C830A3(c); RELOAD();
    { uint32_t v_ = 0x2CBFAC4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C775u; SPILL(); f_2C8341F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_2C7C775(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C775:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_2C7C789(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C7C789;
L_2C7C76C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C775u; SPILL(); f_2C8341F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
L_2C7C789:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2CB33B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x2C7C79Du; SPILL(); f_2C830EA(c); RELOAD();
    { uint32_t v_ = 0x2CBFA50u; esp -= 4; M32(esp) = v_; }
    goto L_2C7C76C;
}

void f_2C7C7A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C7A4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C81A;
    goto L_2C7C7B7;
L_2C7C7B7:
    esp -= 4; M32(esp) = 0x2C7C7BCu; SPILL(); f_2C84038(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, TL32((uint32_t)(0x2CC43C8u)), &f);
    if (f.zf) goto L_2C7C7E6;
    goto L_2C7C7D4;
L_2C7C7D4:
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC4180u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_2C7C7E6;
    goto L_2C7C7DF;
L_2C7C7DF:
    esp -= 4; M32(esp) = 0x2C7C7E4u; SPILL(); f_2C83E0F(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2C7C7E6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x2CC4088u)), &f);
    if (f.zf) goto L_2C7C807;
    goto L_2C7C7F1;
L_2C7C7F1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2CC4180u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & ecx), &f);
    if (!f.zf) goto L_2C7C807;
    goto L_2C7C7FF;
L_2C7C7FF:
    esp -= 4; M32(esp) = 0x2C7C804u; SPILL(); f_2C8368E(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_2C7C807:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2C7C824;
    goto L_2C7C810;
L_2C7C810:
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) | (uint32_t)0x2u), &f)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    goto L_2C7C824;
L_2C7C81A:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_2C7C824:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2C7C82B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C82B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7C849;
    goto L_2C7C837;
L_2C7C837:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xDDDDu, &f);
    if (!f.zf) goto L_2C7C849;
    goto L_2C7C842;
L_2C7C842:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7C848u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7C849:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C84B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C84B:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    if (f.zf) goto L_2C7C869;
    goto L_2C7C853;
L_2C7C853:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2C7C854:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C7C868;
    goto L_2C7C85A;
L_2C7C85A:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(ecx), (uint32_t)(inc32(TL32((uint32_t)(ecx)), &f)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(dec32(TL32((uint32_t)(eax)), &f)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C7C854;
    goto L_2C7C868;
L_2C7C868:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7C869:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7C86B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C86B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (f.zf) goto L_2C7C8B4;
    goto L_2C7C87F;
L_2C7C87F:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x1u, &f);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    if ((f.cf || f.zf)) goto L_2C7C89F;
    goto L_2C7C886;
L_2C7C886:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x30u, &f));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(dec32(TL32((uint32_t)(ecx)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7C89F;
    goto L_2C7C89A;
L_2C7C89A:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2C7C886;
    goto L_2C7C89F;
L_2C7C89F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi), (uint32_t)(esi));
    esi = (uint32_t)(dec32(esi, &f));
L_2C7C8A4:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(dec32(esi, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2C7C8A4;
    goto L_2C7C8B2;
L_2C7C8B2:
    goto L_2C7C8E2;
L_2C7C8B4:
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_2C7C8E0;
    goto L_2C7C8B8;
L_2C7C8B8:
    esi = (uint32_t)(dec32(esi, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C7C8D7;
    goto L_2C7C8C0;
L_2C7C8C0:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS8((uint32_t)(esi + ebx), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2C7C8C0;
    goto L_2C7C8D7;
L_2C7C8D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(sub32(TL32((uint32_t)(ecx)), eax, &f)));
    goto L_2C7C8E2;
L_2C7C8E0:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_2C7C8E2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7C8E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7C8E6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0x59u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CAB3;
    goto L_2C7C902;
L_2C7C902:
    if (f.zf) goto L_2C7CA83;
    goto L_2C7C908;
L_2C7C908:
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7C9D1;
    goto L_2C7C911;
L_2C7C911:
    if (f.zf) goto L_2C7C9A6;
    goto L_2C7C917;
L_2C7C917:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_2C7CC96;
    goto L_2C7C920;
L_2C7C920:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9u, &f));
    if (f.zf) goto L_2C7CC96;
    goto L_2C7C929;
L_2C7C929:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    if (f.zf) goto L_2C7C998;
    goto L_2C7C92E;
L_2C7C92E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1Cu, &f));
    if (f.zf) goto L_2C7C978;
    goto L_2C7C933;
L_2C7C933:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7C958;
    goto L_2C7C936;
L_2C7C936:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (!f.zf) goto L_2C7CBB3;
    goto L_2C7C93F;
L_2C7C93F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7C94A;
L_2C7C94A:
    (void)sub32(eax, (uint32_t)0x17u, &f);
L_2C7C94D:
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7C953;
L_2C7C953:
    goto L_2C7CB22;
L_2C7C958:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7C963;
L_2C7C963:
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7C96C;
L_2C7C96C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x68u)));
    goto L_2C7CC8D;
L_2C7C978:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7C983;
L_2C7C983:
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7C98C;
L_2C7C98C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x1Cu)));
    goto L_2C7CC8D;
L_2C7C998:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x25u));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
    goto L_2C7CC96;
L_2C7C9A6:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7C9B1;
L_2C7C9B1:
    (void)sub32(esi, (uint32_t)0x17u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7C9BA;
L_2C7C9BA:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(edx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7C9CA;
    goto L_2C7C9C8;
L_2C7C9C8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_2C7C9CA:
    ecx = (uint32_t)(ebx);
    goto L_2C7CB22;
L_2C7C9D1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4Du, &f));
    if (f.zf) goto L_2C7CA70;
    goto L_2C7C9DA;
L_2C7C9DA:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2C7CA58;
    goto L_2C7C9E1;
L_2C7C9E1:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CA11;
    goto L_2C7C9E5;
L_2C7C9E5:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7C9F5;
    goto L_2C7C9E9;
L_2C7C9E9:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C7CBB3;
    goto L_2C7C9F0;
L_2C7C9F0:
    goto L_2C7CB5E;
L_2C7C9F5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CA00;
L_2C7CA00:
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CA08;
L_2C7CA08:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7CA26;
    goto L_2C7CA0C;
L_2C7CA0C:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    goto L_2C7CA26;
L_2C7CA11:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CA1C;
L_2C7CA1C:
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CA24;
L_2C7CA24:
    ecx = (uint32_t)(eax);
L_2C7CA26:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CA31;
L_2C7CA31:
    (void)sub32(eax, (uint32_t)0x16Du, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CA3C;
L_2C7CA3C:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2C7CA44;
    goto L_2C7CA40;
L_2C7CA40:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C7C9CA;
L_2C7CA44:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7C9CA;
    goto L_2C7CA52;
L_2C7CA52:
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2C7C9CA;
L_2C7CA58:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CA62;
L_2C7CA62:
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CA6B;
L_2C7CA6B:
    goto L_2C7C9CA;
L_2C7CA70:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CA7B;
L_2C7CA7B:
    (void)sub32(eax, (uint32_t)0x3Bu, &f);
    goto L_2C7C94D;
L_2C7CA83:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFF894u, &f);
    if ((f.sf != f.of)) goto L_2C7CBA3;
    goto L_2C7CA91;
L_2C7CA91:
    (void)sub32(eax, (uint32_t)0x1FA3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CA9C;
L_2C7CA9C:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x13u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x64u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_2C7CB27;
L_2C7CAB3:
    (void)sub32(eax, (uint32_t)0x6Du, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBD9;
    goto L_2C7CABC;
L_2C7CABC:
    if (f.zf) goto L_2C7CBC5;
    goto L_2C7CAC2;
L_2C7CAC2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5Au, &f));
    if (f.zf) goto L_2C7CBF0;
    goto L_2C7CACB;
L_2C7CACB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
    if (f.zf) goto L_2C7CB97;
    goto L_2C7CAD4;
L_2C7CAD4:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CB7F;
    goto L_2C7CADB;
L_2C7CADB:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CB33;
    goto L_2C7CADE;
L_2C7CADE:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CB0B;
    goto L_2C7CAE1;
L_2C7CAE1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (!f.zf) goto L_2C7CBB3;
    goto L_2C7CAEA;
L_2C7CAEA:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CAF5;
L_2C7CAF5:
    (void)sub32(esi, (uint32_t)0x16Du, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CB01;
L_2C7CB01:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_2C7CB27;
L_2C7CB0B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_2C7CBA3;
    goto L_2C7CB17;
L_2C7CB17:
    (void)sub32(esi, (uint32_t)0x1Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CB20;
L_2C7CB20:
    eax = (uint32_t)(esi);
L_2C7CB22:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
L_2C7CB25:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_2C7CB27:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2C7CB28:
    esp -= 4; M32(esp) = 0x2C7CB2Du; SPILL(); f_2C7C86B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C7CC96;
L_2C7CB33:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C7CB7B;
    goto L_2C7CB3F;
L_2C7CB3F:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_2C7CB41:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7CB49u; SPILL(); f_2C7CC9E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7CBB3;
    goto L_2C7CB50;
L_2C7CB50:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7CBB3;
    goto L_2C7CB55;
L_2C7CB55:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x20u));
    TS32((uint32_t)(edi), (uint32_t)(inc32(TL32((uint32_t)(edi)), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
L_2C7CB5E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_2C7CB66:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7CB6Eu; SPILL(); f_2C7CC9E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7CC96;
    goto L_2C7CB79;
L_2C7CB79:
    goto L_2C7CBB3;
L_2C7CB7B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_2C7CB41;
L_2C7CB7F:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CB86;
L_2C7CB86:
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CB8B;
L_2C7CB8B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4 + 0x38u)));
    goto L_2C7CC8D;
L_2C7CB97:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CB9E;
L_2C7CB9E:
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7CBBA;
    goto L_2C7CBA3;
L_2C7CBA3:
    esp -= 4; M32(esp) = 0x2C7CBA8u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7CBB3u; SPILL(); f_2C7D912(c); RELOAD();
L_2C7CBB3:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C7CC99;
L_2C7CBBA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    goto L_2C7CC8D;
L_2C7CBC5:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CBCC;
L_2C7CBCC:
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CBD1;
L_2C7CBD1:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    goto L_2C7CB22;
L_2C7CBD9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_2C7CC63;
    goto L_2C7CBE2;
L_2C7CBE2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
    if (f.zf) goto L_2C7CC44;
    goto L_2C7CBE7;
L_2C7CBE7:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CC2A;
    goto L_2C7CBEA;
L_2C7CBEA:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CC11;
    goto L_2C7CBED;
L_2C7CBED:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C7CBB3;
    goto L_2C7CBF0;
L_2C7CBF0:
    esp -= 4; M32(esp) = 0x2C7CBF5u; SPILL(); f_2C80D73(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7CBFAu; SPILL(); f_2C81013(c); RELOAD();
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ebx*4)));
    goto L_2C7CC8F;
L_2C7CC11:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CC18;
L_2C7CC18:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)(edx);
    goto L_2C7CB25;
L_2C7CC2A:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C7CC3D;
    goto L_2C7CC36;
L_2C7CC36:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_2C7CB66;
L_2C7CC3D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_2C7CB66;
L_2C7CC44:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CC4F;
L_2C7CC4F:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CC58;
L_2C7CC58:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_2C7CB28;
L_2C7CC63:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_2C7CBA3;
    goto L_2C7CC6E;
L_2C7CC6E:
    (void)sub32(esi, (uint32_t)0x17u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CBA3;
    goto L_2C7CC77;
L_2C7CC77:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CC87;
    goto L_2C7CC7F;
L_2C7CC7F:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    goto L_2C7CC8D;
L_2C7CC87:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
L_2C7CC8D:
    eax = (uint32_t)(ebx);
L_2C7CC8F:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2C7CC96u; SPILL(); f_2C7C84B(c); RELOAD();
L_2C7CC96:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2C7CC99:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7CC9E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7CC9E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    if (f.zf) goto L_2C7CCE6;
    goto L_2C7CCD3;
L_2C7CCD3:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C7CCDE;
    goto L_2C7CCD6;
L_2C7CCD6:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    goto L_2C7CCEC;
L_2C7CCDE:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    goto L_2C7CCEC;
L_2C7CCE6:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
L_2C7CCEC:
    (void)sub32(TL32((uint32_t)(eax + 0xB0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2C7CE7A;
    goto L_2C7CCF9;
L_2C7CCF9:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x2u, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x2C9806Cu)));
    if (!f.zf) goto L_2C7CD09;
    goto L_2C7CD04;
L_2C7CD04:
    eax = (uint32_t)(TL32((uint32_t)(0x2C98068u)));
L_2C7CD09:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)((uint32_t)0x76Cu);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x14u)), &f));
    M16((uint32_t)(ebp + 0xFFFFFFECu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x10u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)ecx), &f));
    M16((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xCu)));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)(((uint16_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x8u)));
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)ecx));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = 0x2C7CD5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7CE7A;
    goto L_2C7CD6A;
L_2C7CD6A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CD87;
    goto L_2C7CD74;
L_2C7CD74:
    esp -= 4; M32(esp) = 0x2C7CD79u; SPILL(); f_2C7EBC0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7CD9B;
    goto L_2C7CD7F;
L_2C7CD7F:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_2C7CD98;
L_2C7CD87:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7CD8Du; SPILL(); f_2C10CC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7CD9B;
    goto L_2C7CD92;
L_2C7CD92:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_2C7CD98:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2C7CD9B:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7CE7A;
    goto L_2C7CDA6;
L_2C7CDA6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = 0x2C7CDC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7CDDD;
    goto L_2C7CDC5;
L_2C7CDC5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2C7CDC8:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2C7CDDD;
    goto L_2C7CDCD;
L_2C7CDCD:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CDC8;
    goto L_2C7CDDD;
L_2C7CDDD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7CDE5u; SPILL(); f_2C7C82B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7CDE6:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2C7CDE9:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2C7CDF9u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7CDFB:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx)), edx, &f);
    if (f.zf) goto L_2C7CDE6;
    goto L_2C7CE01;
L_2C7CE01:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    ecx = (uint32_t)(edi);
L_2C7CE06:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_2C7CE06;
    goto L_2C7CE0C;
L_2C7CE0C:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7CF97;
    goto L_2C7CE1B;
L_2C7CE1B:
    if (f.zf) goto L_2C7CF69;
    goto L_2C7CE21;
L_2C7CE21:
    (void)sub32(ecx, (uint32_t)0x27u, &f);
    if (f.zf) goto L_2C7CEFF;
    goto L_2C7CE2A;
L_2C7CE2A:
    (void)sub32(ecx, (uint32_t)0x41u, &f);
    if (f.zf) goto L_2C7CECB;
    goto L_2C7CE33;
L_2C7CE33:
    (void)sub32(ecx, (uint32_t)0x48u, &f);
    if (f.zf) goto L_2C7CEB3;
    goto L_2C7CE38;
L_2C7CE38:
    (void)sub32(ecx, (uint32_t)0x4Du, &f);
    if (f.zf) goto L_2C7CE89;
    goto L_2C7CE3D;
L_2C7CE3D:
    (void)sub32(ecx, (uint32_t)0x61u, &f);
    if (f.zf) goto L_2C7CECB;
    goto L_2C7CE46;
L_2C7CE46:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7CE4Fu; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7CE6F;
    goto L_2C7CE55;
L_2C7CE55:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_2C7CE6F;
    goto L_2C7CE5A;
L_2C7CE5A:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7D0F1;
    goto L_2C7CE64;
L_2C7CE64:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
L_2C7CE6F:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
L_2C7CE7A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7CDFB;
    goto L_2C7CE84;
L_2C7CE84:
    goto L_2C7CDE6;
L_2C7CE89:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CEA5;
    goto L_2C7CE8E;
L_2C7CE8E:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CEAC;
    goto L_2C7CE91;
L_2C7CE91:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CE9E;
    goto L_2C7CE94;
L_2C7CE94:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C7CE46;
    goto L_2C7CE97;
L_2C7CE97:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x42u);
    goto L_2C7D0CD;
L_2C7CE9E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x62u);
    goto L_2C7D0CD;
L_2C7CEA5:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
L_2C7CEAC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x6Du);
    goto L_2C7D0CD;
L_2C7CEB3:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CEBD;
    goto L_2C7CEB8;
L_2C7CEB8:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CEC4;
    goto L_2C7CEBB;
L_2C7CEBB:
    goto L_2C7CE46;
L_2C7CEBD:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
L_2C7CEC4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x48u);
    goto L_2C7D0CD;
L_2C7CECB:
    { uint32_t v_ = 0x2CB33F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7CED6u; SPILL(); f_2C8445B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7CEE1;
    goto L_2C7CEDC;
L_2C7CEDC:
    edi = (uint32_t)(add32(edi, (uint32_t)0x5u, &f));
    goto L_2C7CEF5;
L_2C7CEE1:
    { uint32_t v_ = 0x2CB33F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7CEECu; SPILL(); f_2C8445B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7CEF8;
    goto L_2C7CEF2;
L_2C7CEF2:
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
L_2C7CEF5:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_2C7CEF8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x70u);
    goto L_2C7D0CD;
L_2C7CEFF:
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2C7CE7A;
    goto L_2C7CF0A;
L_2C7CF0A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7CDE6;
    goto L_2C7CF14;
L_2C7CF14:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7CE7A;
    goto L_2C7CF1D;
L_2C7CF1D:
    (void)sub8(((uint8_t)eax), (uint8_t)0x27u, &f);
    if (f.zf) goto L_2C7CF63;
    goto L_2C7CF21;
L_2C7CF21:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7CF2Du; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7CF4D;
    goto L_2C7CF33;
L_2C7CF33:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_2C7CF4D;
    goto L_2C7CF38;
L_2C7CF38:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7D0F1;
    goto L_2C7CF42;
L_2C7CF42:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
L_2C7CF4D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7CF14;
    goto L_2C7CF5E;
L_2C7CF5E:
    goto L_2C7CE7A;
L_2C7CF63:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2C7CE7A;
L_2C7CF69:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CF89;
    goto L_2C7CF6E;
L_2C7CF6E:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CF90;
    goto L_2C7CF71;
L_2C7CF71:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CF82;
    goto L_2C7CF74;
L_2C7CF74:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C7CE46;
    goto L_2C7CF7B;
L_2C7CF7B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x41u);
    goto L_2C7D0CD;
L_2C7CF82:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x61u);
    goto L_2C7D0CD;
L_2C7CF89:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
L_2C7CF90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x64u);
    goto L_2C7D0CD;
L_2C7CF97:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x68u, &f));
    if (f.zf) goto L_2C7D0B7;
    goto L_2C7CFA2;
L_2C7CFA2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5u, &f));
    if (f.zf) goto L_2C7D09F;
    goto L_2C7CFAB;
L_2C7CFAB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_2C7D087;
    goto L_2C7CFB4;
L_2C7CFB4:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CFDC;
    goto L_2C7CFB7;
L_2C7CFB7:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5u, &f));
    if (!f.zf) goto L_2C7CE46;
    goto L_2C7CFC0;
L_2C7CFC0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7CFD5;
    goto L_2C7CFC6;
L_2C7CFC6:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C7CE46;
    goto L_2C7CFCE;
L_2C7CFCE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x59u);
    goto L_2C7D0CD;
L_2C7CFD5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x79u);
    goto L_2C7D0CD;
L_2C7CFDC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0xBu, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if ((!f.zf && f.sf == f.of)) goto L_2C7CFF0;
    goto L_2C7CFE8;
L_2C7CFE8:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    goto L_2C7CFF6;
L_2C7CFF0:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
L_2C7CFF6:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C7D07F;
    goto L_2C7CFFF;
L_2C7CFFF:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2C7D07F;
    goto L_2C7D004;
L_2C7D004:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D010u; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7D030;
    goto L_2C7D016;
L_2C7D016:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_2C7D030;
    goto L_2C7D01B;
L_2C7D01B:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7D0F1;
    goto L_2C7D025;
L_2C7D025:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
L_2C7D030:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
    goto L_2C7D0E9;
L_2C7D03F:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2C7D0E9;
    goto L_2C7D048;
L_2C7D048:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D054u; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7D074;
    goto L_2C7D05A;
L_2C7D05A:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_2C7D074;
    goto L_2C7D05F;
L_2C7D05F:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7D0F1;
    goto L_2C7D069;
L_2C7D069:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
L_2C7D074:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
L_2C7D07F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7D03F;
    goto L_2C7D085;
L_2C7D085:
    goto L_2C7D0E9;
L_2C7D087:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7D094;
    goto L_2C7D08C;
L_2C7D08C:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7D09B;
    goto L_2C7D08F;
L_2C7D08F:
    goto L_2C7CE46;
L_2C7D094:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
L_2C7D09B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x53u);
    goto L_2C7D0CD;
L_2C7D09F:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7D0AC;
    goto L_2C7D0A4;
L_2C7D0A4:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7D0B3;
    goto L_2C7D0A7;
L_2C7D0A7:
    goto L_2C7CE46;
L_2C7D0AC:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
L_2C7D0B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x4Du);
    goto L_2C7D0CD;
L_2C7D0B7:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7D0C4;
    goto L_2C7D0BC;
L_2C7D0BC:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2C7D0CB;
    goto L_2C7D0BF;
L_2C7D0BF:
    goto L_2C7CE46;
L_2C7D0C4:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
L_2C7D0CB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x49u);
L_2C7D0CD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D0E2u; SPILL(); f_2C7C8E6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7D0F1;
    goto L_2C7D0E9;
L_2C7D0E9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_2C7CE7A;
L_2C7D0F1:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C7CDE9;
}

void f_2C7D0F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D0F8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2C7D117u; SPILL(); f_2C7C7A4(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C7D141;
    goto L_2C7D11E;
L_2C7D11E:
    esp -= 4; M32(esp) = 0x2C7D123u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7D12Eu; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7D13A;
    goto L_2C7D133;
L_2C7D133:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C7D13A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C7D281;
L_2C7D141:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2C7D16C;
    goto L_2C7D149;
L_2C7D149:
    esp -= 4; M32(esp) = 0x2C7D14Eu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7D159u; SPILL(); f_2C7D912(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7D165;
    goto L_2C7D15E;
L_2C7D15E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C7D165:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C7D280;
L_2C7D16C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C7D261;
    goto L_2C7D17A;
L_2C7D17A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2C7D18A;
    goto L_2C7D181;
L_2C7D181:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xD4u)));
L_2C7D18A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2C7D237;
    goto L_2C7D198;
L_2C7D198:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7D217;
    goto L_2C7D19E;
L_2C7D19E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (f.zf) goto L_2C7D1E3;
    goto L_2C7D1A2;
L_2C7D1A2:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D1AFu; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7D1D3;
    goto L_2C7D1B5;
L_2C7D1B5:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2C7D1D3;
    goto L_2C7D1BD;
L_2C7D1BD:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7D234;
    goto L_2C7D1C4;
L_2C7D1C4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ecx)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    esi = (uint32_t)(eax);
L_2C7D1D3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    goto L_2C7D212;
L_2C7D1E3:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (f.zf) goto L_2C7D261;
    goto L_2C7D1E8;
L_2C7D1E8:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x23u, &f);
    if (!f.zf) goto L_2C7D1F2;
    goto L_2C7D1F0;
L_2C7D1F0:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2C7D1F2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    esp -= 4; M32(esp) = 0x2C7D20Au; SPILL(); f_2C7C8E6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7D253;
    goto L_2C7D211;
L_2C7D211:
    esi = (uint32_t)(inc32(esi, &f));
L_2C7D212:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2C7D198;
    goto L_2C7D217;
L_2C7D217:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if ((f.cf || f.zf)) goto L_2C7D237;
    goto L_2C7D21C;
L_2C7D21C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    eax = (uint32_t)(edi);
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7D27F;
    goto L_2C7D22B;
L_2C7D22B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2C7D27F;
L_2C7D234:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_2C7D237:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if (!f.zf) goto L_2C7D261;
    goto L_2C7D241;
L_2C7D241:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2C7D261;
    goto L_2C7D246;
L_2C7D246:
    esp -= 4; M32(esp) = 0x2C7D24Bu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_2C7D271;
L_2C7D253:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if ((f.cf || f.zf)) goto L_2C7D237;
    goto L_2C7D258;
L_2C7D258:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_2C7D237;
L_2C7D261:
    esp -= 4; M32(esp) = 0x2C7D266u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7D271u; SPILL(); f_2C7D912(c); RELOAD();
L_2C7D271:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7D27D;
    goto L_2C7D276;
L_2C7D276:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C7D27D:
    eax = (uint32_t)(logic32(0, &f));
L_2C7D27F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7D280:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7D281:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7D284(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D284:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D29Eu; SPILL(); f_2C7D0F8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7D2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D2B0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(edi, edx, &f);
    if ((f.cf || f.zf)) goto L_2C7D32C;
    goto L_2C7D2C0;
L_2C7D2C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_2C7D2D0;
L_2C7D2D0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(edx);
    (void)sub32(esi, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2C7D2FB;
    goto L_2C7D2D9;
L_2C7D2D9:
    esp = (uint32_t)((uint32_t)(esp));
L_2C7D2E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = 0x2C7D2E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7D2EE;
    goto L_2C7D2EC;
L_2C7D2EC:
    ebx = (uint32_t)(esi);
L_2C7D2EE:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xCu)), &f));
    (void)sub32(esi, edi, &f);
    if ((f.cf || f.zf)) goto L_2C7D2E0;
    goto L_2C7D2F5;
L_2C7D2F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C7D2FB:
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(edi);
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2C7D324;
    goto L_2C7D303;
L_2C7D303:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7D324;
    goto L_2C7D307;
L_2C7D307:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    goto L_2C7D310;
L_2C7D310:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_2C7D310;
    goto L_2C7D31E;
L_2C7D31E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_2C7D324:
    edi = (uint32_t)(sub32(edi, ecx, &f));
    (void)sub32(edi, edx, &f);
    if ((!f.cf && !f.zf)) goto L_2C7D2D0;
    goto L_2C7D32A;
L_2C7D32A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C7D32C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7D340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D340:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x100u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C7D371;
    goto L_2C7D357;
L_2C7D357:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C7D371;
    goto L_2C7D35B;
L_2C7D35B:
    esp -= 4; M32(esp) = 0x2C7D360u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7D36Bu; SPILL(); f_2C7D912(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7D371:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2C7D37F;
    goto L_2C7D379;
L_2C7D379:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C7D396;
    goto L_2C7D37F;
L_2C7D37F:
    esp -= 4; M32(esp) = 0x2C7D384u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7D38Fu; SPILL(); f_2C7D912(c); RELOAD();
L_2C7D38F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7D396:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.cf) goto L_2C7D38F;
    goto L_2C7D39B;
L_2C7D39B:
    esi = (uint32_t)(dec32(esi, &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)ebx; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    edi = (uint32_t)(edi);
L_2C7D3B0:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2C7D3D3;
    goto L_2C7D3BE;
L_2C7D3BE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7D3CBu; SPILL(); f_2C7D2B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2C7D5A1;
L_2C7D3D3:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)eax; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, edi, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x2C7D3DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7D412;
    goto L_2C7D3E6;
L_2C7D3E6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(ebx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2C7D412;
    goto L_2C7D3EF;
L_2C7D3EF:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
L_2C7D3F3:
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C7D3F3;
    goto L_2C7D412;
L_2C7D412:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x2C7D417u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7D44A;
    goto L_2C7D41E;
L_2C7D41E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(esi);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_2C7D44A;
    goto L_2C7D427;
L_2C7D427:
    edi = (uint32_t)(sub32(edi, esi, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_2C7D430:
    edx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edi + eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C7D430;
    goto L_2C7D447;
L_2C7D447:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C7D44A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x2C7D44Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7D480;
    goto L_2C7D456;
L_2C7D456:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(esi);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_2C7D480;
    goto L_2C7D45F;
L_2C7D45F:
    edi = (uint32_t)(ebx);
    edi = (uint32_t)(sub32(edi, esi, &f));
L_2C7D463:
    edx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(edi + eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C7D463;
    goto L_2C7D47A;
L_2C7D47A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2C7D480:
    (void)sub32(ebx, edi, &f);
    if ((f.cf || f.zf)) goto L_2C7D4A0;
    goto L_2C7D484;
L_2C7D484:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub32(edi, ebx, &f);
    if (!f.cf) goto L_2C7D4A0;
    goto L_2C7D48B;
L_2C7D48B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x2C7D490u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7D484;
    goto L_2C7D497;
L_2C7D497:
    (void)sub32(ebx, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2C7D4B4;
    goto L_2C7D49B;
L_2C7D49B:
    goto L_2C7D4A0;
L_2C7D4A0:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((!f.cf && !f.zf)) goto L_2C7D4B4;
    goto L_2C7D4A8;
L_2C7D4A8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x2C7D4ADu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7D4A0;
    goto L_2C7D4B4;
L_2C7D4B4:
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2C7D4C7;
    goto L_2C7D4BB;
L_2C7D4BB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x2C7D4C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2C7D4B4;
    goto L_2C7D4C7;
L_2C7D4C7:
    (void)sub32(edi, esi, &f);
    if ((!f.cf && !f.zf)) goto L_2C7D4FD;
    goto L_2C7D4CB;
L_2C7D4CB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(esi);
    if (f.zf) goto L_2C7D4F5;
    goto L_2C7D4D2;
L_2C7D4D2:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2C7D4D6:
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(eax)));
    TS8((uint32_t)(ecx + eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xBu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2C7D4D6;
    goto L_2C7D4F5;
L_2C7D4F5:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_2C7D480;
    goto L_2C7D4F9;
L_2C7D4F9:
    ebx = (uint32_t)(edi);
    goto L_2C7D480;
L_2C7D4FD:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_2C7D520;
    goto L_2C7D504;
L_2C7D504:
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2C7D520;
    goto L_2C7D50B;
L_2C7D50B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x2C7D510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7D504;
    goto L_2C7D517;
L_2C7D517:
    (void)sub32(ebx, esi, &f);
    if (f.cf) goto L_2C7D536;
    goto L_2C7D51B;
L_2C7D51B:
    goto L_2C7D520;
L_2C7D520:
    esi = (uint32_t)(sub32(esi, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(esi, eax, &f);
    if ((f.cf || f.zf)) goto L_2C7D539;
    goto L_2C7D52A;
L_2C7D52A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = 0x2C7D52Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7D520;
    goto L_2C7D536;
L_2C7D536:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C7D539:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(edx);
    ebx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf != f.of)) goto L_2C7D573;
    goto L_2C7D548;
L_2C7D548:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2C7D561;
    goto L_2C7D54C;
L_2C7D54C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFF78u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFF00u)) = (uint32_t)(esi);
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_2C7D561:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2C7D59E;
    goto L_2C7D565;
L_2C7D565:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_2C7D3B0;
L_2C7D573:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2C7D58C;
    goto L_2C7D577;
L_2C7D577:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFF78u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFF00u)) = (uint32_t)(edx);
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_2C7D58C:
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_2C7D59E;
    goto L_2C7D590;
L_2C7D590:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    goto L_2C7D3B0;
L_2C7D59E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_2C7D5A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (f.sf) goto L_2C7D38F;
    goto L_2C7D5AE;
L_2C7D5AE:
    edx = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF78u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFF00u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    goto L_2C7D3B0;
}

void f_2C7D5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D5D0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C7D645;
    goto L_2C7D5DC;
L_2C7D5DC:
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7D5FC;
    goto L_2C7D5E6;
L_2C7D5E6:
    (void)sub32(edx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_2C7D5FC;
    goto L_2C7D5EE;
L_2C7D5EE:
    (void)sub32(TL32((uint32_t)(0x2CDEA38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7D5FC;
    goto L_2C7D5F7;
L_2C7D5F7:
    goto L_2C8459B;
L_2C7D5FC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_2C7D635;
    goto L_2C7D604;
L_2C7D604:
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C7D617;
    goto L_2C7D60B;
L_2C7D60B:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_2C7D60D:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2C7D60D;
    goto L_2C7D617;
L_2C7D617:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2C7D635;
    goto L_2C7D62F;
L_2C7D62F:
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C7D63F;
    goto L_2C7D635;
L_2C7D635:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2C7D635;
    goto L_2C7D63F;
L_2C7D63F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7D645:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp += 4; SPILL(); return;
L_2C8459B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C84629;
    goto L_2C845AA;
L_2C845AA:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7Fu), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    if (f.zf) goto L_2C845EB;
    goto L_2C845B4;
L_2C845B4:
    esp = (uint32_t)((uint32_t)(esp));
L_2C845BB:
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x30u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x40u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x50u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x60u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ecx + 0x70u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(ecx + 0x80u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C845BB;
    goto L_2C845EB;
L_2C845EB:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C84626;
    goto L_2C845EF;
L_2C845EF:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    if (f.zf) goto L_2C84605;
    goto L_2C845F6;
L_2C845F6:
    goto L_2C845FB;
L_2C845FB:
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(ecx + 0x10u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C845FB;
    goto L_2C84605;
L_2C84605:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_2C84626;
    goto L_2C8460A;
L_2C8460A:
    eax = (uint32_t)(edx);
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2C8461B;
    goto L_2C84613;
L_2C84613:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2C84613;
    goto L_2C8461B;
L_2C8461B:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C84626;
    goto L_2C84620;
L_2C84620:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C84620;
    goto L_2C84626;
L_2C84626:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C84629:
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, ebx, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C84642;
    goto L_2C8463C;
L_2C8463C:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2C8463C;
    goto L_2C84642;
L_2C84642:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2C8464F;
    goto L_2C84647;
L_2C84647:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ecx + 0x4u));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_2C84647;
    goto L_2C8464F;
L_2C8464F:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    goto L_2C845AA;
}

void f_2C7D64A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D64A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98070u)); esp -= 4; M32(esp) = 0x2C7D65Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x2AC18000u, &f));
    { uint32_t v_ = 0x989680u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0xFE624E21u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D67Au; SPILL(); f_2C7EB50(c); RELOAD();
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf != f.of)) goto L_2C7D68D;
    goto L_2C7D67E;
L_2C7D67E:
    if ((!f.zf && f.sf == f.of)) goto L_2C7D687;
    goto L_2C7D680;
L_2C7D680:
    (void)sub32(eax, (uint32_t)0x7FFFD27Fu, &f);
    if ((f.cf || f.zf)) goto L_2C7D68D;
    goto L_2C7D687;
L_2C7D687:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_2C7D68D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7D696;
    goto L_2C7D694;
L_2C7D694:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_2C7D696:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7D698(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D698:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if (!f.zf) goto L_2C7D6C9;
    goto L_2C7D6B4;
L_2C7D6B4:
    esp -= 4; M32(esp) = 0x2C7D6B9u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7D6C4u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7D741;
L_2C7D6C9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7D6ED;
    goto L_2C7D6D4;
L_2C7D6D4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C7D6ED;
    goto L_2C7D6D8;
L_2C7D6D8:
    esp -= 4; M32(esp) = 0x2C7D6DDu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7D6E8u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7D740;
L_2C7D6ED:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_2C7D6FC;
    goto L_2C7D6F9;
L_2C7D6F9:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_2C7D6FC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x42u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2C7D71Bu; SPILL(); f_2C822CE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C7D740;
    goto L_2C7D724;
L_2C7D724:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (f.sf) goto L_2C7D731;
    goto L_2C7D729;
L_2C7D729:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_2C7D73E;
L_2C7D731:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D73Cu; SPILL(); f_2C820D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7D73E:
    eax = (uint32_t)(edi);
L_2C7D740:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7D741:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7D744(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D744:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D75Cu; SPILL(); f_2C7D698(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7D761(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D761:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2CCD6F8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7D770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D770:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x328u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2CC3960u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7D796;
    goto L_2C7D78F;
L_2C7D78F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D795u; SPILL(); f_2C84665(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7D796:
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x4Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE4u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D7ADu; SPILL(); f_2C7D5D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE0u));
    M32((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD30u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFCDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDECu)) = (uint16_t)(((uint16_t)0x23));
    M16((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint16_t)(((uint16_t)0x2B));
    M16((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint16_t)(((uint16_t)0x53));
    M16((uint32_t)(ebp + 0xFFFFFDBCu)) = (uint16_t)(((uint16_t)0x2B));
    esp -= 4; M32(esp) = f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7) | (c->df << 10) | (f.of << 11) | 0x200 | c->eflags_hi;
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)((uint32_t)0x10001u);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x2C9807Cu)); esp -= 4; M32(esp) = 0x2C7D860u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x2C98078u)); esp -= 4; M32(esp) = 0x2C7D86Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98074u)); esp -= 4; M32(esp) = 0x2C7D877u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7D88B;
    goto L_2C7D87B;
L_2C7D87B:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2C7D88B;
    goto L_2C7D87F;
L_2C7D87F:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7D88B;
    goto L_2C7D884;
L_2C7D884:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D88Au; SPILL(); f_2C84665(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7D88B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2C7D897u; SPILL(); f_2C7C370(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7D899(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D899:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CCD6F8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C7D8ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x2C98064u)); esp -= 4; M32(esp) = 0x2C7D8B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CCD6F8u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7D8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D8C0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xC0000417u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D8D2u; SPILL(); f_2C7D770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98084u)); esp -= 4; M32(esp) = 0x2C7D8DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98080u)); esp -= 4; M32(esp) = 0x2C7D8E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
}

void f_2C7D8E3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D8E3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7D8E5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D8E5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = TL32((uint32_t)(0x2CCD6F8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C7D8F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7D8FD;
    goto L_2C7D8FA;
L_2C7D8FA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = eax; goto L_dispatch; }
L_2C7D8FD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D911u; SPILL(); f_2C7D8C0(c); RELOAD();
    SPILL(); rt_int3(c, 0x2C7D911u);
    { SPILL(); f_2C7D912(c); return; }
L_dispatch:
    switch (jt_) { case 0x2C7D8E5u: goto L_2C7D8E5; case 0x2C7D8FAu: goto L_2C7D8FA; case 0x2C7D8FDu: goto L_2C7D8FD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7D912(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D912:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7D91Eu; SPILL(); f_2C7D8E5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 4; SPILL(); return;
}

void f_2C7D930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7D930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_2C7D950;
    goto L_2C7D948;
L_2C7D948:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_2C7DAF0;
    goto L_2C7D950;
L_2C7D950:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_2C7D974;
    goto L_2C7D958;
L_2C7D958:
    (void)sub32(TL32((uint32_t)(0x2CDEA38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7D974;
    goto L_2C7D961;
L_2C7D961:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    (void)sub32(edi, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_2C7D974;
    goto L_2C7D96F;
L_2C7D96F:
    goto L_2C8466D;
L_2C7D974:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7D990;
    goto L_2C7D97C;
L_2C7D97C:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7D9B0;
    goto L_2C7D987;
L_2C7D987:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DAA0u)); goto L_dispatch; }
L_2C7D990:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    if (f.cf) goto L_2C7D9A8;
    goto L_2C7D99C;
L_2C7D99C:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2C7D9B4u)); goto L_dispatch; }
L_2C7D9A8:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C7DAB0u)); goto L_dispatch; }
L_2C7D9B0:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C7DA34u)); goto L_dispatch; }
L_2C7D9C4:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7D9B0;
    goto L_2C7D9E4;
L_2C7D9E4:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DAA0u)); goto L_dispatch; }
L_2C7D9F0:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7D9B0;
    goto L_2C7DA0A;
L_2C7DA0A:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DAA0u)); goto L_dispatch; }
L_2C7DA14:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7D9B0;
    goto L_2C7DA28;
L_2C7DA28:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DAA0u)); goto L_dispatch; }
L_2C7DA54:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_2C7DA5C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_2C7DA64:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_2C7DA6C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_2C7DA74:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_2C7DA7C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_2C7DA84:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_2C7DA97:
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DAA0u)); goto L_dispatch; }
L_2C7DAB0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DAB8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DAC4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DAD8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DAF0:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFFCu));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7DB24;
    goto L_2C7DB00;
L_2C7DB00:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7DB18;
    goto L_2C7DB0B;
L_2C7DB0B:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DB18:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C7DBECu)); goto L_dispatch; }
L_2C7DB24:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_2C7DB3C;
    goto L_2C7DB30;
L_2C7DB30:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2C7DB40u)); goto L_dispatch; }
L_2C7DB3C:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DB50:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7DB18;
    goto L_2C7DB66;
L_2C7DB66:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DB74:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7DB18;
    goto L_2C7DB90;
L_2C7DB90:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DB9C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7DB18;
    goto L_2C7DBC2;
L_2C7DBC2:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DC33:
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DC4C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8466D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8473C;
    goto L_2C8467B;
L_2C8467B:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_2C846EA;
    goto L_2C84685;
L_2C84685:
    goto L_2C8468D;
L_2C8468D:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2C8468D;
    goto L_2C846EA;
L_2C846EA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C84737;
    goto L_2C846EE;
L_2C846EE:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C8470E;
    goto L_2C846F7;
L_2C846F7:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2C846FD:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2C846FD;
    goto L_2C8470E;
L_2C8470E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_2C84737;
    goto L_2C84713;
L_2C84713:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2C84727;
    goto L_2C8471A;
L_2C8471A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C8471A;
    goto L_2C84727;
L_2C84727:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C84737;
    goto L_2C8472E;
L_2C8472E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C8472E;
    goto L_2C84737;
L_2C84737:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8473C:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C84758;
    goto L_2C8474F;
L_2C8474F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C8474F;
    goto L_2C84758;
L_2C84758:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2C8476A;
    goto L_2C8475D;
L_2C8475D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C8475D;
    goto L_2C8476A;
L_2C8476A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8467B;
L_dispatch:
    switch (jt_) { case 0x2C7D930u: goto L_2C7D930; case 0x2C7D948u: goto L_2C7D948; case 0x2C7D950u: goto L_2C7D950; case 0x2C7D958u: goto L_2C7D958; case 0x2C7D961u: goto L_2C7D961; case 0x2C7D96Fu: goto L_2C7D96F; case 0x2C7D974u: goto L_2C7D974; case 0x2C7D97Cu: goto L_2C7D97C; case 0x2C7D987u: goto L_2C7D987; case 0x2C7D990u: goto L_2C7D990; case 0x2C7D99Cu: goto L_2C7D99C; case 0x2C7D9A8u: goto L_2C7D9A8; case 0x2C7D9B0u: goto L_2C7D9B0; case 0x2C7D9C4u: goto L_2C7D9C4; case 0x2C7D9E4u: goto L_2C7D9E4; case 0x2C7D9F0u: goto L_2C7D9F0; case 0x2C7DA0Au: goto L_2C7DA0A; case 0x2C7DA14u: goto L_2C7DA14; case 0x2C7DA28u: goto L_2C7DA28; case 0x2C7DA54u: goto L_2C7DA54; case 0x2C7DA5Cu: goto L_2C7DA5C; case 0x2C7DA64u: goto L_2C7DA64; case 0x2C7DA6Cu: goto L_2C7DA6C; case 0x2C7DA74u: goto L_2C7DA74; case 0x2C7DA7Cu: goto L_2C7DA7C; case 0x2C7DA84u: goto L_2C7DA84; case 0x2C7DA97u: goto L_2C7DA97; case 0x2C7DAB0u: goto L_2C7DAB0; case 0x2C7DAB8u: goto L_2C7DAB8; case 0x2C7DAC4u: goto L_2C7DAC4; case 0x2C7DAD8u: goto L_2C7DAD8; case 0x2C7DAF0u: goto L_2C7DAF0; case 0x2C7DB00u: goto L_2C7DB00; case 0x2C7DB0Bu: goto L_2C7DB0B; case 0x2C7DB18u: goto L_2C7DB18; case 0x2C7DB24u: goto L_2C7DB24; case 0x2C7DB30u: goto L_2C7DB30; case 0x2C7DB3Cu: goto L_2C7DB3C; case 0x2C7DB50u: goto L_2C7DB50; case 0x2C7DB66u: goto L_2C7DB66; case 0x2C7DB74u: goto L_2C7DB74; case 0x2C7DB90u: goto L_2C7DB90; case 0x2C7DB9Cu: goto L_2C7DB9C; case 0x2C7DBC2u: goto L_2C7DBC2; case 0x2C7DC33u: goto L_2C7DC33; case 0x2C7DC4Cu: goto L_2C7DC4C; case 0x2C7DC54u: goto L_2C7DC54; case 0x2C7DC64u: goto L_2C7DC64; case 0x2C7DC78u: goto L_2C7DC78; case 0x2C8466Du: goto L_2C8466D; case 0x2C8467Bu: goto L_2C8467B; case 0x2C84685u: goto L_2C84685; case 0x2C8468Du: goto L_2C8468D; case 0x2C846EAu: goto L_2C846EA; case 0x2C846EEu: goto L_2C846EE; case 0x2C846F7u: goto L_2C846F7; case 0x2C846FDu: goto L_2C846FD; case 0x2C8470Eu: goto L_2C8470E; case 0x2C84713u: goto L_2C84713; case 0x2C8471Au: goto L_2C8471A; case 0x2C84727u: goto L_2C84727; case 0x2C8472Eu: goto L_2C8472E; case 0x2C84737u: goto L_2C84737; case 0x2C8473Cu: goto L_2C8473C; case 0x2C8474Fu: goto L_2C8474F; case 0x2C84758u: goto L_2C84758; case 0x2C8475Du: goto L_2C8475D; case 0x2C8476Au: goto L_2C8476A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7DBF8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DBF8:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DC4C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7DBF8u: goto L_2C7DBF8; case 0x2C7DC4Cu: goto L_2C7DC4C; case 0x2C7DC54u: goto L_2C7DC54; case 0x2C7DC64u: goto L_2C7DC64; case 0x2C7DC78u: goto L_2C7DC78; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7DC00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DC00:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DC4C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7DC00u: goto L_2C7DC00; case 0x2C7DC4Cu: goto L_2C7DC4C; case 0x2C7DC54u: goto L_2C7DC54; case 0x2C7DC64u: goto L_2C7DC64; case 0x2C7DC78u: goto L_2C7DC78; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7DC08(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DC08:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DC4C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7DC08u: goto L_2C7DC08; case 0x2C7DC4Cu: goto L_2C7DC4C; case 0x2C7DC54u: goto L_2C7DC54; case 0x2C7DC64u: goto L_2C7DC64; case 0x2C7DC78u: goto L_2C7DC78; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7DC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DC10:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DC4C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7DC10u: goto L_2C7DC10; case 0x2C7DC4Cu: goto L_2C7DC4C; case 0x2C7DC54u: goto L_2C7DC54; case 0x2C7DC64u: goto L_2C7DC64; case 0x2C7DC78u: goto L_2C7DC78; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7DC18(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DC18:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DC4C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7DC18u: goto L_2C7DC18; case 0x2C7DC4Cu: goto L_2C7DC4C; case 0x2C7DC54u: goto L_2C7DC54; case 0x2C7DC64u: goto L_2C7DC64; case 0x2C7DC78u: goto L_2C7DC78; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7DC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DC20:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7DC3Cu)); goto L_dispatch; }
L_2C7DC4C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC54:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DC78:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7DC20u: goto L_2C7DC20; case 0x2C7DC4Cu: goto L_2C7DC4C; case 0x2C7DC54u: goto L_2C7DC54; case 0x2C7DC64u: goto L_2C7DC64; case 0x2C7DC78u: goto L_2C7DC78; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7DC91(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DC91:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x2C98060u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CDEA28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C7DCA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2CDEA24u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2C7DCB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_2C7DD40;
    goto L_2C7DCBF;
L_2C7DCBF:
    edi = (uint32_t)(esi);
    edi = (uint32_t)(sub32(edi, ebx, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_2C7DD40;
    goto L_2C7DCCB;
L_2C7DCCB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DCD1u; SPILL(); f_2C10DB0(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_2C7DD23;
    goto L_2C7DCDB;
L_2C7DCDB:
    eax = (uint32_t)((uint32_t)0x800u);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_2C7DCE6;
    goto L_2C7DCE4;
L_2C7DCE4:
    eax = (uint32_t)(ebx);
L_2C7DCE6:
    eax = (uint32_t)(add32(eax, ebx, &f));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_2C7DCFB;
    goto L_2C7DCEC;
L_2C7DCEC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DCF5u; SPILL(); f_2C10D50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7DD11;
    goto L_2C7DCFB;
L_2C7DCFB:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_2C7DD40;
    goto L_2C7DD02;
L_2C7DD02:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DD0Bu; SPILL(); f_2C10D50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7DD40;
    goto L_2C7DD11;
L_2C7DD11:
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + edi*4));
    { uint32_t t_ = TL32((uint32_t)(0x2C98064u)); esp -= 4; M32(esp) = 0x2C7DD1Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CDEA28u), (uint32_t)(eax));
L_2C7DD23:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x2C98064u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C7DD2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2C7DD36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CDEA24u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_2C7DD42;
L_2C7DD40:
    eax = (uint32_t)(logic32(0, &f));
L_2C7DD42:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7DD47(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DD47:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DD53u; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98064u)); esp -= 4; M32(esp) = 0x2C7DD5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CDEA28u), (uint32_t)(eax));
    TS32((uint32_t)(0x2CDEA24u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C7DD71;
    goto L_2C7DD6C;
L_2C7DD6C:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7DD71:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7DD78(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DD78:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFB20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DD84u; SPILL(); f_2C83230(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7DD89u; SPILL(); f_2C847B3(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DD95u; SPILL(); f_2C7DC91(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C7DDA5u; SPILL(); f_2C7DDAE(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x2C7DDADu; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C7DDAE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DDAE:
    esp -= 4; M32(esp) = 0x2C7DDB3u; SPILL(); f_2C847BC(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C7DDB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DDB4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DDC1u; SPILL(); f_2C7DD78(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7DDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DDD0:
    (void)sub32(TL32((uint32_t)(0x2CDEA38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7DE06;
    goto L_2C7DDD9;
L_2C7DDD9:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(MF64((uint32_t)(esp)))));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DE06:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    M64((uint32_t)(esp + 0x10u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7DE65;
    goto L_2C7DE29;
L_2C7DE29:
    ST(1) = ST(1) - ST(0); fpop(c);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_2C7DE4D;
    goto L_2C7DE2F;
L_2C7DE2F:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    goto L_2C7DE79;
L_2C7DE4D:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    goto L_2C7DE79;
L_2C7DE65:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C7DE29;
    goto L_2C7DE71;
L_2C7DE71:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
L_2C7DE79:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7DDEC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C7DDEC;
L_2C7DDD9:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)cvt_d2i(trunc(MF64((uint32_t)(esp)))));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7DDEC:
    (void)sub32(TL32((uint32_t)(0x2CDEA38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7DE06;
    goto L_2C7DDF5;
L_2C7DDF5:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4u, &f));
    M16((uint32_t)(esp)) = c->fpu_cw;
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7Fu), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7Fu, &f);
    if (f.zf) goto L_2C7DDD9;
    goto L_2C7DE06;
L_2C7DE06:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    { double v_ = ST(0); fpush(c, v_); }
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0);
    M64((uint32_t)(esp + 0x10u)) = (uint64_t)fist64(c, ST(0)); fpop(c);
    fpush(c, (double)(int64_t)M64((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7DE65;
    goto L_2C7DE29;
L_2C7DE29:
    ST(1) = ST(1) - ST(0); fpop(c);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_2C7DE4D;
    goto L_2C7DE2F;
L_2C7DE2F:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(adc32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    goto L_2C7DE79;
L_2C7DE4D:
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(M32((uint32_t)(esp)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFFFFFFu, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    goto L_2C7DE79;
L_2C7DE65:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2C7DE29;
    goto L_2C7DE71;
L_2C7DE71:
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
L_2C7DE79:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7DE7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DE7B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFB40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DE87u; SPILL(); f_2C83230(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C7DF09;
    goto L_2C7DE8F;
L_2C7DE8F:
    esp -= 4; M32(esp) = 0x2C7DE94u; SPILL(); f_2C10DE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7DE9F;
    goto L_2C7DE98;
L_2C7DE98:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2C7DFD7;
L_2C7DE9F:
    esp -= 4; M32(esp) = 0x2C7DEA4u; SPILL(); f_2C841EF(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7DEAF;
    goto L_2C7DEA8;
L_2C7DEA8:
    esp -= 4; M32(esp) = 0x2C7DEADu; SPILL(); f_2C10DF0(c); RELOAD();
    goto L_2C7DE98;
L_2C7DEAF:
    esp -= 4; M32(esp) = 0x2C7DEB4u; SPILL(); f_2C85096(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(0x2C98088u)); esp -= 4; M32(esp) = 0x2C7DEBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2CDEA40u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C7DEC4u; SPILL(); f_2C84FFF(c); RELOAD();
    TS32((uint32_t)(0x2CCD700u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2C7DECEu; SPILL(); f_2C84A36(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_2C7DED9;
    goto L_2C7DED2;
L_2C7DED2:
    esp -= 4; M32(esp) = 0x2C7DED7u; SPILL(); f_2C83ECE(c); RELOAD();
    goto L_2C7DEA8;
L_2C7DED9:
    esp -= 4; M32(esp) = 0x2C7DEDEu; SPILL(); f_2C84F44(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7DF02;
    goto L_2C7DEE2;
L_2C7DEE2:
    esp -= 4; M32(esp) = 0x2C7DEE7u; SPILL(); f_2C84CCE(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2C7DF02;
    goto L_2C7DEEB;
L_2C7DEEB:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DEF2u; SPILL(); f_2C8481C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7DF02;
    goto L_2C7DEF7;
L_2C7DEF7:
    TS32((uint32_t)(0x2CCD6FCu), (uint32_t)(inc32(TL32((uint32_t)(0x2CCD6FCu)), &f)));
    goto L_2C7DFD4;
L_2C7DF02:
    esp -= 4; M32(esp) = 0x2C7DF07u; SPILL(); f_2C84C7B(c); RELOAD();
    goto L_2C7DED2;
L_2C7DF09:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2C7DF6A;
    goto L_2C7DF0F;
L_2C7DF0F:
    (void)sub32(TL32((uint32_t)(0x2CCD6FCu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7DE98;
    goto L_2C7DF17;
L_2C7DF17:
    TS32((uint32_t)(0x2CCD6FCu), (uint32_t)(dec32(TL32((uint32_t)(0x2CCD6FCu)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(0x2CCE184u)), edi, &f);
    if (!f.zf) goto L_2C7DF2D;
    goto L_2C7DF28;
L_2C7DF28:
    esp -= 4; M32(esp) = 0x2C7DF2Du; SPILL(); f_2C84A09(c); RELOAD();
L_2C7DF2D:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_2C7DF41;
    goto L_2C7DF32;
L_2C7DF32:
    esp -= 4; M32(esp) = 0x2C7DF37u; SPILL(); f_2C84C7B(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7DF3Cu; SPILL(); f_2C83ECE(c); RELOAD();
    esp -= 4; M32(esp) = 0x2C7DF41u; SPILL(); f_2C10DF0(c); RELOAD();
L_2C7DF41:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2C7DF4Du; SPILL(); f_2C7DF54(c); RELOAD();
    goto L_2C7DFD4;
L_2C7DF6A:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2C7DFC8;
    goto L_2C7DF6F;
L_2C7DF6F:
    esp -= 4; M32(esp) = 0x2C7DF74u; SPILL(); f_2C83E9A(c); RELOAD();
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DF80u; SPILL(); f_2C10D20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2C7DE98;
    goto L_2C7DF8C;
L_2C7DF8C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CC43D4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2CCE150u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2C98060u)); esp -= 4; M32(esp) = 0x2C7DF9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7DFA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7DFBC;
    goto L_2C7DFA5;
L_2C7DFA5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DFACu; SPILL(); f_2C83F0B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x2C98050u)); esp -= 4; M32(esp) = 0x2C7DFB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    goto L_2C7DFD4;
L_2C7DFBC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DFC2u; SPILL(); f_2C10CE0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C7DE98;
L_2C7DFC8:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2C7DFD4;
    goto L_2C7DFCD;
L_2C7DFCD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DFD3u; SPILL(); f_2C84181(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7DFD4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2C7DFD7:
    esp -= 4; M32(esp) = 0x2C7DFDCu; SPILL(); f_2C83275(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_2C7DF52(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DF52:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_2C7DF67;
    goto L_2C7DF59;
L_2C7DF59:
    (void)sub32(TL32((uint32_t)(0x2CC43D4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7DF67;
    goto L_2C7DF62;
L_2C7DF62:
    esp -= 4; M32(esp) = 0x2C7DF67u; SPILL(); f_2C83ECE(c); RELOAD();
L_2C7DF67:
    esp += 4; SPILL(); return;
}

void f_2C7DF54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DF54:
    (void)sub32(TL32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_2C7DF67;
    goto L_2C7DF59;
L_2C7DF59:
    (void)sub32(TL32((uint32_t)(0x2CC43D4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2C7DF67;
    goto L_2C7DF62;
L_2C7DF62:
    esp -= 4; M32(esp) = 0x2C7DF67u; SPILL(); f_2C83ECE(c); RELOAD();
L_2C7DF67:
    esp += 4; SPILL(); return;
}

void f_2C7DF68(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DF68:
    goto L_2C7DFD4;
L_2C7DFD4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp -= 4; M32(esp) = 0x2C7DFDCu; SPILL(); f_2C83275(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_2C7DFE1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7DFE1:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2CBFB60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7DFEDu; SPILL(); f_2C83230(c); RELOAD();
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C7E00A;
    goto L_2C7DFFE;
L_2C7DFFE:
    (void)sub32(TL32((uint32_t)(0x2CCD6FCu)), edx, &f);
    if (f.zf) goto L_2C7E0CF;
    goto L_2C7E00A;
L_2C7E00A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_2C7E017;
    goto L_2C7E012;
L_2C7E012:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2C7E045;
    goto L_2C7E017;
L_2C7E017:
    eax = (uint32_t)(TL32((uint32_t)(0x2CB33FCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7E028;
    goto L_2C7E020;
L_2C7E020:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7E025u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_2C7E028:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7E0C8;
    goto L_2C7E032;
L_2C7E032:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E03Au; SPILL(); f_2C7DE7B(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7E0C8;
    goto L_2C7E045;
L_2C7E045:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E04Du; SPILL(); f_2C8524C(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C7E079;
    goto L_2C7E055;
L_2C7E055:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7E079;
    goto L_2C7E059;
L_2C7E059:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E061u; SPILL(); f_2C8524C(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E06Au; SPILL(); f_2C7DE7B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2CB33FCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7E079;
    goto L_2C7E073;
L_2C7E073:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7E079u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2C7E079:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2C7E082;
    goto L_2C7E07D;
L_2C7E07D:
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2C7E0A8;
    goto L_2C7E082;
L_2C7E082:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E08Au; SPILL(); f_2C7DE7B(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C7E091;
    goto L_2C7E08E;
L_2C7E08E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & eax), &f)));
L_2C7E091:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7E0A8;
    goto L_2C7E097;
L_2C7E097:
    eax = (uint32_t)(TL32((uint32_t)(0x2CB33FCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7E0A8;
    goto L_2C7E0A0;
L_2C7E0A0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2C7E0A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
L_2C7E0A8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_2C7E0D1;
L_2C7E0C8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_2C7E0CF:
    eax = (uint32_t)(logic32(0, &f));
L_2C7E0D1:
    esp -= 4; M32(esp) = 0x2C7E0D6u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C7E0B4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E0B4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E0C2u; SPILL(); f_2C8522C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7E0C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E0C5:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x2C7E0D6u; SPILL(); f_2C83275(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2C7E0D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E0D7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2C7E0E7;
    goto L_2C7E0E2;
L_2C7E0E2:
    esp -= 4; M32(esp) = 0x2C7E0E7u; SPILL(); f_2C85252(c); RELOAD();
L_2C7E0E7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x2C7E0F5u; SPILL(); f_2C7DFE1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_2C7E110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C7E110;
L_2C7E100:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E110:
    eax = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_2C7E13D;
    goto L_2C7E128;
L_2C7E128:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E100;
    goto L_2C7E131;
L_2C7E131:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C7E186;
    goto L_2C7E135;
L_2C7E135:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7E128;
    goto L_2C7E13D;
L_2C7E13D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_2C7E148:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_2C7E18A;
    goto L_2C7E16E;
L_2C7E16E:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_2C7E148;
    goto L_2C7E175;
L_2C7E175:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_2C7E184;
    goto L_2C7E17C;
L_2C7E17C:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_2C7E148;
    goto L_2C7E184;
L_2C7E184:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7E186:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2C7E18A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E1C7;
    goto L_2C7E191;
L_2C7E191:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7E184;
    goto L_2C7E195;
L_2C7E195:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E1C0;
    goto L_2C7E199;
L_2C7E199:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2C7E184;
    goto L_2C7E19D;
L_2C7E19D:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E1B9;
    goto L_2C7E1A4;
L_2C7E1A4:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7E184;
    goto L_2C7E1A8;
L_2C7E1A8:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E1B2;
    goto L_2C7E1AC;
L_2C7E1AC:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2C7E184;
    goto L_2C7E1B0;
L_2C7E1B0:
    goto L_2C7E148;
L_2C7E1B2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E1B9:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E1C0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E1C7:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7E1CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E1CE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2C7E1FF;
    goto L_2C7E1EA;
L_2C7E1EA:
    esp -= 4; M32(esp) = 0x2C7E1EFu; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7E1FAu; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E1FF:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_2C7E1EA;
    goto L_2C7E204;
L_2C7E204:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E20Au; SPILL(); f_2C843D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x49u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_2C7E227;
    goto L_2C7E224;
L_2C7E224:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_2C7E227:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = 0x2C7E237u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7E23C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E23C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2C853A4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E258u; SPILL(); f_2C7E1CE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7E260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_2C7E260;
L_2C7E100:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E116:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (f.zf) goto L_2C7E13D;
    goto L_2C7E128;
L_2C7E128:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E100;
    goto L_2C7E131;
L_2C7E131:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2C7E186;
    goto L_2C7E135;
L_2C7E135:
    (void)logic32((uint32_t)(edx & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7E128;
    goto L_2C7E13D;
L_2C7E13D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_2C7E148:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edi = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x81010100u), &f));
    if (!f.zf) goto L_2C7E18A;
    goto L_2C7E16E;
L_2C7E16E:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f));
    if (f.zf) goto L_2C7E148;
    goto L_2C7E175;
L_2C7E175:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1010100u), &f));
    if (!f.zf) goto L_2C7E184;
    goto L_2C7E17C;
L_2C7E17C:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x80000000u), &f));
    if (!f.zf) goto L_2C7E148;
    goto L_2C7E184;
L_2C7E184:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2C7E186:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2C7E18A:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFFCu)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E1C7;
    goto L_2C7E191;
L_2C7E191:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7E184;
    goto L_2C7E195;
L_2C7E195:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E1C0;
    goto L_2C7E199;
L_2C7E199:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2C7E184;
    goto L_2C7E19D;
L_2C7E19D:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E1B9;
    goto L_2C7E1A4;
L_2C7E1A4:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7E184;
    goto L_2C7E1A8;
L_2C7E1A8:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E1B2;
    goto L_2C7E1AC;
L_2C7E1AC:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2C7E184;
    goto L_2C7E1B0;
L_2C7E1B0:
    goto L_2C7E148;
L_2C7E1B2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E1B9:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E1C0:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFDu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E1C7:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E260:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C7E2E0;
    goto L_2C7E271;
L_2C7E271:
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x1u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_2C7E2CD;
    goto L_2C7E278;
L_2C7E278:
    esi = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_2C7E29E;
    goto L_2C7E287;
L_2C7E287:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7E298;
    goto L_2C7E28B;
L_2C7E28B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
L_2C7E290:
    (void)sub8(((uint8_t)eax), ((uint8_t)edx), &f);
    if (f.zf) goto L_2C7E29E;
    goto L_2C7E294;
L_2C7E294:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2C7E28B;
    goto L_2C7E298;
L_2C7E298:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2C7E29E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f);
    if (!f.zf) goto L_2C7E290;
    goto L_2C7E2A7;
L_2C7E2A7:
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_2C7E2AA:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ecx + 0x2u))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2C7E2D9;
    goto L_2C7E2B1;
L_2C7E2B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (!f.zf) goto L_2C7E278;
    goto L_2C7E2BA;
L_2C7E2BA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7E2D9;
    goto L_2C7E2C1;
L_2C7E2C1:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu))) << 8);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), ((uint8_t)(eax >> 8)), &f);
    if (f.zf) goto L_2C7E2AA;
    goto L_2C7E2CB;
L_2C7E2CB:
    goto L_2C7E278;
L_2C7E2CD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)edx));
    goto L_2C7E116;
L_2C7E2D9:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E2E0:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7E2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.cf || f.zf)) goto L_2C7E310;
    goto L_2C7E308;
L_2C7E308:
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_2C7E4B0;
    goto L_2C7E310;
L_2C7E310:
    (void)sub32(ecx, (uint32_t)0x80u, &f);
    if (f.cf) goto L_2C7E334;
    goto L_2C7E318;
L_2C7E318:
    (void)sub32(TL32((uint32_t)(0x2CDEA38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2C7E334;
    goto L_2C7E321;
L_2C7E321:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFu), &f));
    (void)sub32(edi, esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (!f.zf) goto L_2C7E334;
    goto L_2C7E32F;
L_2C7E32F:
    goto L_2C8466D;
L_2C7E334:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7E350;
    goto L_2C7E33C;
L_2C7E33C:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7E370;
    goto L_2C7E347;
L_2C7E347:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E460u)); goto L_dispatch; }
L_2C7E350:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    if (f.cf) goto L_2C7E368;
    goto L_2C7E35C;
L_2C7E35C:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2C7E374u)); goto L_dispatch; }
L_2C7E368:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C7E470u)); goto L_dispatch; }
L_2C7E370:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C7E3F4u)); goto L_dispatch; }
L_2C7E384:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7E370;
    goto L_2C7E3A4;
L_2C7E3A4:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E460u)); goto L_dispatch; }
L_2C7E3B0:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7E370;
    goto L_2C7E3CA;
L_2C7E3CA:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E460u)); goto L_dispatch; }
L_2C7E3D4:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7E370;
    goto L_2C7E3E8;
L_2C7E3E8:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E460u)); goto L_dispatch; }
L_2C7E414:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE4u), (uint32_t)(eax));
L_2C7E41C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFE8u), (uint32_t)(eax));
L_2C7E424:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFECu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFECu), (uint32_t)(eax));
L_2C7E42C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF0u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF0u), (uint32_t)(eax));
L_2C7E434:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF4u), (uint32_t)(eax));
L_2C7E43C:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFF8u)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFF8u), (uint32_t)(eax));
L_2C7E444:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
L_2C7E457:
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E460u)); goto L_dispatch; }
L_2C7E470:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E478:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E484:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E498:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E4B0:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFFCu));
    edi = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7E4E4;
    goto L_2C7E4C0;
L_2C7E4C0:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7E4D8;
    goto L_2C7E4CB;
L_2C7E4CB:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E4D8:
    ecx = (uint32_t)(neg32(ecx, &f));
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C7E5ACu)); goto L_dispatch; }
L_2C7E4E4:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x3u);
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_2C7E4FC;
    goto L_2C7E4F0;
L_2C7E4F0:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { jt_ = TL32((uint32_t)(eax*4 + 0x2C7E500u)); goto L_dispatch; }
L_2C7E4FC:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E510:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7E4D8;
    goto L_2C7E526;
L_2C7E526:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E534:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7E4D8;
    goto L_2C7E550;
L_2C7E550:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E55C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    (void)sub32(ecx, (uint32_t)0x8u, &f);
    if (f.cf) goto L_2C7E4D8;
    goto L_2C7E582;
L_2C7E582:
    c->df = 1;
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->df = 0;
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E5F3:
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E60C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E614:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C8466D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2C8473C;
    goto L_2C8467B;
L_2C8467B:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7Fu), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    if (f.zf) goto L_2C846EA;
    goto L_2C84685;
L_2C84685:
    goto L_2C8468D;
L_2C8468D:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(edi + 0x10u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(edi + 0x20u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(edi + 0x30u), &c->xmm[3], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[7], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x80u));
    edi = (uint32_t)((uint32_t)(edi + 0x80u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2C8468D;
    goto L_2C846EA;
L_2C846EA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C84737;
    goto L_2C846EE;
L_2C846EE:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2C8470E;
    goto L_2C846F7;
L_2C846F7:
    ebx = (uint32_t)((uint32_t)(ebx));
L_2C846FD:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    memcpy(MEM + (uint32_t)(edi), &c->xmm[0], 16);
    esi = (uint32_t)((uint32_t)(esi + 0x10u));
    edi = (uint32_t)((uint32_t)(edi + 0x10u));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2C846FD;
    goto L_2C8470E;
L_2C8470E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFu), &f));
    if (f.zf) goto L_2C84737;
    goto L_2C84713;
L_2C84713:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2C84727;
    goto L_2C8471A;
L_2C8471A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C8471A;
    goto L_2C84727;
L_2C84727:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C84737;
    goto L_2C8472E;
L_2C8472E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C8472E;
    goto L_2C84737;
L_2C84737:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C8473C:
    edx = (uint32_t)((uint32_t)0x10u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C84758;
    goto L_2C8474F;
L_2C8474F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C8474F;
    goto L_2C84758;
L_2C84758:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    if (f.zf) goto L_2C8476A;
    goto L_2C8475D;
L_2C8475D:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    edi = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2C8475D;
    goto L_2C8476A;
L_2C8476A:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C8467B;
L_dispatch:
    switch (jt_) { case 0x2C7E2F0u: goto L_2C7E2F0; case 0x2C7E308u: goto L_2C7E308; case 0x2C7E310u: goto L_2C7E310; case 0x2C7E318u: goto L_2C7E318; case 0x2C7E321u: goto L_2C7E321; case 0x2C7E32Fu: goto L_2C7E32F; case 0x2C7E334u: goto L_2C7E334; case 0x2C7E33Cu: goto L_2C7E33C; case 0x2C7E347u: goto L_2C7E347; case 0x2C7E350u: goto L_2C7E350; case 0x2C7E35Cu: goto L_2C7E35C; case 0x2C7E368u: goto L_2C7E368; case 0x2C7E370u: goto L_2C7E370; case 0x2C7E384u: goto L_2C7E384; case 0x2C7E3A4u: goto L_2C7E3A4; case 0x2C7E3B0u: goto L_2C7E3B0; case 0x2C7E3CAu: goto L_2C7E3CA; case 0x2C7E3D4u: goto L_2C7E3D4; case 0x2C7E3E8u: goto L_2C7E3E8; case 0x2C7E414u: goto L_2C7E414; case 0x2C7E41Cu: goto L_2C7E41C; case 0x2C7E424u: goto L_2C7E424; case 0x2C7E42Cu: goto L_2C7E42C; case 0x2C7E434u: goto L_2C7E434; case 0x2C7E43Cu: goto L_2C7E43C; case 0x2C7E444u: goto L_2C7E444; case 0x2C7E457u: goto L_2C7E457; case 0x2C7E470u: goto L_2C7E470; case 0x2C7E478u: goto L_2C7E478; case 0x2C7E484u: goto L_2C7E484; case 0x2C7E498u: goto L_2C7E498; case 0x2C7E4B0u: goto L_2C7E4B0; case 0x2C7E4C0u: goto L_2C7E4C0; case 0x2C7E4CBu: goto L_2C7E4CB; case 0x2C7E4D8u: goto L_2C7E4D8; case 0x2C7E4E4u: goto L_2C7E4E4; case 0x2C7E4F0u: goto L_2C7E4F0; case 0x2C7E4FCu: goto L_2C7E4FC; case 0x2C7E510u: goto L_2C7E510; case 0x2C7E526u: goto L_2C7E526; case 0x2C7E534u: goto L_2C7E534; case 0x2C7E550u: goto L_2C7E550; case 0x2C7E55Cu: goto L_2C7E55C; case 0x2C7E582u: goto L_2C7E582; case 0x2C7E5F3u: goto L_2C7E5F3; case 0x2C7E60Cu: goto L_2C7E60C; case 0x2C7E614u: goto L_2C7E614; case 0x2C7E624u: goto L_2C7E624; case 0x2C7E638u: goto L_2C7E638; case 0x2C8466Du: goto L_2C8466D; case 0x2C8467Bu: goto L_2C8467B; case 0x2C84685u: goto L_2C84685; case 0x2C8468Du: goto L_2C8468D; case 0x2C846EAu: goto L_2C846EA; case 0x2C846EEu: goto L_2C846EE; case 0x2C846F7u: goto L_2C846F7; case 0x2C846FDu: goto L_2C846FD; case 0x2C8470Eu: goto L_2C8470E; case 0x2C84713u: goto L_2C84713; case 0x2C8471Au: goto L_2C8471A; case 0x2C84727u: goto L_2C84727; case 0x2C8472Eu: goto L_2C8472E; case 0x2C84737u: goto L_2C84737; case 0x2C8473Cu: goto L_2C8473C; case 0x2C8474Fu: goto L_2C8474F; case 0x2C84758u: goto L_2C84758; case 0x2C8475Du: goto L_2C8475D; case 0x2C8476Au: goto L_2C8476A; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7E5B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E5B8:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x18u)));
    TS32((uint32_t)(edi + ecx*4 + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E60C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E614:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7E5B8u: goto L_2C7E5B8; case 0x2C7E60Cu: goto L_2C7E60C; case 0x2C7E614u: goto L_2C7E614; case 0x2C7E624u: goto L_2C7E624; case 0x2C7E638u: goto L_2C7E638; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7E5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E5C0:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x14u)));
    TS32((uint32_t)(edi + ecx*4 + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E60C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E614:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7E5C0u: goto L_2C7E5C0; case 0x2C7E60Cu: goto L_2C7E60C; case 0x2C7E614u: goto L_2C7E614; case 0x2C7E624u: goto L_2C7E624; case 0x2C7E638u: goto L_2C7E638; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7E5C8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E5C8:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x10u)));
    TS32((uint32_t)(edi + ecx*4 + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E60C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E614:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7E5C8u: goto L_2C7E5C8; case 0x2C7E60Cu: goto L_2C7E60C; case 0x2C7E614u: goto L_2C7E614; case 0x2C7E624u: goto L_2C7E624; case 0x2C7E638u: goto L_2C7E638; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7E5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E5D0:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0xCu)));
    TS32((uint32_t)(edi + ecx*4 + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E60C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E614:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7E5D0u: goto L_2C7E5D0; case 0x2C7E60Cu: goto L_2C7E60C; case 0x2C7E614u: goto L_2C7E614; case 0x2C7E624u: goto L_2C7E624; case 0x2C7E638u: goto L_2C7E638; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7E5D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E5D8:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x8u)));
    TS32((uint32_t)(edi + ecx*4 + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E60C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E614:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7E5D8u: goto L_2C7E5D8; case 0x2C7E60Cu: goto L_2C7E60C; case 0x2C7E614u: goto L_2C7E614; case 0x2C7E624u: goto L_2C7E624; case 0x2C7E638u: goto L_2C7E638; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7E5E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E5E0:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(edi + ecx*4 + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(add32(edi, eax, &f));
    { jt_ = TL32((uint32_t)(edx*4 + 0x2C7E5FCu)); goto L_dispatch; }
L_2C7E60C:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E614:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E624:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2C7E638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x3u)));
    TS8((uint32_t)(edi + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x2u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(edi + 0x1u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2C7E5E0u: goto L_2C7E5E0; case 0x2C7E60Cu: goto L_2C7E60C; case 0x2C7E614u: goto L_2C7E614; case 0x2C7E624u: goto L_2C7E624; case 0x2C7E638u: goto L_2C7E638; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2C7E651(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E651:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x2C7E666u; SPILL(); f_2C7C7A4(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)0x100u);
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_2C7E6C6;
    goto L_2C7E672;
L_2C7E672:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7E692;
    goto L_2C7E67E;
L_2C7E67E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E68Au; SPILL(); f_2C86687(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2C7E69F;
L_2C7E692:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_2C7E69F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7E6B2;
    goto L_2C7E6A3;
L_2C7E6A3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    goto L_2C7E755;
L_2C7E6B2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7E6BF;
    goto L_2C7E6B8;
L_2C7E6B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C7E6BF:
    eax = (uint32_t)(ebx);
    goto L_2C7E762;
L_2C7E6C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2C7E703;
    goto L_2C7E6D2;
L_2C7E6D2:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E6EBu; SPILL(); f_2C7F6AB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7E703;
    goto L_2C7E6F1;
L_2C7E6F1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2C7E718;
L_2C7E703:
    esp -= 4; M32(esp) = 0x2C7E708u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_2C7E718:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E738u; SPILL(); f_2C86641(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2C7E6B2;
    goto L_2C7E743;
L_2C7E743:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_2C7E755;
    goto L_2C7E74C;
L_2C7E74C:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2C7E755:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2C7E762;
    goto L_2C7E75B;
L_2C7E75B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C7E762:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7E766(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E766:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2CCD710u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C7E784;
    goto L_2C7E774;
L_2C7E774:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2C7E790;
    goto L_2C7E77F;
L_2C7E77F:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7E784:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E78Eu; SPILL(); f_2C7E651(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7E790:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7E7A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E7A0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    if (!f.zf) goto L_2C7E7B9;
    goto L_2C7E7B0;
L_2C7E7B0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    esp += 20; SPILL(); return;
L_2C7E7B9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2C7E7D4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E7D4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_2C7E872;
    goto L_2C7E7EB;
L_2C7E7EB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    esp -= 4; M32(esp) = 0x2C7E7F8u; SPILL(); f_2C7C7A4(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_2C7E819;
    goto L_2C7E804;
L_2C7E804:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFBFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_2C7E814;
    goto L_2C7E810;
L_2C7E810:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), (uint16_t)0x20u, &f));
L_2C7E814:
    eax = (uint32_t)(((uint16_t)eax));
    goto L_2C7E864;
L_2C7E819:
    eax = (uint32_t)((uint32_t)0x100u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2C7E844;
    goto L_2C7E826;
L_2C7E826:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E82Eu; SPILL(); f_2C8673F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2C7E864;
    goto L_2C7E838;
L_2C7E838:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    eax = (uint32_t)(TL8((uint32_t)(ecx + eax)));
    goto L_2C7E864;
L_2C7E844:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E855u; SPILL(); f_2C8640B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_2C7E864;
    goto L_2C7E860;
L_2C7E860:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2C7E864:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2C7E870;
    goto L_2C7E869;
L_2C7E869:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2C7E870:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2C7E872:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7E874(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E874:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E883u; SPILL(); f_2C7E7D4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7E887(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E887:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7E8CD;
    goto L_2C7E89A;
L_2C7E89A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(sub32(edx, edi, &f));
L_2C7E89F:
    eax = (uint32_t)(TL16((uint32_t)(edx + edi)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2C7E8B1;
    goto L_2C7E8AE;
L_2C7E8AE:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2C7E89F;
    goto L_2C7E8B1;
L_2C7E8B1:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7E8CD;
    goto L_2C7E8B5;
L_2C7E8B5:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_2C7E8CD;
    goto L_2C7E8B8;
L_2C7E8B8:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(adc32(ecx, ecx, &f));
    while (ecx) { M16(edi) = (uint16_t)eax; edi += (c->df ? -2 : 2); ecx--; }
L_2C7E8CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7E8D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E8D3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_2C7E909;
    goto L_2C7E8F1;
L_2C7E8F1:
    esp -= 4; M32(esp) = 0x2C7E8F6u; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7E901u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7E9A0;
L_2C7E909:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2C7E92D;
    goto L_2C7E914;
L_2C7E914:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_2C7E92D;
    goto L_2C7E918;
L_2C7E918:
    esp -= 4; M32(esp) = 0x2C7E91Du; SPILL(); f_2C8105B(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2C7E928u; SPILL(); f_2C7D912(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2C7E99F;
L_2C7E92D:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x42u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub32(eax, (uint32_t)0x3FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_2C7E94A;
    goto L_2C7E941;
L_2C7E941:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x7FFFFFFFu);
    goto L_2C7E94F;
L_2C7E94A:
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_2C7E94F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E961u; SPILL(); f_2C8682A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2C7E99F;
    goto L_2C7E96A;
L_2C7E96A:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (f.sf) goto L_2C7E979;
    goto L_2C7E96F;
L_2C7E96F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    goto L_2C7E985;
L_2C7E979:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E983u; SPILL(); f_2C820D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7E985:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    if (f.sf) goto L_2C7E991;
    goto L_2C7E98A;
L_2C7E98A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_2C7E99D;
L_2C7E991:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E99Bu; SPILL(); f_2C820D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2C7E99D:
    eax = (uint32_t)(edi);
L_2C7E99F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7E9A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2C7E9A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E9A4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2C7E9BCu; SPILL(); f_2C7E8D3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7E9D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7E9D0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2C7EA94;
    goto L_2C7E9DD;
L_2C7E9DD:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C7E9FC;
    goto L_2C7E9EB;
L_2C7E9EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7EA2D;
    goto L_2C7E9F4;
L_2C7E9F4:
    (void)logic32((uint32_t)(edi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7E9EB;
    goto L_2C7E9FC;
L_2C7E9FC:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_2C7E9FC;
    goto L_2C7EA14;
L_2C7EA14:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2C7EA3C;
    goto L_2C7EA1B;
L_2C7EA1B:
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & ((uint8_t)(eax >> 8))), &f);
    if (f.zf) goto L_2C7EA37;
    goto L_2C7EA1F;
L_2C7EA1F:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_2C7EA32;
    goto L_2C7EA26;
L_2C7EA26:
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_2C7E9FC;
    goto L_2C7EA2D;
L_2C7EA2D:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    goto L_2C7EA3F;
L_2C7EA32:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    goto L_2C7EA3F;
L_2C7EA37:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3u, &f));
    goto L_2C7EA3F;
L_2C7EA3C:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x4u, &f));
L_2C7EA3F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7EA54;
    goto L_2C7EA4B;
L_2C7EA4B:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2C7EAAE;
    goto L_2C7EA52;
L_2C7EA52:
    goto L_2C7EA76;
L_2C7EA54:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C7EA9A;
    goto L_2C7EA5D;
L_2C7EA5D:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2C7EA90;
    goto L_2C7EA67;
L_2C7EA67:
    (void)logic32((uint32_t)(esi & (uint32_t)0x3u), &f);
    if (!f.zf) goto L_2C7EA54;
    goto L_2C7EA6F;
L_2C7EA6F:
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    if (!f.zf) goto L_2C7EAAE;
    goto L_2C7EA76;
L_2C7EA76:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    if (f.zf) goto L_2C7EA90;
    goto L_2C7EA7D;
L_2C7EA7D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C7EA92;
    goto L_2C7EA8B;
L_2C7EA8B:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_2C7EA7D;
    goto L_2C7EA90;
L_2C7EA90:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ecx)));
L_2C7EA92:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2C7EA94:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7EA9A:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7EAA4:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_2C7EA76;
    goto L_2C7EAAE;
L_2C7EAAE:
    edx = (uint32_t)((uint32_t)0x7EFEFEFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x81010100u), &f);
    if (f.zf) goto L_2C7EAA4;
    goto L_2C7EAC8;
L_2C7EAC8:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_2C7EA9A;
    goto L_2C7EACC;
L_2C7EACC:
    (void)logic8((uint8_t)(((uint8_t)(edx >> 8)) & ((uint8_t)(edx >> 8))), &f);
    if (f.zf) goto L_2C7EAFA;
    goto L_2C7EAD0;
L_2C7EAD0:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF0000u), &f);
    if (f.zf) goto L_2C7EAEA;
    goto L_2C7EAD8;
L_2C7EAD8:
    (void)logic32((uint32_t)(edx & (uint32_t)0xFF000000u), &f);
    if (!f.zf) goto L_2C7EAA4;
    goto L_2C7EAE0;
L_2C7EAE0:
    TS32((uint32_t)(edi), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7EAEA:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(edi + 0x2u), (uint8_t)(((uint8_t)edx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2C7EAFA:
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2C7EB05(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2C7EB05:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edx);
L_2C7EB0F:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_2C7EB0F;
    goto L_2C7EB1A;
L_2C7EB1A:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_2C7EB41;
    goto L_2C7EB24;
L_2C7EB24:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2C7EB27:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x10u)), &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2C7EB46;
    goto L_2C7EB3B;
L_2C7EB3B:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2C7EB27;
    goto L_2C7EB41;
L_2C7EB41:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ecx)));
L_2C7EB46:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

