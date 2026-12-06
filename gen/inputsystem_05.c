#include "funcs_inputsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E44DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E44DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xACu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE5AD40u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    if (!f.zf) goto L_E44DE5;
    goto L_E44DCD;
L_E44DCD:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x950u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x954u)));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(eax);
    if (!f.zf) goto L_E44E0E;
    goto L_E44DE5;
L_E44DE5:
    edx = (uint32_t)(TL32((uint32_t)(0xE5A708u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE44DFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF60u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
L_E44E0E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_E44E15:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE5A730u)));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_E44E24;
    goto L_E44E1F;
L_E44E1F:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_E44E43;
    goto L_E44E24;
L_E44E24:
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, (uint32_t)0x1B8u, &f);
    if (f.cf) goto L_E44E15;
    goto L_E44E2F;
L_E44E2F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xE44E3Du; SPILL(); f_E485B7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_E44E43:
    edx = (uint32_t)(TL32((uint32_t)(0xE5A708u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x58u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + ecx*4));
    ecx = (uint32_t)(TL32((uint32_t)(eax*8 + 0xE5A71Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax*8 + 0xE5A718u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0xE6259Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE44E92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE44EA3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE44EB3u; SPILL(); f_E485B7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E44EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E44EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE5A708u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E44EEB;
    goto L_E44ECC;
L_E44ECC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E44EEB;
    goto L_E44ED3;
L_E44ED3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE44EEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_E44EEB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_E44EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E44EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x128u));
L_E44F00:
    (void)sub8(TL8((uint32_t)(edx + 0xFFFFFEE0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E44F0D;
    goto L_E44F09;
L_E44F09:
    (void)sub32(TL32((uint32_t)(edx)), esi, &f);
    if (f.zf) goto L_E44F21;
    goto L_E44F0D;
L_E44F0D:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x128u, &f));
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.cf) goto L_E44F00;
    goto L_E44F19;
L_E44F19:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_E44F21:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x128u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x124u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E44F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E44F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x72u, &f);
    if ((f.sf != f.of)) goto L_E44F52;
    goto L_E44F4B;
L_E44F4B:
    (void)sub32(eax, (uint32_t)0x131u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E44F72;
    goto L_E44F52;
L_E44F52:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(ecx, (uint32_t)0x16Fu, &f);
    if ((f.cf || f.zf)) goto L_E44F72;
    goto L_E44F60;
L_E44F60:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(edx, (uint32_t)0x16Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E45042;
    goto L_E44F72;
L_E44F72:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E45042;
    goto L_E44F7D;
L_E44F7D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x72u, &f);
    if ((f.sf != f.of)) goto L_E44F8A;
    goto L_E44F83;
L_E44F83:
    (void)sub32(eax, (uint32_t)0x131u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E44F98;
    goto L_E44F8A;
L_E44F8A:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(edx, (uint32_t)0x16Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E44FBA;
    goto L_E44F98;
L_E44F98:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(edx, (uint32_t)0x16Fu, &f);
    if ((f.cf || f.zf)) goto L_E44FBA;
    goto L_E44FA6;
L_E44FA6:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_E44FAE;
    goto L_E44FAA;
L_E44FAA:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E44FCC;
L_E44FAE:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E44FCC;
    goto L_E44FB3;
L_E44FB3:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_E44FCC;
L_E44FBA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_E44FC2;
    goto L_E44FBE;
L_E44FBE:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_E44FCC;
L_E44FC2:
    (void)sub32(ecx, (uint32_t)0x7u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E44FCC;
    goto L_E44FC7;
L_E44FC7:
    ecx = (uint32_t)((uint32_t)0x7u);
L_E44FCC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xE44FD4u; SPILL(); f_E441F0(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF8Eu));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E44FEB;
    goto L_E44FE1;
L_E44FE1:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E44FEB:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFF0Eu));
    (void)sub32(edx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_E44FFC;
    goto L_E44FF6;
L_E44FF6:
    eax = (uint32_t)((uint32_t)(ecx + esi*4));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E44FFC:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFEFEu));
    (void)sub32(eax, (uint32_t)0x2Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E45010;
    goto L_E45007;
L_E45007:
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E45010:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFECEu));
    (void)sub32(eax, (uint32_t)0xEFu, &f);
    if ((!f.cf && !f.zf)) goto L_E4502A;
    goto L_E4501D;
L_E4501D:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(sub32(edx, esi, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*2));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E4502A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFEFEu));
    (void)sub32(eax, (uint32_t)0x2Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E4503F;
    goto L_E45035;
L_E45035:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E4503F:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_E45042:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E45310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E45310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xE5AD40u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t t_ = TL32((uint32_t)(0xE6107Cu)); esp -= 4; M32(esp) = 0xE45343u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E453FA;
    goto L_E4534B;
L_E4534B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE9u)), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_E453FA;
    goto L_E45355;
L_E45355:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0xE552D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0xE552CCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(esi + 0x6u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1EA9u);
    TS8((uint32_t)(esi + 0x4u), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x21F1u);
    M32((uint32_t)(esi + 0x60u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x64u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x68u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0xE552C8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + 0x6Cu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0xE552C4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x5u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(eax));
    M32((uint32_t)(esi + 0x70u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(eax));
    M32((uint32_t)(esi + 0x74u)) = c->xmm[1].u[0];
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    M32((uint32_t)(esi + 0x78u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    M32((uint32_t)(esi + 0x7Cu)) = c->xmm[1].u[0];
    TS32((uint32_t)(esi + 0x88u), (uint32_t)(edx));
    TS8((uint32_t)(esi + 0x8Cu), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(edi + 0x3674u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x3674u)), &f)));
L_E453FA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xE45407u; SPILL(); f_E485B7(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_E45410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E45410:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFEFu));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_E454E2;
    goto L_E4542C;
L_E4542C:
    { jt_ = TL32((uint32_t)(eax*4 + 0xE45550u)); goto L_dispatch; }
L_E45433:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x4u));
    (void)sub32(edx, (uint32_t)0x13u, &f);
    goto L_E4546D;
L_E45442:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x5u));
    (void)sub32(edx, (uint32_t)0x11u, &f);
    goto L_E4546D;
L_E45451:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x8u));
    (void)sub32(edx, (uint32_t)0x17u, &f);
    goto L_E4546D;
L_E45460:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)((uint32_t)(ecx + ecx + 0x7u));
    (void)sub32(edx, (uint32_t)0x15u, &f);
L_E4546D:
    eax = (uint32_t)(edi);
    if (!f.zf) goto L_E45473;
    goto L_E45471;
L_E45471:
    eax = (uint32_t)(neg32(eax, &f));
L_E45473:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)((uint32_t)0x3333u);
    c->xmm[0].f[0] = (float)(int32_t)eax;
    (void)sub32(ecx, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E454E2;
    goto L_E45484;
L_E45484:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1660u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(eax + ecx*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(eax + ecx*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(eax + ecx*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(eax + ecx*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E454DF;
    goto L_E454CB;
L_E454CB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE454DFu; SPILL(); f_E411C0(c); RELOAD();
L_E454DF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_E454E2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1Au; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(esi + eax*8 + 0x38B8u), (uint32_t)(edi));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45500;
    goto L_E454F7;
L_E454F7:
    TS32((uint32_t)(esi + eax*8 + 0x38B4u), (uint32_t)(inc32(TL32((uint32_t)(esi + eax*8 + 0x38B4u)), &f)));
    goto L_E45509;
L_E45500:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + eax*8 + 0x38B4u), (uint32_t)(edi));
L_E45509:
    (void)sub32(TL32((uint32_t)(esi + eax*8 + 0x38B4u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45549;
    goto L_E45513;
L_E45513:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE4551Cu; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45539;
    goto L_E45522;
L_E45522:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45532u; SPILL(); f_E419F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_E45539:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45549u; SPILL(); f_E41B30(c); RELOAD();
L_E45549:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE45410u: goto L_E45410; case 0xE4542Cu: goto L_E4542C; case 0xE45433u: goto L_E45433; case 0xE45442u: goto L_E45442; case 0xE45451u: goto L_E45451; case 0xE45460u: goto L_E45460; case 0xE4546Du: goto L_E4546D; case 0xE45471u: goto L_E45471; case 0xE45473u: goto L_E45473; case 0xE45484u: goto L_E45484; case 0xE454CBu: goto L_E454CB; case 0xE454DFu: goto L_E454DF; case 0xE454E2u: goto L_E454E2; case 0xE454F7u: goto L_E454F7; case 0xE45500u: goto L_E45500; case 0xE45509u: goto L_E45509; case 0xE45513u: goto L_E45513; case 0xE45522u: goto L_E45522; case 0xE45539u: goto L_E45539; case 0xE45549u: goto L_E45549; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E45570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E45570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(esi + 0x8Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E45597;
    goto L_E45580;
L_E45580:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(esi + 0x88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE61078u)); esp -= 4; M32(esp) = 0xE45590u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x8Cu), (uint8_t)((uint8_t)0x0u));
L_E45597:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_E455A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E455A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0x1u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub16(TL16((uint32_t)(ebx + eax*8 + 0x10u)), (uint16_t)0x30u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebx + eax*8 + 0xCu));
    edx = (uint32_t)((uint32_t)(ebx + ecx*8 + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    if (!f.zf) goto L_E45619;
    goto L_E455D0;
L_E455D0:
    (void)sub32(TL32((uint32_t)(ebx + 0x80u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_E455E7;
    goto L_E455D9;
L_E455D9:
    { uint32_t t_ = TL32((uint32_t)(0xE54078u)); esp -= 4; M32(esp) = 0xE455DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)(eax));
    goto L_E45623;
L_E455E7:
    { uint32_t t_ = TL32((uint32_t)(0xE54078u)); esp -= 4; M32(esp) = 0xE455EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebx + 0x80u)), &f));
    (void)sub32(eax, (uint32_t)0x7D0u, &f);
    if ((f.cf || f.zf)) goto L_E45623;
    goto L_E455FA;
L_E455FA:
    { uint32_t v_ = 0xE552D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x464u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xE45617u; SPILL(); f_E41220(c); RELOAD();
    goto L_E45623;
L_E45619:
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)((uint32_t)0x0u));
L_E45623:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, TL32((uint32_t)(edi)), &f);
    if (f.zf) goto L_E46107;
    goto L_E45630;
L_E45630:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_E456D5;
    goto L_E45643;
L_E45643:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & edx), &f);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(f.zf);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_E45663;
L_E45660:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_E45663:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE5AA20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_E456C7;
    goto L_E4566D;
L_E4566D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x4u)));
    edi = (uint32_t)(logic32((uint32_t)(edi & eax), &f));
    edi = (uint32_t)(neg32(edi, &f));
    edi = (uint32_t)(sbb32(edi, edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000u), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f);
    if (f.zf) goto L_E456A4;
    goto L_E45684;
L_E45684:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_E4569A;
    goto L_E4568A;
L_E4568A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x84u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_E456A4;
    goto L_E45694;
L_E45694:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_E456C7;
    goto L_E45698;
L_E45698:
    goto L_E456A4;
L_E4569A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E456A4;
    goto L_E4569E;
L_E4569E:
    TS32((uint32_t)(ebx + 0x84u), (uint32_t)(eax));
L_E456A4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xE5AA24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE456B9u; SPILL(); f_E45410(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E456C7;
    goto L_E456BD;
L_E456BD:
    TS32((uint32_t)(esi + 0x988u), (uint32_t)((uint32_t)0x1u));
L_E456C7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if (f.cf) goto L_E45660;
    goto L_E456D5;
L_E456D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub8(TL8((uint32_t)(eax + 0x6u)), (uint8_t)0x1Eu, &f);
    if ((!f.cf && !f.zf)) goto L_E456E2;
    goto L_E456DE;
L_E456DE:
    TS8((uint32_t)(eax + 0x6u), (uint8_t)((uint8_t)0x0u));
L_E456E2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x6u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E45775;
    goto L_E456F5;
L_E456F5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0xE544B0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0xE552D4u));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(eax + 0x3930u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E4572E;
    goto L_E45726;
L_E45726:
    TS32((uint32_t)(eax + 0x392Cu), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x392Cu)), &f)));
    goto L_E4573A;
L_E4572E:
    TS32((uint32_t)(eax + 0x392Cu), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(logic32(0, &f));
L_E4573A:
    (void)sub32(TL32((uint32_t)(eax + 0x392Cu)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45775;
    goto L_E45743;
L_E45743:
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE4574Du; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45765;
    goto L_E45753;
L_E45753:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45763u; SPILL(); f_E419F0(c); RELOAD();
    goto L_E45775;
L_E45765:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45775u; SPILL(); f_E41B30(c); RELOAD();
L_E45775:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub8(TL8((uint32_t)(edx + 0x7u)), (uint8_t)0x1Eu, &f);
    if ((!f.cf && !f.zf)) goto L_E45782;
    goto L_E4577E;
L_E4577E:
    TS8((uint32_t)(edx + 0x7u), (uint8_t)((uint8_t)0x0u));
L_E45782:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x7u)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_E45818;
    goto L_E45795;
L_E45795:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0xE544B0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0xE552D4u));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(eax + 0x3938u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_E457CE;
    goto L_E457C6;
L_E457C6:
    TS32((uint32_t)(eax + 0x3934u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x3934u)), &f)));
    goto L_E457DA;
L_E457CE:
    TS32((uint32_t)(eax + 0x3934u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(logic32(0, &f));
L_E457DA:
    (void)sub32(TL32((uint32_t)(eax + 0x3934u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45818;
    goto L_E457E3;
L_E457E3:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE457EDu; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45805;
    goto L_E457F3;
L_E457F3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45803u; SPILL(); f_E419F0(c); RELOAD();
    goto L_E45815;
L_E45805:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45815u; SPILL(); f_E41B30(c); RELOAD();
L_E45815:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_E45818:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x40u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(neg32(edx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_E4592E;
    goto L_E4582B;
L_E4582B:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x60u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(eax + eax + 0x4u));
    edx = (uint32_t)(neg32(edx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    c->xmm[0].f[0] = (float)(int32_t)edx;
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E458B9;
    goto L_E4585B;
L_E4585B:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1660u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E458B6;
    goto L_E458A2;
L_E458A2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE458B6u; SPILL(); f_E411C0(c); RELOAD();
L_E458B6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E458B9:
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xD0u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, esi, &f));
    TS32((uint32_t)(eax + 0x3950u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x3333u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E458D9;
    goto L_E458D1;
L_E458D1:
    TS32((uint32_t)(eax + 0x394Cu), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x394Cu)), &f)));
    goto L_E458E1;
L_E458D9:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x394Cu), (uint32_t)(edi));
L_E458E1:
    (void)sub32(TL32((uint32_t)(eax + 0x394Cu)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45924;
    goto L_E458EA;
L_E458EA:
    { uint32_t v_ = 0x13u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE458F4u; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45914;
    goto L_E458FA;
L_E458FA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE4590Au; SPILL(); f_E419F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x13u);
    goto L_E45A34;
L_E45914:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45924u; SPILL(); f_E41B30(c); RELOAD();
L_E45924:
    edi = (uint32_t)((uint32_t)0x13u);
    goto L_E45A34;
L_E4592E:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45A32;
    goto L_E45939;
L_E45939:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x64u));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x4u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    c->xmm[0].f[0] = (float)(int32_t)edi;
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E459C1;
    goto L_E45963;
L_E45963:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1660u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E459BE;
    goto L_E459AA;
L_E459AA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE459BEu; SPILL(); f_E411C0(c); RELOAD();
L_E459BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E459C1:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    TS32((uint32_t)(eax + 0x3958u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x3333u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E459E0;
    goto L_E459D8;
L_E459D8:
    TS32((uint32_t)(eax + 0x3954u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x3954u)), &f)));
    goto L_E459E8;
L_E459E0:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x3954u), (uint32_t)(edi));
L_E459E8:
    (void)sub32(TL32((uint32_t)(eax + 0x3954u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45A2B;
    goto L_E459F1;
L_E459F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE459FEu; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45A1B;
    goto L_E45A04;
L_E45A04:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45A14u; SPILL(); f_E419F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x14u);
    goto L_E45A34;
L_E45A1B:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45A2Bu; SPILL(); f_E41B30(c); RELOAD();
L_E45A2B:
    edi = (uint32_t)((uint32_t)0x14u);
    goto L_E45A34;
L_E45A32:
    edi = (uint32_t)(logic32(0, &f));
L_E45A34:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E45A4C;
    goto L_E45A3B;
L_E45A3B:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E45A4C;
    goto L_E45A3F;
L_E45A3F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45A4Cu; SPILL(); f_E45410(c); RELOAD();
L_E45A4C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0xAu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(neg32(edx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_E45B66;
    goto L_E45A65;
L_E45A65:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x68u));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x5u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    c->xmm[0].f[0] = (float)(int32_t)edi;
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E45AEF;
    goto L_E45A91;
L_E45A91:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1660u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E45AEC;
    goto L_E45AD8;
L_E45AD8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45AECu; SPILL(); f_E411C0(c); RELOAD();
L_E45AEC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E45AEF:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    TS32((uint32_t)(eax + 0x3948u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x3333u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45B0E;
    goto L_E45B06;
L_E45B06:
    TS32((uint32_t)(eax + 0x3944u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x3944u)), &f)));
    goto L_E45B16;
L_E45B0E:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x3944u), (uint32_t)(edi));
L_E45B16:
    (void)sub32(TL32((uint32_t)(eax + 0x3944u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45B5C;
    goto L_E45B1F;
L_E45B1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x12u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45B2Cu; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45B4C;
    goto L_E45B32;
L_E45B32:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45B42u; SPILL(); f_E419F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x12u);
    goto L_E45C70;
L_E45B4C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45B5Cu; SPILL(); f_E41B30(c); RELOAD();
L_E45B5C:
    edi = (uint32_t)((uint32_t)0x12u);
    goto L_E45C70;
L_E45B66:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45C6E;
    goto L_E45B71;
L_E45B71:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x6Cu));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(eax + eax + 0x5u));
    edx = (uint32_t)(neg32(edx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    c->xmm[0].f[0] = (float)(int32_t)edx;
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E45BFD;
    goto L_E45B9F;
L_E45B9F:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1660u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E45BFA;
    goto L_E45BE6;
L_E45BE6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45BFAu; SPILL(); f_E411C0(c); RELOAD();
L_E45BFA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E45BFD:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    TS32((uint32_t)(eax + 0x3940u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x3333u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45C1C;
    goto L_E45C14;
L_E45C14:
    TS32((uint32_t)(eax + 0x393Cu), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x393Cu)), &f)));
    goto L_E45C24;
L_E45C1C:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x393Cu), (uint32_t)(edi));
L_E45C24:
    (void)sub32(TL32((uint32_t)(eax + 0x393Cu)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45C67;
    goto L_E45C2D;
L_E45C2D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45C3Au; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45C57;
    goto L_E45C40;
L_E45C40:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45C50u; SPILL(); f_E419F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x11u);
    goto L_E45C70;
L_E45C57:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45C67u; SPILL(); f_E41B30(c); RELOAD();
L_E45C67:
    edi = (uint32_t)((uint32_t)0x11u);
    goto L_E45C70;
L_E45C6E:
    edi = (uint32_t)(logic32(0, &f));
L_E45C70:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E45C88;
    goto L_E45C77;
L_E45C77:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E45C88;
    goto L_E45C7B;
L_E45C7B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45C88u; SPILL(); f_E45410(c); RELOAD();
L_E45C88:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(neg32(edx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_E45DA6;
    goto L_E45CA1;
L_E45CA1:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x70u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(eax + eax + 0x8u));
    edx = (uint32_t)(neg32(edx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    c->xmm[0].f[0] = (float)(int32_t)edx;
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E45D2F;
    goto L_E45CD1;
L_E45CD1:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1660u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E45D2C;
    goto L_E45D18;
L_E45D18:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45D2Cu; SPILL(); f_E411C0(c); RELOAD();
L_E45D2C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E45D2F:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    TS32((uint32_t)(eax + 0x3970u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x3333u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45D4E;
    goto L_E45D46;
L_E45D46:
    TS32((uint32_t)(eax + 0x396Cu), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x396Cu)), &f)));
    goto L_E45D56;
L_E45D4E:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x396Cu), (uint32_t)(edi));
L_E45D56:
    (void)sub32(TL32((uint32_t)(eax + 0x396Cu)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45D9C;
    goto L_E45D5F;
L_E45D5F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45D6Cu; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45D8C;
    goto L_E45D72;
L_E45D72:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45D82u; SPILL(); f_E419F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x17u);
    goto L_E45EAC;
L_E45D8C:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45D9Cu; SPILL(); f_E41B30(c); RELOAD();
L_E45D9C:
    edi = (uint32_t)((uint32_t)0x17u);
    goto L_E45EAC;
L_E45DA6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45EAA;
    goto L_E45DB1;
L_E45DB1:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x74u));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x8u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    c->xmm[0].f[0] = (float)(int32_t)edi;
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E45E39;
    goto L_E45DDB;
L_E45DDB:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1660u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E45E36;
    goto L_E45E22;
L_E45E22:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45E36u; SPILL(); f_E411C0(c); RELOAD();
L_E45E36:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E45E39:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    TS32((uint32_t)(eax + 0x3978u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x3333u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45E58;
    goto L_E45E50;
L_E45E50:
    TS32((uint32_t)(eax + 0x3974u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x3974u)), &f)));
    goto L_E45E60;
L_E45E58:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x3974u), (uint32_t)(edi));
L_E45E60:
    (void)sub32(TL32((uint32_t)(eax + 0x3974u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45EA3;
    goto L_E45E69;
L_E45E69:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45E76u; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45E93;
    goto L_E45E7C;
L_E45E7C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45E8Cu; SPILL(); f_E419F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x18u);
    goto L_E45EAC;
L_E45E93:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45EA3u; SPILL(); f_E41B30(c); RELOAD();
L_E45EA3:
    edi = (uint32_t)((uint32_t)0x18u);
    goto L_E45EAC;
L_E45EAA:
    edi = (uint32_t)(logic32(0, &f));
L_E45EAC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E45EC4;
    goto L_E45EB3;
L_E45EB3:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E45EC4;
    goto L_E45EB7;
L_E45EB7:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45EC4u; SPILL(); f_E45410(c); RELOAD();
L_E45EC4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0xEu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(neg32(edx, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_E45FDE;
    goto L_E45EDD;
L_E45EDD:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x78u));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)((uint32_t)(eax + eax + 0x7u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    c->xmm[0].f[0] = (float)(int32_t)edi;
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E45F67;
    goto L_E45F09;
L_E45F09:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1660u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E45F64;
    goto L_E45F50;
L_E45F50:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45F64u; SPILL(); f_E411C0(c); RELOAD();
L_E45F64:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E45F67:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    TS32((uint32_t)(eax + 0x3968u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x3333u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E45F86;
    goto L_E45F7E;
L_E45F7E:
    TS32((uint32_t)(eax + 0x3964u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x3964u)), &f)));
    goto L_E45F8E;
L_E45F86:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x3964u), (uint32_t)(edi));
L_E45F8E:
    (void)sub32(TL32((uint32_t)(eax + 0x3964u)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E45FD4;
    goto L_E45F97;
L_E45F97:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45FA4u; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E45FC4;
    goto L_E45FAA;
L_E45FAA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45FBAu; SPILL(); f_E419F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x16u);
    goto L_E460E8;
L_E45FC4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE45FD4u; SPILL(); f_E41B30(c); RELOAD();
L_E45FD4:
    edi = (uint32_t)((uint32_t)0x16u);
    goto L_E460E8;
L_E45FDE:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_E460E6;
    goto L_E45FE9;
L_E45FE9:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x7Cu));
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(eax + eax + 0x7u));
    edx = (uint32_t)(neg32(edx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    c->xmm[0].f[0] = (float)(int32_t)edx;
    (void)sub32(eax, (uint32_t)0x1Cu, &f);
    if (f.zf) goto L_E46075;
    goto L_E46017;
L_E46017:
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x996u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1660u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0x998u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)TL32((uint32_t)(ecx + eax*4 + 0x15D8u));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x1568u), (uint32_t)(edx));
    (void)sub32(TL32((uint32_t)(ecx + eax*4 + 0x1568u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    TS32((uint32_t)(ecx + eax*4 + 0x15D8u), (uint32_t)(edx));
    if (f.zf) goto L_E46072;
    goto L_E4605E;
L_E4605E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE46072u; SPILL(); f_E411C0(c); RELOAD();
L_E46072:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_E46075:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xD0u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    TS32((uint32_t)(eax + 0x3960u), (uint32_t)(edi));
    (void)sub32(edi, (uint32_t)0x3333u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E46094;
    goto L_E4608C;
L_E4608C:
    TS32((uint32_t)(eax + 0x395Cu), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x395Cu)), &f)));
    goto L_E4609C;
L_E46094:
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x395Cu), (uint32_t)(edi));
L_E4609C:
    (void)sub32(TL32((uint32_t)(eax + 0x395Cu)), (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E460DF;
    goto L_E460A5;
L_E460A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE460B2u; SPILL(); f_E41170(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E460CF;
    goto L_E460B8;
L_E460B8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE460C8u; SPILL(); f_E419F0(c); RELOAD();
    edi = (uint32_t)((uint32_t)0x15u);
    goto L_E460E8;
L_E460CF:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3660u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE460DFu; SPILL(); f_E41B30(c); RELOAD();
L_E460DF:
    edi = (uint32_t)((uint32_t)0x15u);
    goto L_E460E8;
L_E460E6:
    edi = (uint32_t)(logic32(0, &f));
L_E460E8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E46100;
    goto L_E460EF;
L_E460EF:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E46100;
    goto L_E460F3;
L_E460F3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xE46100u; SPILL(); f_E45410(c); RELOAD();
L_E46100:
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)) ^ (uint32_t)0x1u), &f)));
L_E46107:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

