#include "funcs_vguimatsurface.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_29AF42F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29AF42F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), ebx, &f);
    if (!f.zf) goto L_29AF458;
    goto L_29AF44D;
L_29AF44D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_29AF458:
    esi = (uint32_t)(TL32((uint32_t)(0x29BE0ACu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29AF47Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_29AF485;
    goto L_29AF481;
L_29AF481:
    eax = (uint32_t)(logic32(0, &f));
    goto L_29AF504;
L_29AF485:
    if ((f.zf || f.sf != f.of)) goto L_29AF4C3;
    goto L_29AF487;
L_29AF487:
    (void)sub32(edi, (uint32_t)0x7FFFFFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_29AF4C3;
    goto L_29AF48F;
L_29AF48F:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_29AF4AD;
    goto L_29AF49A;
L_29AF49A:
    esp -= 4; M32(esp) = 0x29AF49Fu; SPILL(); f_29A1AF0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29AF4C1;
    goto L_29AF4A5;
L_29AF4A5:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_29AF4BE;
L_29AF4AD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29AF4B3u; SPILL(); f_2915400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29AF4C1;
    goto L_29AF4B8;
L_29AF4B8:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_29AF4BE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_29AF4C1:
    ebx = (uint32_t)(eax);
L_29AF4C3:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_29AF481;
    goto L_29AF4C7;
L_29AF4C7:
    eax = (uint32_t)((uint32_t)(edi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29AF4D3u; SPILL(); f_29A1E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29AF4E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29AF4FA;
    goto L_29AF4E9;
L_29AF4E9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE124u)); esp -= 4; M32(esp) = 0x29AF4F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_29AF4FA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29AF500u; SPILL(); f_29A4F61(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29AF504:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x29AF514u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29AF516(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29AF516:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x29AF529u; SPILL(); f_29A1B1C(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29AF544u; SPILL(); f_29AF42F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29AF554;
    goto L_29AF54D;
L_29AF54D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29AF554:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29AF556(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29AF556:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_29AF56F;
    goto L_29AF568;
L_29AF568:
    eax = (uint32_t)(logic32(0, &f));
    goto L_29AF609;
L_29AF56F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_29AF5EA;
    goto L_29AF575;
L_29AF575:
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29AF5EA;
    goto L_29AF57C;
L_29AF57C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29AF582:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29AF5E0;
    goto L_29AF58E;
L_29AF58E:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFCu)), &f);
    if (!f.zf) goto L_29AF5E0;
    goto L_29AF593;
L_29AF593:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29AF5D6;
    goto L_29AF59A;
L_29AF59A:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFDu)), &f);
    if (!f.zf) goto L_29AF5D6;
    goto L_29AF59F;
L_29AF59F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29AF5CC;
    goto L_29AF5A6;
L_29AF5A6:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFEu)), &f);
    if (!f.zf) goto L_29AF5CC;
    goto L_29AF5AB;
L_29AF5AB:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29AF5C2;
    goto L_29AF5B2;
L_29AF5B2:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx + 0xFFFFFFFFu)), &f);
    if (!f.zf) goto L_29AF5C2;
    goto L_29AF5B7;
L_29AF5B7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if (f.cf) goto L_29AF582;
    goto L_29AF5C0;
L_29AF5C0:
    goto L_29AF5F0;
L_29AF5C2:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    goto L_29AF612;
L_29AF5CC:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    goto L_29AF612;
L_29AF5D6:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    goto L_29AF612;
L_29AF5E0:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    goto L_29AF612;
L_29AF5EA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29AF5F0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    goto L_29AF602;
L_29AF5F5:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29AF60C;
    goto L_29AF5FB;
L_29AF5FB:
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_29AF60C;
    goto L_29AF5FF;
L_29AF5FF:
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
L_29AF602:
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_29AF5F5;
    goto L_29AF606;
L_29AF606:
    eax = (uint32_t)(logic32(0, &f));
L_29AF608:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29AF609:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_29AF60C:
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
L_29AF612:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    goto L_29AF608;
}

void f_29AF620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29AF620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_29AF634:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_29AF643;
    goto L_29AF63A;
L_29AF63A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_29AF634;
L_29AF643:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_29AF648:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_29AF65A;
    goto L_29AF64E;
L_29AF64E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_29AF648;
    goto L_29AF657;
L_29AF657:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_29AF65A:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29AF679(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29AF679:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[7].q[0] = M64((uint32_t)(0x2A19660u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2A19670u));
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    ecx = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x2A15DD0u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x2A15DD0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2A161E0u)));
    edx = (uint32_t)((uint32_t)0x7FEFu);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    (void)sub32(ecx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_29AF9C7;
    goto L_29AF6EC;
L_29AF6EC:
    ecx = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)0x3FE7Fu);
L_29AF6F6:
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].q[k_] -= s_.q[k_]; }
    c->xmm[0].q[0] >>= 8; c->xmm[0].q[1] >>= 8;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x2A196B8u));
    c->xmm[3].q[0] = c->xmm[7].q[0];
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    eax = (uint32_t)(c->xmm[7].w[0]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A19660u))); c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] * MF64((uint32_t)(eax*4 + 0x2A169F0u));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x2A169F0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2A16E00u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A19670u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[3].q[0] >>= 31; c->xmm[3].q[1] >>= 31;
    eax = (uint32_t)(c->xmm[3].w[0]);
    c->xmm[0].q[0] = M64((uint32_t)(0x2A196B8u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x2A196C0u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FEu), &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * MF64((uint32_t)(eax*4 + 0x2A17610u));
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(eax*4 + 0x2A17610u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax*8 + 0x2A17E20u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[3].q[0] = c->xmm[0].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[5].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[5].d[0];
    c->xmm[0].q[0] = c->xmm[6].q[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[6].d[0];
    c->xmm[3].q[0] = M64((uint32_t)(0x2A196B8u));
    edx = (uint32_t)(c->xmm[6].w[3]);
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = c->xmm[6].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_29AFD38;
    goto L_29AF821;
L_29AF821:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (!f.cf) goto L_29B012C;
    goto L_29AF848;
L_29AF848:
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[6].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2A196B8u));
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x4060u);
    c->xmm[2].w[3] = (uint16_t)edx;
    c->xmm[5].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[4].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[4].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[5].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2A18E30u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[1].d[0];
    eax = (uint32_t)((uint32_t)cvt_d2i(nearbyint(c->xmm[3].d[0])));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2A18E40u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x1FF7Fu);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1E1FFu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1E1FFu, &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29AFEB0;
    goto L_29AF8CF;
L_29AF8CF:
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFF80u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1FF80u, &f));
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x2A19650u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x2A19650u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2A18E50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2A19690u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[7].w[3] = (uint16_t)edx;
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2A196B0u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0xCu));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2A196A0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29AF9C7:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x2A19680u));
    eax = (uint32_t)(c->xmm[1].u[0]);
    c->xmm[2].q[0] = c->xmm[1].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 32; c->xmm[1].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[1].u[0]);
    (void)sub32(ecx, (uint32_t)0x7FF00000u, &f);
    if (!f.cf) goto L_29AFAD0;
    goto L_29AF9F6;
L_29AF9F6:
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFE1D;
    goto L_29AFA01;
L_29AFA01:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_29AFB0F;
    goto L_29AFA0A;
L_29AFA0A:
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x7FEFu, &f));
    c->xmm[3].q[0] <<= 52; c->xmm[3].q[1] <<= 52;
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    ecx = (uint32_t)((uint32_t)0x3F3u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].q[0] >>= 20; c->xmm[1].q[1] >>= 20;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 8; k_++) if ((int16_t)s_.w[k_] > (int16_t)c->xmm[1].w[k_]) c->xmm[1].w[k_] = s_.w[k_]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFu), &f));
    (void)sub32(edx, (uint32_t)0x7FF0u, &f);
    if (!f.cf) goto L_29AFBF8;
    goto L_29AFA55;
L_29AFA55:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_29AFCF1;
    goto L_29AFA65;
L_29AFA65:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A19680u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    c->xmm[3].q[0] = M64((uint32_t)(0x2A196E0u));
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    ecx = (uint32_t)((uint32_t)0x3FF01u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f));
    (void)sub32(edx, (uint32_t)0x10u, &f);
    if (f.cf) goto L_29AFB14;
    goto L_29AFAB6;
L_29AFAB6:
    edx = (uint32_t)((uint32_t)0xBFE7Fu);
    c->xmm[3].q[0] = M64((uint32_t)(0x2A19660u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2A19670u));
    goto L_29AF6F6;
L_29AFAD0:
    c->xmm[7].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[7].u[0]);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.cf) goto L_29AFD95;
    goto L_29AFAFB;
L_29AFAFB:
    if ((!f.cf && !f.zf)) goto L_29AFCDF;
    goto L_29AFB01;
L_29AFB01:
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_29AFCDF;
    goto L_29AFB0A;
L_29AFB0A:
    goto L_29AFD95;
L_29AFB0F:
    ecx = (uint32_t)((uint32_t)0x0u);
L_29AFB14:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x43F0u);
    c->xmm[0].w[3] = (uint16_t)eax;
    c->xmm[7].q[0] = M64((uint32_t)(0x2A19660u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2A19670u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[4].d[0];
    edx = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFB9A;
    goto L_29AFB48;
L_29AFB48:
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = c->xmm[0].q[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A19680u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    eax = (uint32_t)(c->xmm[0].w[0]);
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FEu), &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(eax*4 + 0x2A15DD0u));
    c->xmm[5].q[0] = M64((uint32_t)(eax*4 + 0x2A15DD0u));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax*4 + 0x2A161E0u)));
    edx = (uint32_t)((uint32_t)0x43E7Fu);
    goto L_29AF6F6;
L_29AFB9A:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29AFB48;
    goto L_29AFBA7;
L_29AFBA7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000000u), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFBE7;
    goto L_29AFBB6;
L_29AFBB6:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edx = (uint32_t)((uint32_t)0x7FF00000u);
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 32; c->xmm[0].q[1] <<= 32;
    c->xmm[1].q[0] = M64((uint32_t)(0x2A19670u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[2].d[0];
    edx = (uint32_t)((uint32_t)0x1Bu);
    goto L_29AFE80;
L_29AFBE7:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xDu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29AFC99;
    goto L_29AFBF5;
L_29AFBF5:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_29AFBF8:
    c->xmm[3].q[0] = M64((uint32_t)(0x2A19660u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    ecx = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFu), &f));
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_29AFCDF;
    goto L_29AFC22;
L_29AFC22:
    ecx = (uint32_t)(c->xmm[4].w[3]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFCC3;
    goto L_29AFC36;
L_29AFC36:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_29AFCA7;
    goto L_29AFC42;
L_29AFC42:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    ecx = (uint32_t)((uint32_t)0x3F4u);
    c->xmm[3].u[0] = ecx; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A19680u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] >>= 52; c->xmm[1].q[1] >>= 52;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] -= s_.u[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { int n_ = (c->xmm[1].q[0] > 64 ? 64 : (int)c->xmm[1].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[2].q[k_] = n_ >= 64 ? 0 : c->xmm[2].q[k_] << n_; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].u[k_] = c->xmm[2].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[2].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (f.zf) goto L_29AFCA7;
    goto L_29AFC84;
L_29AFC84:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFCA0;
    goto L_29AFC99;
L_29AFC99:
    fpush(c, MF64((uint32_t)(0x2A196E0u)));
    esp += 4; SPILL(); return;
L_29AFCA0:
    fpush(c, MF64((uint32_t)(0x2A196D8u)));
    esp += 4; SPILL(); return;
L_29AFCA7:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFE07;
    goto L_29AFCC0;
L_29AFCC0:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_29AFCC3:
    c->xmm[1].q[0] = M64((uint32_t)(esp + 0xCu));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFE07;
    goto L_29AFCDC;
L_29AFCDC:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_29AFCDF:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[4].d[0];
    c->xmm[0].q[0] = c->xmm[4].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_29AFE80;
L_29AFCF1:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[2].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFB9A;
    goto L_29AFD1A;
L_29AFD1A:
    c->xmm[1].q[0] = M64((uint32_t)(0x2A196C8u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2A19700u));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x1Cu);
    goto L_29AFE80;
L_29AFD38:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0xCu));
    c->xmm[3].q[0] = M64((uint32_t)(0x2A19660u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_29AFE0E;
    goto L_29AFD6C;
L_29AFD6C:
    eax = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29AFD95;
    goto L_29AFD75;
L_29AFD75:
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    (void)sub32(edx, (uint32_t)0x3FF00000u, &f);
    if (f.zf) goto L_29AFE73;
    goto L_29AFD8A;
L_29AFD8A:
    (void)sub32(edx, (uint32_t)0xBFF00000u, &f);
    if (!f.zf) goto L_29AFD95;
    goto L_29AFD92;
L_29AFD92:
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
L_29AFD95:
    c->xmm[3].q[0] = M64((uint32_t)(0x2A19660u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[1].b[k_] >> 7) << k_; m_; }));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if (!f.zf) goto L_29AFE0E;
    goto L_29AFDB9;
L_29AFDB9:
    eax = (uint32_t)(c->xmm[2].w[3]);
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ (uint32_t)0xBFF00000u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ecx), &f));
    (void)sub32(edx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFE73;
    goto L_29AFDDA;
L_29AFDDA:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFDF3;
    goto L_29AFDDF;
L_29AFDDF:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (f.cf) goto L_29AFE07;
    goto L_29AFDF0;
L_29AFDF0:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_29AFDF3:
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    (void)sub32(eax, (uint32_t)0x3FF0u, &f);
    if (!f.cf) goto L_29AFE07;
    goto L_29AFE04;
L_29AFE04:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
L_29AFE07:
    fpush(c, MF64((uint32_t)(0x2A196D0u)));
    esp += 4; SPILL(); return;
L_29AFE0E:
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[2].d[0];
    c->xmm[0].q[0] = c->xmm[2].q[0];
    edx = (uint32_t)((uint32_t)0x3EEu);
    goto L_29AFE80;
L_29AFE1D:
    eax = (uint32_t)(c->xmm[4].u[0]);
    c->xmm[4].q[0] >>= 32; c->xmm[4].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    c->xmm[0].q[0] = M64((uint32_t)(0x2A19670u));
    edx = (uint32_t)((uint32_t)0x1Au);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFE80;
    goto L_29AFE46;
L_29AFE46:
    eax = (uint32_t)(c->xmm[4].u[0]);
    edx = (uint32_t)((uint32_t)0x1Du);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if ((!f.cf && !f.zf)) goto L_29AFE80;
    goto L_29AFE5B;
L_29AFE5B:
    if (f.cf) goto L_29AFE62;
    goto L_29AFE5D;
L_29AFE5D:
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_29AFE80;
    goto L_29AFE62;
L_29AFE62:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29AFE73:
    c->xmm[0].q[0] = M64((uint32_t)(0x2A15DD0u));
    edx = (uint32_t)((uint32_t)0x1Cu);
L_29AFE80:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x29AFEA8u; SPILL(); f_29AA0A7(c); RELOAD();
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp += 4; SPILL(); return;
L_29AFEB0:
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29AFEDD;
    goto L_29AFEB5;
L_29AFEB5:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (!f.cf) goto L_29B00FC;
    goto L_29AFEC0;
L_29AFEC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3FF00u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3FF0u);
    goto L_29AFF03;
L_29AFEDD:
    (void)sub32(eax, (uint32_t)0xFFFC0200u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B00D9;
    goto L_29AFEE8;
L_29AFEE8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x80u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFF80u), &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3FE80u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x0u);
L_29AFF03:
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[0].d[0];
    c->xmm[0].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + MF64((uint32_t)(0x2A19650u));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1FF80u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - MF64((uint32_t)(0x2A19650u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2A18E50u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2A19690u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[1].u[0] = s_.u[2]; c->xmm[1].u[1] = s_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[1].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2A196B0u));
    c->xmm[1].u[0] = edx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1FF80u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x7u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x20u), &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)0x3F80u);
    c->xmm[7].w[3] = (uint16_t)eax;
    c->xmm[2].d[0] = c->xmm[2].d[0] * MF64((uint32_t)(esp + 0x14u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[1].u[0] = s_.u[0]; c->xmm[1].u[1] = s_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2A196A0u)));
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[0].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    c->xmm[7].u[0] = ecx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].q[0] <<= 45; c->xmm[7].q[1] <<= 45;
    c->xmm[2].u[0] = edx; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].u[k_] = c->xmm[1].u[k_] == s_.u[k_] ? ~0u : 0; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[1].q[k_] = n_ >= 64 ? 0 : c->xmm[1].q[k_] << n_; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].u[k_] = c->xmm[4].u[k_] == s_.u[k_] ? ~0u : 0; }
    { int n_ = (c->xmm[2].q[0] > 64 ? 64 : (int)c->xmm[2].q[0]); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].q[k_] = n_ >= 64 ? 0 : c->xmm[4].q[k_] << n_; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[2].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[6].w[3] = (uint16_t)edi;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    (void)sub32(esi, (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B008F;
    goto L_29B0041;
L_29B0041:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_29AFE80;
    goto L_29B0070;
L_29B0070:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFE80;
    goto L_29B007E;
L_29B007E:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B008F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[0].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    eax = (uint32_t)(c->xmm[0].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(eax, (uint32_t)0x7FF0u, &f);
    if (f.zf) goto L_29AFE80;
    goto L_29B00BA;
L_29B00BA:
    edx = (uint32_t)((uint32_t)0x19u);
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29AFE80;
    goto L_29B00C8;
L_29B00C8:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B00D9:
    c->xmm[0].q[0] = M64((uint32_t)(0x2A196F8u));
    c->xmm[1].u[0] = ecx; c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[1].q[0] <<= 45; c->xmm[1].q[1] <<= 45;
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x19u);
    goto L_29AFE80;
L_29B00FC:
    edx = (uint32_t)((uint32_t)0x18u);
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B011B;
    goto L_29B0106;
L_29B0106:
    c->xmm[0].q[0] = M64((uint32_t)(0x2A196E8u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * MF64((uint32_t)(0x2A196F0u));
    goto L_29AFE80;
L_29B011B:
    c->xmm[0].q[0] = M64((uint32_t)(0x2A196F0u));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    goto L_29AFE80;
L_29B012C:
    { Xmm s_ = c->xmm[1]; c->xmm[4].u[0] = s_.u[0]; c->xmm[4].u[1] = s_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(c->xmm[4].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)((uint32_t)0x40A0u);
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3C70u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_29AF848;
    goto L_29B0159;
L_29B0159:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.cf) goto L_29B0180;
    goto L_29B0160;
L_29B0160:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1FF80u), &f));
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].q[0] <<= 45; c->xmm[0].q[1] <<= 45;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B0180:
    c->xmm[4].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[4].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FF0u, &f));
    eax = (uint32_t)(c->xmm[1].w[3]);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B00D9;
    goto L_29B01AC;
L_29B01AC:
    goto L_29B00FC;
}

void f_29B01C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B01C0:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (!f.zf) goto L_29B0206;
    goto L_29B01CB;
L_29B01CB:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
L_29B01CD:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    goto L_29B01DE;
L_29B01DE:
    esp -= 4; M32(esp) = 0x29B01E3u; SPILL(); f_29B030E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B01F4;
    goto L_29B01F0;
L_29B01F0:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_29B01F4:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_29B01FB;
    goto L_29B01F9;
L_29B01F9:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_29B01FB:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_29B0201;
    goto L_29B01FF;
L_29B01FF:
    ST(0) = -ST(0);
L_29B0201:
    goto L_29B04B8;
L_29B0206:
    esp -= 4; M32(esp) = 0x29B020Bu; SPILL(); f_29B0351(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (f.zf) goto L_29B0223;
    goto L_29B020F;
L_29B020F:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_29B0218;
    goto L_29B0216;
L_29B0216:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(~((uint8_t)(ecx >> 8))) << 8);
L_29B0218:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    goto L_29B01CD;
L_29B0223:
    goto L_29B0566;
L_29B04B8:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_29B0566:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19770u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B0580;
    goto L_29B0579;
L_29B0579:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_29B0580:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_29B01D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B01D1:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0xFEu));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    fpush(c, 1.442695040888963407360);
    ST(1) = ST(1) * ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29B01E3u; SPILL(); f_29B030E(c); RELOAD();
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B01F4;
    goto L_29B01F0;
L_29B01F0:
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
L_29B01F4:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_29B01FB;
    goto L_29B01F9;
L_29B01F9:
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
L_29B01FB:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_29B0201;
    goto L_29B01FF;
L_29B01FF:
    ST(0) = -ST(0);
L_29B0201:
    goto L_29B04B8;
L_29B04B8:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_29B0228(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0228:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19710u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    esp += 4; SPILL(); return;
}

void f_29B023A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29B023A;
L_29B0223:
    goto L_29B0566;
L_29B023A:
    fpush(c, M_LN2);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29B0223;
    goto L_29B0251;
L_29B0251:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
L_29B0566:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19770u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B0580;
    goto L_29B0579;
L_29B0579:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_29B0580:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_29B0254(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0254:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A1971Au)));
    esp += 4; SPILL(); return;
}

void f_29B0264(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0264:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_29B02BB;
    goto L_29B0268;
L_29B0268:
    esp += 4; SPILL(); return;
L_29B02BB:
    goto L_29B0568;
L_29B0568:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19770u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B0580;
    goto L_29B0579;
L_29B0579:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_29B0580:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_29B0269(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29B0269;
L_29B0223:
    goto L_29B0566;
L_29B0269:
    fpush(c, 0.301029995663981195214);
    goto L_29B026F;
L_29B026F:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_29B0223;
    goto L_29B0275;
L_29B0275:
    ST(1) = ST(1) * log2(ST(0)); fpop(c);
    esp += 4; SPILL(); return;
L_29B0566:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19770u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B0580;
    goto L_29B0579;
L_29B0579:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_29B0580:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_29B0278(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0278:
    goto L_29B04CB;
L_29B04CB:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_29B027D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B027D:
    esp -= 4; M32(esp) = 0x29B0282u; SPILL(); f_29B0351(c); RELOAD();
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_29B0298;
    goto L_29B028A;
L_29B028A:
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B0297;
    goto L_29B0291;
L_29B0291:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_29B0297;
    goto L_29B0295;
L_29B0295:
    ST(0) = -ST(0);
L_29B0297:
    esp += 4; SPILL(); return;
L_29B0298:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x2u));
    fpush(c, f80_load((uint32_t)(0x2A19710u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B0297;
    goto L_29B02AA;
L_29B02AA:
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_29B0297;
    goto L_29B02AE;
L_29B02AE:
    ST(0) = -ST(0);
    goto L_29B0297;
}

void f_29B02EF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B02EF:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19710u)));
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x3u));
    esp += 4; SPILL(); return;
}

void f_29B0301(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29B0301;
L_29B02B4:
    goto L_29B04C6;
L_29B0301:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (!f.zf) goto L_29B02B4;
    goto L_29B0305;
L_29B0305:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19710u)));
    esp += 4; SPILL(); return;
L_29B04C6:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_29B030E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29B030E;
L_29B02C0:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29B02E3;
    goto L_29B02D4;
L_29B02D4:
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19710u)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ecx >> 8)) | ((uint8_t)(ecx >> 8))), &f)) << 8);
    if (f.zf) goto L_29B02E2;
    goto L_29B02E0;
L_29B02E0:
    ST(0) = -ST(0);
L_29B02E2:
    esp += 4; SPILL(); return;
L_29B02E3:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x4u));
    goto L_29B04C6;
L_29B030E:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fpush(c, f80_load((uint32_t)(0x2A1972Eu)));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29B02C0;
    goto L_29B032B;
L_29B032B:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(1);
    fcompare(c, ST(0), 0.0);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    ST(0) = fabs(ST(0));
    ST(0) = exp2(ST(0)) - 1.0;
    esp += 4; SPILL(); return;
L_29B04C6:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_29B0351(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0351:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.zf) goto L_29B0377;
    goto L_29B035D;
L_29B035D:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x2A19742u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (f.zf) goto L_29B037E;
    goto L_29B0371;
L_29B0371:
    eax = (uint32_t)((uint32_t)0x1u);
L_29B0376:
    esp += 4; SPILL(); return;
L_29B0377:
    eax = (uint32_t)((uint32_t)0x0u);
    goto L_29B0376;
L_29B037E:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_29B0376;
}

void f_29B03AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B03AA:
    esi = (uint32_t)(M32((uint32_t)(esi + ebx*2 + 0xFFFFFF85u)));
    TS8((uint32_t)(ebp + eax + 0xFFFFFFE9u), (uint8_t)(shl8(TL8((uint32_t)(ebp + eax + 0xFFFFFFE9u)), (uint8_t)0xC3u, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ebx), ((uint8_t)eax), &f));
    SPILL(); rt_int3(c, 0x29B03B7u);
    { SPILL(); rt_call(c, 0x29B03B8u); return; }
}

void f_29B03C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B03C0:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_29B03D7;
    goto L_29B03C6;
L_29B03C6:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_29B03DB;
L_29B03D7:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_29B03DB:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x2A1978Cu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x29B03C0u: goto L_29B03C0; case 0x29B03C6u: goto L_29B03C6; case 0x29B03D7u: goto L_29B03D7; case 0x29B03DBu: goto L_29B03DB; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29B0427(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0427:
    (void)sub8(TL8((uint32_t)(edx + 0xEu)), (uint8_t)0x5u, &f);
    if (!f.zf) goto L_29B043E;
    goto L_29B042D;
L_29B042D:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) | (uint8_t)0x2u), &f)) << 8);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(ebx >> 8)) & (uint8_t)0xFEu), &f)) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x3Fu);
    goto L_29B0442;
L_29B043E:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)((uint16_t)0x133Fu);
L_29B0442:
    TS16((uint32_t)(ebp + 0xFFFFFF5Eu), (uint16_t)(((uint16_t)ebx)));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Eu));
    ebx = (uint32_t)((uint32_t)0x2A1978Cu);
    fxam(c);
    TS32((uint32_t)(ebp + 0xFFFFFF6Cu), (uint32_t)(edx));
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x0u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u)));
    fxam(c);
    M16((uint32_t)(ebp + 0xFFFFFF60u)) = fstatus(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF61u))) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(sar8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(rol8(((uint8_t)(ecx >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ecx >> 8)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(rol8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8(ebx + (uint8_t)eax));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(shl8(((uint8_t)(eax >> 8)), (uint8_t)0x1u, &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)(eax >> 8))), &f));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x404u), &f));
    ebx = (uint32_t)(edx);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    { jt_ = TL32((uint32_t)(ebx)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x29B0427u: goto L_29B0427; case 0x29B042Du: goto L_29B042D; case 0x29B043Eu: goto L_29B043E; case 0x29B0442u: goto L_29B0442; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29B04BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29B04BD;
L_29B04BA:
    ST(0) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
L_29B04BD:
    esp -= 4; M32(esp) = 0x29B04C2u; SPILL(); f_29B0579(c); RELOAD();
    goto L_29B04BA;
}

void f_29B04C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B04C4:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_29B04CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B04CD:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    esp += 4; SPILL(); return;
}

void f_29B04D2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B04D2:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B04EF;
    goto L_29B04E7;
L_29B04E7:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    esp += 4; SPILL(); return;
L_29B04EF:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2A19784u));
    esp += 4; SPILL(); return;
}

void f_29B04FD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B04FD:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B051D;
    goto L_29B0514;
L_29B0514:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_29B0524;
L_29B051D:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_29B0524:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_29B04FF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B04FF:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B051D;
    goto L_29B0514;
L_29B0514:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_29B0524;
L_29B051D:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_29B0524:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_29B0527(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0527:
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B055C;
    goto L_29B053C;
L_29B053C:
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    f80_store((uint32_t)(ebp + 0xFFFFFF62u), ST(0)); fpop(c);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFF62u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF69u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B055C;
    goto L_29B0553;
L_29B0553:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x7u));
    goto L_29B0563;
L_29B055C:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_29B0563:
    ST(1) = ST(1) + ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_29B0566(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0566:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, f80_load((uint32_t)(0x2A19770u)));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFF70u)), (uint8_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B0580;
    goto L_29B0579;
L_29B0579:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
L_29B0580:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_29B0579(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0579:
    TS8((uint32_t)(ebp + 0xFFFFFF70u), (uint8_t)((uint8_t)0x1u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    esp += 4; SPILL(); return;
}

void f_29B0583(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0583:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)ecx)), &f));
    if (f.zf) goto L_29B0589;
    goto L_29B0587;
L_29B0587:
    ST(0) = -ST(0);
L_29B0589:
    esp += 4; SPILL(); return;
}

void f_29B0590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_29B05B0;
L_29B05B0:
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B05D0u; SPILL(); f_29B8BE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_29B05E1;
    goto L_29B05DE;
L_29B05DE:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_29B05E1:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B05A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B05A7:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B05D0u; SPILL(); f_29B8BE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_29B05E1;
    goto L_29B05DE;
L_29B05DE:
    c->fpu_cw = M16((uint32_t)(ebp + 0x8u));
L_29B05E1:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B05F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B05F0:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fround(c, ST(0));
    ST(1) = ST(0) - ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = -ST(0);
    ST(0) = exp2(ST(0)) - 1.0;
    fpush(c, 1.0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    esp += 4; SPILL(); return;
}

void f_29B0605(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0605:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x300u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x7Fu), &f));
    M16((uint32_t)(esp + 0x6u)) = (uint16_t)(((uint16_t)edx));
    c->fpu_cw = M16((uint32_t)(esp + 0x6u));
    esp += 4; SPILL(); return;
}

void f_29B061C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B061C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_29B0629;
    goto L_29B0623;
L_29B0623:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_29B0629:
    ST(0) = ST(0) + MF64((uint32_t)(0x2A197A0u));
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_29B0635(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0635:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_29B0647;
    goto L_29B0644;
L_29B0644:
    fpush(c, MF64((uint32_t)(edx)));
    esp += 4; SPILL(); return;
L_29B0647:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xAu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x7FFF0000u), &f));
    M32((uint32_t)(esp + 0x6u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(shld32(eax, ecx, (uint8_t)0xBu, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)(ecx);
    fpush(c, f80_load((uint32_t)(esp)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xAu, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x0u), &f);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_29B0678(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0678:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_29B0689;
    goto L_29B0688;
L_29B0688:
    esp += 4; SPILL(); return;
L_29B0689:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    esp += 4; SPILL(); return;
}

void f_29B06C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B06C5:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FF00000u), &f));
    goto L_29B06ED;
L_29B06ED:
    (void)sub32(eax, (uint32_t)0x7FF00000u, &f);
    if (f.zf) goto L_29B0753;
    goto L_29B06F4;
L_29B06F4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x27Fu, &f);
    if (f.zf) goto L_29B0728;
    goto L_29B06FE;
L_29B06FE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_29B0725;
    goto L_29B0704;
L_29B0704:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_29B0725;
    goto L_29B070D;
L_29B070D:
    eax = (uint32_t)((uint32_t)0x8u);
L_29B0712:
    (void)sub32(edx, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_29B071E;
    goto L_29B0717;
L_29B0717:
    esp -= 4; M32(esp) = 0x29B071Cu; SPILL(); f_29B05A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B071E:
    esp -= 4; M32(esp) = 0x29B0723u; SPILL(); f_29B0590(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B0725:
    c->fpu_cw = M16((uint32_t)(esp));
L_29B0728:
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B0753:
    fpush(c, MF64((uint32_t)(0x2A197C4u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A197B4u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    eax = (uint32_t)((uint32_t)0x3u);
    if ((f.cf || f.zf)) goto L_29B0712;
    goto L_29B0774;
L_29B0774:
    ST(0) = ST(0) * MF64((uint32_t)(0x2A197D4u));
    goto L_29B0712;
}

void f_29B077C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B077C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29B0790u; SPILL(); f_29B8D28(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x90u), &f);
    if (!f.zf) goto L_29B07E2;
    goto L_29B0796;
L_29B0796:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29B07A3u; SPILL(); f_29B78D7(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_29B07E2;
    goto L_29B07B1;
L_29B07B1:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x29BFA38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29B07CAu; SPILL(); f_29B78D7(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_29B07DD;
    goto L_29B07D8;
L_29B07D8:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_29B07DD:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_29B07E2:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B07E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B07E6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x7FF00000u);
    ST(0) = fabs(ST(0));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xFFF00000u);
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), eax, &f);
    if (!f.zf) goto L_29B083E;
    goto L_29B0804;
L_29B0804:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_29B0883;
    goto L_29B0809;
L_29B0809:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_29B0823;
    goto L_29B0814;
L_29B0814:
    ST(0) = ST(0); fpop(c);
L_29B0816:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A26798u)));
    goto L_29B0907;
L_29B0823:
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_29B090A;
    goto L_29B0835;
L_29B0835:
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_29B090A;
L_29B083E:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ecx, &f);
    if (!f.zf) goto L_29B0883;
    goto L_29B0843;
L_29B0843:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edx, &f);
    if (!f.zf) goto L_29B0883;
    goto L_29B0848;
L_29B0848:
    fpush(c, 1.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_29B085E;
    goto L_29B0853;
L_29B0853:
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, 0.0);
    goto L_29B0907;
L_29B085E:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (!f.zf) goto L_29B0875;
    goto L_29B086A;
L_29B086A:
    fpush(c, MF64((uint32_t)(0x2A26798u)));
    goto L_29B090A;
L_29B0875:
    fpush(c, MF64((uint32_t)(0x2A267A0u)));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_29B090A;
L_29B0883:
    ST(0) = ST(0); fpop(c);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (!f.zf) goto L_29B08B2;
    goto L_29B088A;
L_29B088A:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_29B090C;
    goto L_29B088F;
L_29B088F:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_29B0816;
    goto L_29B089F;
L_29B089F:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    if (f.zf) goto L_29B090A;
    goto L_29B08AC;
L_29B08AC:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
    goto L_29B090A;
L_29B08B2:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ecx, &f);
    if (!f.zf) goto L_29B090C;
    goto L_29B08B7;
L_29B08B7:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_29B090C;
    goto L_29B08BC;
L_29B08BC:
    fpush(c, MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x29B08C9u; SPILL(); f_29B077C(c); RELOAD();
    fpush(c, 0.0);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_29B08EA;
    goto L_29B08D9;
L_29B08D9:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A26798u)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B0907;
    goto L_29B08E6;
L_29B08E6:
    ST(0) = -ST(0);
    goto L_29B0907;
L_29B08EA:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_29B0903;
    goto L_29B08F4;
L_29B08F4:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B0907;
    goto L_29B08F9;
L_29B08F9:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x2A267B8u)));
    goto L_29B0907;
L_29B0903:
    ST(0) = ST(0); fpop(c);
    fpush(c, 1.0);
L_29B0907:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_29B090A:
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
L_29B090C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B0911(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0911:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF7FFFFu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFCF0FCE0u), &f);
    if (f.zf) goto L_29B0953;
    goto L_29B092F;
L_29B092F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29B0940;
    goto L_29B0933;
L_29B0933:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B093Cu; SPILL(); f_29A3C58(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_29B0940:
    esp -= 4; M32(esp) = 0x29B0945u; SPILL(); f_29A992D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x29B094Fu; SPILL(); f_29A2537(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_29B096D;
L_29B0953:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29B0964;
    goto L_29B095B;
L_29B095B:
    esp -= 4; M32(esp) = 0x29B0960u; SPILL(); f_29A3C58(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_29B0969;
L_29B0964:
    esp -= 4; M32(esp) = 0x29B0969u; SPILL(); f_29A3C58(c); RELOAD();
L_29B0969:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_29B096D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B0970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0970:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B0980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0980:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B0991(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0991:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = c->fpu_cw;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(~eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & M16((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)ecx)), &f));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xCu));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B09BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B09BC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B09D5;
    goto L_29B09CB;
L_29B09CB:
    fpush(c, f80_load((uint32_t)(0x2A26380u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
L_29B09D5:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_29B09EA;
    goto L_29B09DA;
L_29B09DA:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, f80_load((uint32_t)(0x2A26380u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
L_29B09EA:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_29B09F9;
    goto L_29B09EF;
L_29B09EF:
    fpush(c, f80_load((uint32_t)(0x2A2638Cu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_29B09F9:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_29B0A07;
    goto L_29B09FE;
L_29B09FE:
    fpush(c, 0.0);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = ST(0); fpop(c);
L_29B0A07:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_29B0A12;
    goto L_29B0A0C;
L_29B0A0C:
    fpush(c, M_PI);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_29B0A12:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B0A14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0A14:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A206A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B0A20u; SPILL(); f_29A82D0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2A5B0ECu)), eax, &f);
    if (f.zf) goto L_29B0A80;
    goto L_29B0A2A;
L_29B0A2A:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B0A78;
    goto L_29B0A30;
L_29B0A30:
    (void)sub32(TL32((uint32_t)(0x2A26398u)), eax, &f);
    if (f.zf) goto L_29B0A78;
    goto L_29B0A38;
L_29B0A38:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    goto L_29B0A6F;
L_29B0A6F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_29B0A80;
L_29B0A78:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
L_29B0A80:
    esp -= 4; M32(esp) = 0x29B0A85u; SPILL(); f_29A8315(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_29B0A41(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0A41:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    if (f.zf) goto L_29B0A59;
    goto L_29B0A4F;
L_29B0A4F:
    (void)sub32(eax, (uint32_t)0xC000001Du, &f);
    if (f.zf) goto L_29B0A59;
    goto L_29B0A56;
L_29B0A56:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_29B0A59:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_29B0A5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0A5D:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0x2A26398u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2A26398u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_29B0A80;
L_29B0A80:
    esp -= 4; M32(esp) = 0x29B0A85u; SPILL(); f_29A8315(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_29B0A86(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0A86:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2A59CB0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A59CB4u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A59CB8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2A59CBCu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B0AA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0AA4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2A14DCCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_29B0AB3:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_29B0AC7;
    goto L_29B0AB8;
L_29B0AB8:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_29B0AB3;
    goto L_29B0AC7;
L_29B0AC7:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_29B0AD7;
    goto L_29B0AD2;
L_29B0AD2:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_29B0AD9;
    goto L_29B0AD7;
L_29B0AD7:
    eax = (uint32_t)(logic32(0, &f));
L_29B0AD9:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B0ADB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0ADB:
    { uint32_t v_ = TL32((uint32_t)(0x2A59CB8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE0C4u)); esp -= 4; M32(esp) = 0x29B0AE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_29B0AE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0AE8:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2A206C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B0AF4u; SPILL(); f_29A82D0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B0B4F;
    goto L_29B0B04;
L_29B0B04:
    if (f.zf) goto L_29B0B1B;
    goto L_29B0B06;
L_29B0B06:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_29B0B31;
    goto L_29B0B0F;
L_29B0B0F:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_29B0B1B;
    goto L_29B0B13;
L_29B0B13:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_29B0B70;
    goto L_29B0B17;
L_29B0B17:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_29B0B5E;
    goto L_29B0B1B;
L_29B0B1B:
    esp -= 4; M32(esp) = 0x29B0B20u; SPILL(); f_29A7D23(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29B0B3D;
    goto L_29B0B29;
L_29B0B29:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29B0C85;
L_29B0B31:
    esi = (uint32_t)((uint32_t)0x2A59CB0u);
    eax = (uint32_t)(TL32((uint32_t)(0x2A59CB0u)));
    goto L_29B0B92;
L_29B0B3D:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29B0B47u; SPILL(); f_29B0AA4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_29B0BA0;
L_29B0B4F:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_29B0B88;
    goto L_29B0B56;
L_29B0B56:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_29B0B7C;
    goto L_29B0B5B;
L_29B0B5B:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_29B0B70;
    goto L_29B0B5E;
L_29B0B5E:
    esp -= 4; M32(esp) = 0x29B0B63u; SPILL(); f_29A992D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x29B0B6Eu; SPILL(); f_29A2537(c); RELOAD();
    goto L_29B0B29;
L_29B0B70:
    esi = (uint32_t)((uint32_t)0x2A59CB8u);
    eax = (uint32_t)(TL32((uint32_t)(0x2A59CB8u)));
    goto L_29B0B92;
L_29B0B7C:
    esi = (uint32_t)((uint32_t)0x2A59CB4u);
    eax = (uint32_t)(TL32((uint32_t)(0x2A59CB4u)));
    goto L_29B0B92;
L_29B0B88:
    esi = (uint32_t)((uint32_t)0x2A59CBCu);
    eax = (uint32_t)(TL32((uint32_t)(0x2A59CBCu)));
L_29B0B92:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE0C4u)); esp -= 4; M32(esp) = 0x29B0BA0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29B0BA0:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_29B0C85;
    goto L_29B0BAF;
L_29B0BAF:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_29B0BBB;
    goto L_29B0BB4;
L_29B0BB4:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B0BBBu; SPILL(); f_29A8742(c); RELOAD();
L_29B0BBB:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_29B0BC7;
    goto L_29B0BC0;
L_29B0BC0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B0BC6u; SPILL(); f_29AD4C4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B0BC7:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_29B0BDB;
    goto L_29B0BD1;
L_29B0BD1:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_29B0BDB;
    goto L_29B0BD6;
L_29B0BD6:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_29B0BF6;
    goto L_29B0BDB;
L_29B0BDB:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_29B0C27;
    goto L_29B0BE9;
L_29B0BE9:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_29B0BF6:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_29B0C27;
    goto L_29B0BFB;
L_29B0BFB:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A14DC0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_29B0C04:
    ecx = (uint32_t)(TL32((uint32_t)(0x2A14DC4u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x2A14DC0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_29B0C2E;
    goto L_29B0C15;
L_29B0C15:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_29B0C04;
L_29B0C27:
    esp -= 4; M32(esp) = 0x29B0C2Cu; SPILL(); f_29A7BEC(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_29B0C2E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x29B0C3Au; SPILL(); f_29B0C4F(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_29B0C5E;
    goto L_29B0C3F;
L_29B0C3F:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x29B0C46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_29B0C62;
L_29B0C5E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x29B0C62u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_29B0C62:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_29B0C72;
    goto L_29B0C68;
L_29B0C68:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_29B0C72;
    goto L_29B0C6D;
L_29B0C6D:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_29B0C83;
    goto L_29B0C72;
L_29B0C72:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_29B0C83;
    goto L_29B0C7D;
L_29B0C7D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_29B0C83:
    eax = (uint32_t)(logic32(0, &f));
L_29B0C85:
    esp -= 4; M32(esp) = 0x29B0C8Au; SPILL(); f_29A8315(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_29B0C49(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0C49:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B0C5D;
    goto L_29B0C55;
L_29B0C55:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B0C5Cu; SPILL(); f_29AD3EB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B0C5D:
    esp += 4; SPILL(); return;
}

void f_29B0C4F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0C4F:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B0C5D;
    goto L_29B0C55;
L_29B0C55:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B0C5Cu; SPILL(); f_29AD3EB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B0C5D:
    esp += 4; SPILL(); return;
}

void f_29B0CAE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B0CAE:
    c->xmm[4].q[0] = M64((uint32_t)(0x2A1AFC0u));
    c->xmm[3].q[0] = M64((uint32_t)(0x2A1AFD0u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2A1AFC8u));
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    edx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[7].q[0] = c->xmm[1].q[0];
    ecx = (uint32_t)((uint32_t)0x2000u);
    c->xmm[5].w[2] = (uint16_t)ecx;
    c->xmm[0].q[0] = c->xmm[1].q[0];
    eax = (uint32_t)((uint32_t)0x7FFFFu);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FB00u, &f));
    (void)sub32(eax, (uint32_t)0x3BBu, &f);
    if (!f.cf) goto L_29B0DD6;
    goto L_29B0D00;
L_29B0D00:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x2A1A700u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x2A19800u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] / c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2A1AF78u));
    c->xmm[5].q[0] = M64((uint32_t)(0x2A1AF68u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x2A1AF70u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A1AF00u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] -= s_.d[k_]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[4].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B0DD6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (!f.cf) goto L_29B0F11;
    goto L_29B0DE4;
L_29B0DE4:
    c->xmm[7].q[0] >>= 38; c->xmm[7].q[1] >>= 38;
    c->xmm[7].q[0] <<= 38; c->xmm[7].q[1] <<= 38;
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[0].b[k_] >> 7) << k_; m_; }));
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[4].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[0].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    c->xmm[7].q[0] = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].q[0] <<= 2; c->xmm[3].q[1] <<= 2;
    edx = (uint32_t)(c->xmm[3].w[3]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFEC0u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x2A1A700u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A1AF10u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x2A1AF68u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2A1AF78u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x2A1AF70u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x2A19800u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] += s_.d[k_]; }
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[6].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[6].w[3] = (uint16_t)eax;
    c->xmm[5].q[0] = c->xmm[4].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[3].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B0F11:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_29B0FB1;
    goto L_29B0F21;
L_29B0F21:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2A1AF80u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2A1AF90u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2A1AFA0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x2A1AF00u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[0].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] - c->xmm[6].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B0FB1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFCu, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_29B10B3;
    goto L_29B0FBF;
L_29B0FBF:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A1AFC0u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[4].q[0] = M64((uint32_t)(0x2A1AFD8u));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2A1AF80u)));
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[4].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2A1AF90u)));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2A1AFA0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[1]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[1]; }
    c->xmm[4].d[0] = sqrt(c->xmm[4].d[0]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    eax = (uint32_t)(c->xmm[0].w[3]);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    c->xmm[1].q[0] = M64((uint32_t)(0x2A1AF40u));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 1; k_++) { double a_ = c->xmm[0].d[k_], b_ = s_.d[k_]; c->xmm[0].q[k_] = (a_ < b_) ? ~0ull : 0; } }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[0]; c->xmm[0].u[1] = s_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[7].d[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A1AF10u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].u[0] = s_.u[0]; c->xmm[3].u[1] = s_.u[1]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[3].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] - c->xmm[4].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] / c->xmm[3].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[0].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[6].w[3] = (uint16_t)eax;
    { Xmm s_ = c->xmm[0]; c->xmm[0].u[0] = s_.u[2]; c->xmm[0].u[1] = s_.u[3]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[5].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B10B3:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFCu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_29B11AD;
    goto L_29B10C3;
L_29B10C3:
    ecx = (uint32_t)(c->xmm[7].u[0]);
    c->xmm[7].q[0] >>= 32; c->xmm[7].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[7].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B116D;
    goto L_29B10E8;
L_29B10E8:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_29B11D2;
    goto L_29B1113;
L_29B1113:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Au);
L_29B112E:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x29B1153u; SPILL(); f_29AA0A7(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B116D:
    edx = (uint32_t)(c->xmm[7].w[1]);
    edx = (uint32_t)(shr32(edx, (uint8_t)0xFu, &f));
    edx = (uint32_t)(neg32(edx, &f));
    c->xmm[7].u[0] = edx; c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { Xmm s_ = c->xmm[7]; c->xmm[7].u[0] = s_.u[0]; c->xmm[7].u[1] = s_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2A1AF20u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2A1AF28u));
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B11AD:
    c->xmm[2].q[0] = M64((uint32_t)(0x2A1AF00u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2A1AF08u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B11D2:
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F0u);
    goto L_29B112E;
}

void f_29B120E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B120E:
    c->xmm[4].q[0] = M64((uint32_t)(0x2A1C7B0u));
    c->xmm[3].q[0] = M64((uint32_t)(0x2A1C7C0u));
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[2].q[0] = M64((uint32_t)(0x2A1C7B8u));
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[0].q[0] >>= 44; c->xmm[0].q[1] >>= 44;
    edx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[7].q[0] = c->xmm[1].q[0];
    ecx = (uint32_t)((uint32_t)0x2000u);
    c->xmm[5].w[2] = (uint16_t)ecx;
    c->xmm[0].q[0] = c->xmm[1].q[0];
    eax = (uint32_t)((uint32_t)0x7FFFFu);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3FB00u, &f));
    (void)sub32(eax, (uint32_t)0x3BBu, &f);
    if (!f.cf) goto L_29B132E;
    goto L_29B1260;
L_29B1260:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFu), &f));
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFB00u, &f));
    c->xmm[1].q[0] = M64((uint32_t)(edx*2 + 0x2A1BF20u));
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edx*4 + 0x2A1B020u)));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[2].d[0];
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] / c->xmm[6].d[0];
    c->xmm[7].q[0] = M64((uint32_t)(0x2A1C768u));
    c->xmm[5].q[0] = M64((uint32_t)(0x2A1C758u));
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[3].d[0];
    c->xmm[2].q[0] >>= 63; c->xmm[2].q[1] >>= 63;
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[2].q[0] <<= 63; c->xmm[2].q[1] <<= 63;
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; c->xmm[2].u[0] = s_.u[0]; c->xmm[2].u[1] = s_.u[1]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[1]; }
    c->xmm[6].q[0] = M64((uint32_t)(0x2A1C760u));
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[1].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[3].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[4].d[0];
    { Xmm s_ = c->xmm[4]; c->xmm[4].u[0] = s_.u[2]; c->xmm[4].u[1] = s_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[5].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[4].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B132E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BBu, &f));
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (!f.cf) goto L_29B1455;
    goto L_29B133C;
L_29B133C:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(({ uint32_t m_ = 0; for (int k_ = 0; k_ < 16; k_++) m_ |= (uint32_t)(c->xmm[7].b[k_] >> 7) << k_; m_; }));
    c->xmm[0].q[0] <<= 1; c->xmm[0].q[1] <<= 1;
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A1C750u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[0].q[0] >>= 1; c->xmm[0].q[1] >>= 1;
    c->xmm[1].q[0] = c->xmm[0].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2A1C7C0u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[7].q[0] = c->xmm[3].q[0];
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[3].q[0] <<= 2; c->xmm[3].q[1] <<= 2;
    edx = (uint32_t)(c->xmm[3].w[3]);
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    edx = (uint32_t)(sub32(edx, (uint32_t)0xFEC0u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    c->xmm[7].d[0] = c->xmm[7].d[0] * MF64((uint32_t)(edx*4 + 0x2A1BF20u));
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C720u)));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[2].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[2].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[7].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[1].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[2].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[7].d[0];
    c->xmm[5].q[0] = M64((uint32_t)(0x2A1C758u));
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[6].d[0];
    c->xmm[0].q[0] = M64((uint32_t)(0x2A1C768u));
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[7].d[0];
    c->xmm[2].q[0] = M64((uint32_t)(0x2A1C760u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx*8 + 0x2A1B020u))); for (int k_ = 0; k_ < 2; k_++) c->xmm[3].d[k_] -= s_.d[k_]; }
    c->xmm[1].q[0] = c->xmm[6].q[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[6].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[3].d[0];
    c->xmm[6].w[3] = (uint16_t)eax;
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[4].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[3].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B1455:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3BBBu, &f));
    (void)sub32(eax, (uint32_t)0x3800u, &f);
    if (!f.cf) goto L_29B14CB;
    goto L_29B1461;
L_29B1461:
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[1] = s_.q[0]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C770u)));
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[1] = s_.q[0]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C780u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C790u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[1].q[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[4].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[3].d[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 2; k_++) c->xmm[1].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B14CB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3BFEu, &f));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.cf) goto L_29B1628;
    goto L_29B14D9;
L_29B14D9:
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[1].d[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[1].d[0];
    c->xmm[3].d[0] = sqrt(c->xmm[3].d[0]);
    eax = (uint32_t)(c->xmm[7].w[3]);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A1C740u))); c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[5].u[0] = s_.u[0]; c->xmm[5].u[1] = s_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2A1C740u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    c->xmm[1].q[0] = c->xmm[7].q[0];
    c->xmm[4].q[0] = M64((uint32_t)(0x2A1C7C0u));
    c->xmm[6].q[0] = c->xmm[7].q[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[7].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[1].d[0];
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[7].d[0];
    c->xmm[6].q[0] = c->xmm[3].q[0];
    c->xmm[3].d[0] = c->xmm[3].d[0] * c->xmm[3].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[0].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] - c->xmm[5].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[5].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[3].d[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C770u)));
    { Xmm s_ = c->xmm[5]; c->xmm[3].u[0] = s_.u[2]; c->xmm[3].u[1] = s_.u[3]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] - c->xmm[0].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] + c->xmm[6].d[0];
    { Xmm s_ = c->xmm[3]; c->xmm[7].u[0] = s_.u[2]; c->xmm[7].u[1] = s_.u[3]; c->xmm[7].u[2] = s_.u[2]; c->xmm[7].u[3] = s_.u[3]; }
    c->xmm[3].d[0] = c->xmm[3].d[0] + c->xmm[3].d[0];
    c->xmm[5].d[0] = c->xmm[5].d[0] * c->xmm[6].d[0];
    c->xmm[4].d[0] = c->xmm[4].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[4].d[0] = c->xmm[4].d[0] / c->xmm[3].d[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C7A0u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C780u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C790u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[3].q[0] = c->xmm[6].q[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[2].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[6].d[k_] *= s_.d[k_]; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[7].d[0];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[5].d[k_] += s_.d[k_]; }
    c->xmm[2] = c->xmm[6];
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2A1C720u)));
    c->xmm[2].d[0] = c->xmm[2].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] += s_.d[k_]; }
    { Xmm s_ = c->xmm[1]; c->xmm[5].u[0] = s_.u[2]; c->xmm[5].u[1] = s_.u[3]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[3]; }
    c->xmm[6].d[0] = c->xmm[6].d[0] * c->xmm[2].d[0];
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 2; k_++) c->xmm[7].d[k_] *= s_.d[k_]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] + c->xmm[5].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[2].u[0] = s_.u[2]; c->xmm[2].u[1] = s_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    c->xmm[1].d[0] = c->xmm[1].d[0] * c->xmm[6].d[0];
    { Xmm s_ = c->xmm[0]; c->xmm[6].u[0] = s_.u[2]; c->xmm[6].u[1] = s_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[2].d[0];
    c->xmm[2].q[0] = c->xmm[3].q[0];
    c->xmm[5].w[3] = (uint16_t)eax;
    c->xmm[3].d[0] = c->xmm[3].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[1].d[0];
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[3].d[0];
    c->xmm[7].d[0] = c->xmm[7].d[0] + c->xmm[4].d[0];
    c->xmm[2].d[0] = c->xmm[2].d[0] - c->xmm[6].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[7].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[2].d[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] - c->xmm[3].d[0];
    { Xmm s_ = c->xmm[5]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B1628:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEFEu, &f));
    (void)sub32(eax, (uint32_t)0x3FF00u, &f);
    if (f.cf) goto L_29B172F;
    goto L_29B1638;
L_29B1638:
    ecx = (uint32_t)(c->xmm[0].u[0]);
    c->xmm[0].q[0] >>= 32; c->xmm[0].q[1] >>= 32;
    edx = (uint32_t)(c->xmm[0].u[0]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)((uint32_t)0x3FF00000u);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    (void)sub32(eax, (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B16E2;
    goto L_29B165D;
L_29B165D:
    c->xmm[2].q[0] = M64((uint32_t)(esp + 0x4u));
    edx = (uint32_t)(c->xmm[2].u[0]);
    c->xmm[2].q[0] >>= 32; c->xmm[2].q[1] >>= 32;
    ecx = (uint32_t)(c->xmm[2].u[0]);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7FFFFFFFu), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(sbb32(ecx, (uint32_t)0x7FF00000u, &f));
    (void)sub32(ecx, (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_29B1717;
    goto L_29B1688;
L_29B1688:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)0x7FF0u);
    c->xmm[1].w[3] = (uint16_t)edx;
    c->xmm[0].d[0] = c->xmm[0].d[0] * c->xmm[1].d[0];
    edx = (uint32_t)((uint32_t)0x3Du);
L_29B16A3:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    M64((uint32_t)(esp + 0x10u)) = c->xmm[0].q[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    edx = (uint32_t)(esp);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(edx);
    M32((uint32_t)(esp)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x29B16C8u; SPILL(); f_29AA0A7(c); RELOAD();
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B16E2:
    c->xmm[1].q[0] = M64((uint32_t)(0x2A1C7B0u));
    c->xmm[2].q[0] = M64((uint32_t)(0x2A1C720u));
    c->xmm[0].q[0] = M64((uint32_t)(0x2A1C728u));
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[2].d[0];
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
L_29B1717:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + c->xmm[6].d[0];
    edx = (uint32_t)((uint32_t)0x3F1u);
    goto L_29B16A3;
L_29B172F:
    c->xmm[0].q[0] = M64((uint32_t)(esp + 0x4u));
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    c->xmm[7].q[0] = c->xmm[0].q[0];
    edx = (uint32_t)(c->xmm[0].w[3]);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FF0u), &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x10u, &f));
    (void)sub32(edx, (uint32_t)0x7FE0u, &f);
    if (f.cf) goto L_29B1762;
    goto L_29B1756;
L_29B1756:
    c->xmm[6].d[0] = c->xmm[6].d[0] + c->xmm[0].d[0];
    { Xmm s_ = c->xmm[6]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    c->xmm[7].d[0] = c->xmm[7].d[0] * c->xmm[0].d[0];
L_29B1762:
    M64((uint32_t)(esp + 0x4u)) = c->xmm[0].q[0];
    fpush(c, MF64((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_29B17AE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B17AE:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    (void)sub32(TL32((uint32_t)(0x2A266ACu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B17E3;
    goto L_29B17C8;
L_29B17C8:
    esp -= 4; M32(esp) = 0x29B17CDu; SPILL(); f_29B03C0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) | (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x29B17E0u; SPILL(); f_29B1833(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_29B17E3:
    MF64((uint32_t)(ebp + 0xFFFFFF7Au)) = ST(0);
    goto L_29B17C8;
}

void f_29B182C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B182C:
    TS8((uint32_t)(ebp + 0xFFFFFD38u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFEu), &f)));
    (void)sub32(TL32((uint32_t)(0x2A5906Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B188B;
    goto L_29B183C;
L_29B183C:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_29B1866;
    goto L_29B184C;
L_29B184C:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_29B18AB;
    goto L_29B1850;
L_29B1850:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_29B1893;
    goto L_29B1854;
L_29B1854:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_29B188B;
    goto L_29B1858;
L_29B1858:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_29B1918;
L_29B1866:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_29B188B;
    goto L_29B1873;
L_29B1873:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_29B188B;
    goto L_29B187C;
L_29B187C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_29B1918;
L_29B188B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_29B1893:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_29B18BE;
    goto L_29B18A3;
L_29B18A3:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_29B18EC;
    goto L_29B18A9;
L_29B18A9:
    goto L_29B1866;
L_29B18AB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_29B18EC;
    goto L_29B18BC;
L_29B18BC:
    goto L_29B1866;
L_29B18BE:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x2A1C808u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A1C7F8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_29B1918;
    goto L_29B18E4;
L_29B18E4:
    ST(0) = ST(0) * MF64((uint32_t)(0x2A1C818u));
    goto L_29B1918;
L_29B18EC:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x2A1C800u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A1C7F0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_29B1918;
    goto L_29B1912;
L_29B1912:
    ST(0) = ST(0) * MF64((uint32_t)(0x2A1C810u));
L_29B1918:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29B194A;
    goto L_29B1930;
L_29B1930:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_29B194A;
    goto L_29B1942;
L_29B1942:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_29B194A:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B196Du; SPILL(); f_29B8BE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_29B188B;
}

void f_29B1833(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B1833:
    (void)sub32(TL32((uint32_t)(0x2A5906Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B188B;
    goto L_29B183C;
L_29B183C:
    MF64((uint32_t)(ebp + 0xFFFFFD30u)) = ST(0);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFF70u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_29B1866;
    goto L_29B184C;
L_29B184C:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_29B18AB;
    goto L_29B1850;
L_29B1850:
    (void)sub8(((uint8_t)eax), (uint8_t)0xFEu, &f);
    if (f.zf) goto L_29B1893;
    goto L_29B1854;
L_29B1854:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_29B188B;
    goto L_29B1858;
L_29B1858:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)(eax));
    goto L_29B1918;
L_29B1866:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFF5Cu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (!f.zf) goto L_29B188B;
    goto L_29B1873;
L_29B1873:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x20u), &f));
    if (f.zf) goto L_29B188B;
    goto L_29B187C;
L_29B187C:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x8u));
    goto L_29B1918;
L_29B188B:
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp += 4; SPILL(); return;
L_29B1893:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) | ((uint16_t)eax)), &f));
    if (f.zf) goto L_29B18BE;
    goto L_29B18A3;
L_29B18A3:
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_29B18EC;
    goto L_29B18A9;
L_29B18A9:
    goto L_29B1866;
L_29B18AB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFD36u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (f.zf) goto L_29B18EC;
    goto L_29B18BC;
L_29B18BC:
    goto L_29B1866;
L_29B18BE:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x4u));
    fpush(c, MF64((uint32_t)(0x2A1C808u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A1C7F8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if (!f.cf) goto L_29B1918;
    goto L_29B18E4;
L_29B18E4:
    ST(0) = ST(0) * MF64((uint32_t)(0x2A1C818u));
    goto L_29B1918;
L_29B18EC:
    TS32((uint32_t)(ebp + 0xFFFFFF72u), (uint32_t)((uint32_t)0x3u));
    fpush(c, MF64((uint32_t)(0x2A1C800u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ldexp(ST(0), (int)trunc(ST(1)));
    ST(1) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), MF64((uint32_t)(0x2A1C7F0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t h_ = (eax >> 8) & 0xFF; f.cf = h_ & 1; f.pf = (h_ >> 2) & 1; f.zf = (h_ >> 6) & 1; f.sf = (h_ >> 7) & 1; }
    if ((f.cf || f.zf)) goto L_29B1918;
    goto L_29B1912;
L_29B1912:
    ST(0) = ST(0) * MF64((uint32_t)(0x2A1C810u));
L_29B1918:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF76u), (uint32_t)(ebx));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29B194A;
    goto L_29B1930;
L_29B1930:
    c->df = 0;
    esi = (uint32_t)((uint32_t)(ebp + 0x8u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Au));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    (void)sub8(TL8((uint32_t)(ebx + 0xCu)), (uint8_t)0x1u, &f);
    if (f.zf) goto L_29B194A;
    goto L_29B1942;
L_29B1942:
    esi = (uint32_t)((uint32_t)(ebp + 0x10u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF82u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
L_29B194A:
    MF64((uint32_t)(ebp + 0xFFFFFF8Au)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF72u));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xEu)));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B196Du; SPILL(); f_29B8BE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFF8Au)));
    goto L_29B188B;
}

void f_29B197A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B197A:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFD30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B198Fu; SPILL(); f_29B19AD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M16((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->fpu_cw;
    M8((uint32_t)(ebp + 0xFFFFFD38u)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFD38u)) & (uint8_t)0xFDu), &f));
    esp -= 4; M32(esp) = 0x29B19A5u; SPILL(); f_29B03C0(c); RELOAD();
    esp -= 4; M32(esp) = 0x29B19AAu; SPILL(); f_29B182C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B19AD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B19AD:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(add32(esp, (uint32_t)0xFFFFFFF4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)eax) & (uint16_t)0x7FF0u), &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7FF0u, &f);
    if (!f.zf) goto L_29B19E3;
    goto L_29B19C5;
L_29B19C5:
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ebx) | (uint16_t)0x7FFFu), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ebx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shld32(eax, ebx, (uint8_t)0xBu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(ebx);
    fpush(c, f80_load((uint32_t)(ebp + 0xFFFFFFF6u)));
    goto L_29B19E6;
L_29B19E3:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
L_29B19E6:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B19E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B19E9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_29B19FE;
    goto L_29B19F7;
L_29B19F7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29B1A13;
    goto L_29B19FE;
L_29B19FE:
    esp -= 4; M32(esp) = 0x29B1A03u; SPILL(); f_29A992D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_29B1A08:
    esp -= 4; M32(esp) = 0x29B1A0Du; SPILL(); f_29A2537(c); RELOAD();
    eax = (uint32_t)(esi);
L_29B1A0F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B1A13:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B1A1F;
    goto L_29B1A1A;
L_29B1A1A:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_29B19FE;
L_29B1A1F:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_29B1A23:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(edx + eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_29B1A35;
    goto L_29B1A32;
L_29B1A32:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_29B1A23;
    goto L_29B1A35;
L_29B1A35:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29B1A0F;
    goto L_29B1A3B;
L_29B1A3B:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x29B1A43u; SPILL(); f_29A992D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_29B1A08;
}

void f_29B1A4C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B1A4C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29B1A63;
    goto L_29B1A58;
L_29B1A58:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B1A61u; SPILL(); f_29B1A7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B1A63:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE16Cu)); esp -= 4; M32(esp) = 0x29B1A79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B1A7B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B1A7B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_29B1A99;
    goto L_29B1A87;
L_29B1A87:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29B1A8A:
    (void)sub16(TL16((uint32_t)(ecx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_29B1A99;
    goto L_29B1A90;
L_29B1A90:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_29B1A8A;
    goto L_29B1A99;
L_29B1A99:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B1A9B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B1A9B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B1AD8;
    goto L_29B1AB9;
L_29B1AB9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(edx);
L_29B1ABE:
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_29B1ACB;
    goto L_29B1AC3;
L_29B1AC3:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_29B1ABE;
    goto L_29B1AC8;
L_29B1AC8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_29B1ACB:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_29B1AD5;
    goto L_29B1AD4;
L_29B1AD4:
    eax = (uint32_t)(inc32(eax, &f));
L_29B1AD5:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
L_29B1AD8:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ebx, &f);
    if (!f.zf) goto L_29B1AEB;
    goto L_29B1AE0;
L_29B1AE0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x24u)) = (uint32_t)(eax);
L_29B1AEB:
    esi = (uint32_t)(TL32((uint32_t)(0x29BE0ACu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x28u)), ebx, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29B1B0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_29B1B1E;
    goto L_29B1B17;
L_29B1B17:
    eax = (uint32_t)(logic32(0, &f));
    goto L_29B1C70;
L_29B1B1E:
    if ((f.zf || f.sf != f.of)) goto L_29B1B63;
    goto L_29B1B20;
L_29B1B20:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_29B1B63;
    goto L_29B1B2C;
L_29B1B2C:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_29B1B4A;
    goto L_29B1B37;
L_29B1B37:
    esp -= 4; M32(esp) = 0x29B1B3Cu; SPILL(); f_29A1AF0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29B1B5E;
    goto L_29B1B42;
L_29B1B42:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_29B1B5B;
L_29B1B4A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B1B50u; SPILL(); f_2915400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29B1B5E;
    goto L_29B1B55;
L_29B1B55:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_29B1B5B:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_29B1B5E:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    goto L_29B1B66;
L_29B1B63:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
L_29B1B66:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f);
    if (f.zf) goto L_29B1B17;
    goto L_29B1B6B;
L_29B1B6B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29B1B7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B1C64;
    goto L_29B1B84;
L_29B1B84:
    esi = (uint32_t)(TL32((uint32_t)(0x29BE16Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29B1B98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29B1C64;
    goto L_29B1BA3;
L_29B1BA3:
    ecx = (uint32_t)((uint32_t)0x400u);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & ecx), &f);
    if (f.zf) goto L_29B1BD6;
    goto L_29B1BAD;
L_29B1BAD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29B1C64;
    goto L_29B1BB8;
L_29B1BB8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B1C64;
    goto L_29B1BC1;
L_29B1BC1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29B1BD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_29B1C64;
L_29B1BD6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B1C1F;
    goto L_29B1BDD;
L_29B1BDD:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.cf) goto L_29B1C1F;
    goto L_29B1BE9;
L_29B1BE9:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_29B1C07;
    goto L_29B1BF1;
L_29B1BF1:
    esp -= 4; M32(esp) = 0x29B1BF6u; SPILL(); f_29A1AF0(c); RELOAD();
    edi = (uint32_t)(esp);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_29B1C64;
    goto L_29B1BFC;
L_29B1BFC:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xCCCCu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_29B1C21;
L_29B1C07:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B1C0Du; SPILL(); f_2915400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29B1C1B;
    goto L_29B1C12;
L_29B1C12:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_29B1C1B:
    edi = (uint32_t)(eax);
    goto L_29B1C21;
L_29B1C1F:
    edi = (uint32_t)(logic32(0, &f));
L_29B1C21:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_29B1C64;
    goto L_29B1C25;
L_29B1C25:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29B1C37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B1C5D;
    goto L_29B1C3B;
L_29B1C3B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (!f.zf) goto L_29B1C46;
    goto L_29B1C42;
L_29B1C42:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_29B1C4C;
L_29B1C46:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
L_29B1C4C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE088u)); esp -= 4; M32(esp) = 0x29B1C5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_29B1C5D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B1C63u; SPILL(); f_29A4F61(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B1C64:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B1C6Cu; SPILL(); f_29A4F61(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B1C70:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x29B1C80u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B1C82(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B1C82:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x29B1C95u; SPILL(); f_29A1B1C(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B1CB6u; SPILL(); f_29B1A9B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B1CC6;
    goto L_29B1CBF;
L_29B1CBF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B1CC6:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B1CC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B1CC8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B1CD9;
    goto L_29B1CD3;
L_29B1CD3:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B1CF3;
    goto L_29B1CD9;
L_29B1CD9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B1CE2u; SPILL(); f_29B8DC5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_29B1CF3;
    goto L_29B1CEE;
L_29B1CEE:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B1CF3:
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B1CF7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B1CF7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_29B1D18;
    goto L_29B1D0B;
L_29B1D0B:
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B1D18;
    goto L_29B1D11;
L_29B1D11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), eax, &f)));
    goto L_29B1D5B;
L_29B1D18:
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B1D56;
    goto L_29B1D21;
L_29B1D21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29B1D32u; SPILL(); f_29B1CC8(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_29B1D4B;
    goto L_29B1D3C;
L_29B1D3C:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x2Au, &f);
    if (!f.zf) goto L_29B1D51;
    goto L_29B1D41;
L_29B1D41:
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29B1D4Au; SPILL(); f_29B1CC8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B1D4B:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B1D21;
    goto L_29B1D51;
L_29B1D51:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B1D5B;
    goto L_29B1D56;
L_29B1D56:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_29B1D5B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B1D5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B1D5E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x478u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x29B1DC5u; SPILL(); f_29A1B1C(c); RELOAD();
    esp -= 4; M32(esp) = 0x29B1DCAu; SPILL(); f_29A992D(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBDCu)), ebx, &f);
    if (!f.zf) goto L_29B1E02;
    goto L_29B1DD8;
L_29B1DD8:
    esp -= 4; M32(esp) = 0x29B1DDDu; SPILL(); f_29A992D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x29B1DE8u; SPILL(); f_29A2537(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), ((uint8_t)ebx), &f);
L_29B1DEE:
    if (f.zf) goto L_29B1DFA;
    goto L_29B1DF0;
L_29B1DF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B1DFA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29B28F6;
L_29B1E02:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_29B1DD8;
    goto L_29B1E06;
L_29B1E06:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29B28DD;
    goto L_29B1E2C;
L_29B1E2C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_29B28DD;
    goto L_29B1E44;
L_29B1E44:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
    (void)sub16(((uint16_t)eax), (uint16_t)0x58u, &f);
    if ((!f.cf && !f.zf)) goto L_29B1E5C;
    goto L_29B1E4D;
L_29B1E4D:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x2A14CB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    goto L_29B1E5E;
L_29B1E5C:
    eax = (uint32_t)(logic32(0, &f));
L_29B1E5E:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edx + eax*8 + 0x2A14CD0u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((!f.cf && !f.zf)) goto L_29B289A;
    goto L_29B1E7A;
L_29B1E7A:
    { jt_ = TL32((uint32_t)(eax*4 + 0x29B2906u)); goto L_dispatch; }
L_29B1E81:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(eax);
    goto L_29B289A;
L_29B1EB3:
    eax = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    if (f.zf) goto L_29B1F05;
    goto L_29B1EBB;
L_29B1EBB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_29B1EF6;
    goto L_29B1EC0;
L_29B1EC0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    if (f.zf) goto L_29B1EEA;
    goto L_29B1EC5;
L_29B1EC5:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_29B1EDE;
    goto L_29B1EC9;
L_29B1EC9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_29B289A;
    goto L_29B1ED2;
L_29B1ED2:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8u), &f));
    goto L_29B289A;
L_29B1EDE:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    goto L_29B289A;
L_29B1EEA:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1u), &f));
    goto L_29B289A;
L_29B1EF6:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x80u), &f));
    goto L_29B289A;
L_29B1F05:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | ebx), &f));
    goto L_29B289A;
L_29B1F10:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_29B1F42;
    goto L_29B1F16;
L_29B1F16:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_29B289A;
    goto L_29B1F30;
L_29B1F30:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFBD0u)), &f));
    goto L_29B289A;
L_29B1F42:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    goto L_29B289A;
L_29B1F5D:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) & (uint32_t)0x0u), &f));
    goto L_29B289A;
L_29B1F69:
    (void)sub16(((uint16_t)ecx), (uint16_t)0x2Au, &f);
    if (!f.zf) goto L_29B1F95;
    goto L_29B1F6F;
L_29B1F6F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.sf) goto L_29B289A;
    goto L_29B1F89;
L_29B1F89:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29B289A;
L_29B1F95:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
    goto L_29B289A;
L_29B1FB0:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.zf) goto L_29B200F;
    goto L_29B1FB8;
L_29B1FB8:
    (void)sub32(eax, (uint32_t)0x68u, &f);
    if (f.zf) goto L_29B2003;
    goto L_29B1FBD;
L_29B1FBD:
    (void)sub32(eax, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_29B1FDA;
    goto L_29B1FC2;
L_29B1FC2:
    (void)sub32(eax, (uint32_t)0x77u, &f);
    if (!f.zf) goto L_29B289A;
    goto L_29B1FCB;
L_29B1FCB:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x800u), &f));
    goto L_29B289A;
L_29B1FDA:
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_29B1FF7;
    goto L_29B1FE0;
L_29B1FE0:
    esi = (uint32_t)(add32(esi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x1000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_29B289A;
L_29B1FF7:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x10u), &f));
    goto L_29B289A;
L_29B2003:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_29B289A;
L_29B200F:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_29B2036;
    goto L_29B2017;
L_29B2017:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_29B2036;
    goto L_29B201E;
L_29B201E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_29B289A;
L_29B2036:
    (void)sub32(eax, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_29B205A;
    goto L_29B203B;
L_29B203B:
    (void)sub16(TL16((uint32_t)(esi + 0x2u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_29B205A;
    goto L_29B2042;
L_29B2042:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFF7FFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(esi);
    goto L_29B289A;
L_29B205A:
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if (f.zf) goto L_29B289A;
    goto L_29B2063;
L_29B2063:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_29B289A;
    goto L_29B206C;
L_29B206C:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_29B289A;
    goto L_29B2075;
L_29B2075:
    (void)sub32(eax, (uint32_t)0x75u, &f);
    if (f.zf) goto L_29B289A;
    goto L_29B207E;
L_29B207E:
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_29B289A;
    goto L_29B2087;
L_29B2087:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_29B289A;
    goto L_29B2090;
L_29B2090:
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)) & (uint32_t)0x0u), &f));
L_29B2097:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x29B20B3u; SPILL(); f_29B1CC8(c); RELOAD();
    goto L_29B2899;
L_29B20B8:
    eax = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B22F3;
    goto L_29B20C4;
L_29B20C4:
    if (f.zf) goto L_29B238A;
    goto L_29B20CA;
L_29B20CA:
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B21EE;
    goto L_29B20D3;
L_29B20D3:
    if (f.zf) goto L_29B2153;
    goto L_29B20D5;
L_29B20D5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x41u, &f));
    if (f.zf) goto L_29B20EA;
    goto L_29B20DA;
L_29B20DA:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_29B2137;
    goto L_29B20DE;
L_29B20DE:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_29B20EA;
    goto L_29B20E2;
L_29B20E2:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_29B26C9;
    goto L_29B20EA;
L_29B20EA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB98u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(ecx);
L_29B20FD:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    eax = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_29B23BA;
    goto L_29B2128;
L_29B2128:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x6u);
    goto L_29B2423;
L_29B2137:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_29B220F;
    goto L_29B2147;
L_29B2147:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
    goto L_29B220F;
L_29B2153:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x830u), &f);
    if (!f.zf) goto L_29B2166;
    goto L_29B215F;
L_29B215F:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x20u), &f));
L_29B2166:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_29B2176;
    goto L_29B2171;
L_29B2171:
    ebx = (uint32_t)((uint32_t)0x7FFFFFFFu);
L_29B2176:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(edi);
    if (f.zf) goto L_29B268C;
    goto L_29B2195;
L_29B2195:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29B21A4;
    goto L_29B2199;
L_29B2199:
    eax = (uint32_t)(TL32((uint32_t)(0x2A2619Cu)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_29B21A4:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29B26C9;
    goto L_29B21B9;
L_29B21B9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29B26C9;
    goto L_29B21C3;
L_29B21C3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B21D3u; SPILL(); f_29A1FF9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B21DA;
    goto L_29B21D9;
L_29B21D9:
    esi = (uint32_t)(inc32(esi, &f));
L_29B21DA:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBECu)), ebx, &f);
    if ((f.sf != f.of)) goto L_29B21B9;
    goto L_29B21E9;
L_29B21E9:
    goto L_29B26C9;
L_29B21EE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x58u, &f));
    if (f.zf) goto L_29B24EC;
    goto L_29B21F7;
L_29B21F7:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_29B2293;
    goto L_29B21FF;
L_29B21FF:
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_29B20FD;
    goto L_29B2207;
L_29B2207:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_29B26C9;
    goto L_29B220F;
L_29B220F:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBA4u)) = (uint32_t)(eax);
    if (f.zf) goto L_29B2275;
    goto L_29B2233;
L_29B2233:
    M8((uint32_t)(ebp + 0xFFFFFBC8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    M8((uint32_t)(ebp + 0xFFFFFBC9u)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2266u; SPILL(); f_29B8F4C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_29B227C;
    goto L_29B226D;
L_29B226D:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(esi);
    goto L_29B227C;
L_29B2275:
    M16((uint32_t)(ebp + 0xFFFFFBFCu)) = (uint16_t)(((uint16_t)eax));
L_29B227C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFCu));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    goto L_29B26C9;
L_29B2293:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B22DC;
    goto L_29B22A2;
L_29B22A2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29B22DC;
    goto L_29B22A9;
L_29B22A9:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x800u), &f);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_29B22D0;
    goto L_29B22BE;
L_29B22BE:
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_29B26C1;
L_29B22D0:
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD4u)) & (uint32_t)0x0u), &f));
    goto L_29B26C3;
L_29B22DC:
    eax = (uint32_t)(TL32((uint32_t)(0x2A2619Cu)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_29B22E8:
    esp -= 4; M32(esp) = 0x29B22EDu; SPILL(); f_29ADE50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_29B26C3;
L_29B22F3:
    (void)sub32(eax, (uint32_t)0x70u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B24F4;
    goto L_29B22FC;
L_29B22FC:
    if (f.zf) goto L_29B24E2;
    goto L_29B2302;
L_29B2302:
    (void)sub32(eax, (uint32_t)0x65u, &f);
    if ((f.sf != f.of)) goto L_29B26C9;
    goto L_29B230B;
L_29B230B:
    (void)sub32(eax, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B20FD;
    goto L_29B2314;
L_29B2314:
    (void)sub32(eax, (uint32_t)0x69u, &f);
    if (f.zf) goto L_29B238A;
    goto L_29B2319;
L_29B2319:
    (void)sub32(eax, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_29B2346;
    goto L_29B231E;
L_29B231E:
    (void)sub32(eax, (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_29B26C9;
    goto L_29B2327;
L_29B2327:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_29B239B;
    goto L_29B233A;
L_29B233A:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x200u), &f));
    goto L_29B239B;
L_29B2346:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x29B2356u; SPILL(); f_29B85FB(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B28C1;
    goto L_29B235E;
L_29B235E:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_29B2373;
    goto L_29B2367;
L_29B2367:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_29B237B;
L_29B2373:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_29B237B:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)((uint32_t)0x1u);
    goto L_29B287E;
L_29B238A:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x40u), &f));
L_29B2391:
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0xAu);
L_29B239B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_29B2554;
    goto L_29B23AD;
L_29B23AD:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_29B258D;
L_29B23BA:
    if (!f.zf) goto L_29B23D2;
    goto L_29B23BC;
L_29B23BC:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_29B2423;
    goto L_29B23C6;
L_29B23C6:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_29B2423;
L_29B23D2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B23E0;
    goto L_29B23DA;
L_29B23DA:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_29B23E0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0xA3u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B2423;
    goto L_29B23EC;
L_29B23EC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x15Du, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B23FEu; SPILL(); f_2915440(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B2419;
    goto L_29B2409;
L_29B2409:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    goto L_29B2423;
L_29B2419:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0xA3u);
L_29B2423:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(0x29BE0C4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFB98u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFBE4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFB90u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2A25874u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29B2474u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29B2476u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x80u), &f));
    if (f.zf) goto L_29B24A4;
    goto L_29B2487;
L_29B2487:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B24A4;
    goto L_29B2490;
L_29B2490:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2A25880u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29B24A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29B24A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B24A4:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFBE4u)), (uint16_t)0x67u, &f);
    if (!f.zf) goto L_29B24C6;
    goto L_29B24AE;
L_29B24AE:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29B24C6;
    goto L_29B24B2;
L_29B24B2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2A2587Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x29B24C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29B24C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B24C6:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_29B24DC;
    goto L_29B24CB;
L_29B24CB:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(ebx);
L_29B24DC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_29B22E8;
L_29B24E2:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x8u);
L_29B24EC:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(edx);
    goto L_29B2518;
L_29B24F4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x73u, &f));
    if (f.zf) goto L_29B2166;
    goto L_29B24FD;
L_29B24FD:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_29B2391;
    goto L_29B2505;
L_29B2505:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_29B26C9;
    goto L_29B250E;
L_29B250E:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)((uint32_t)0x27u);
L_29B2518:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x80u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)((uint32_t)0x10u);
    if (f.zf) goto L_29B239B;
    goto L_29B252F;
L_29B252F:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51u, &f));
    M16((uint32_t)(ebp + 0xFFFFFBCEu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ebx);
    goto L_29B239B;
L_29B2554:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (!f.zf) goto L_29B23AD;
    goto L_29B2560;
L_29B2560:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_29B2580;
    goto L_29B2568;
L_29B2568:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B2579;
    goto L_29B2573;
L_29B2573:
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_29B257D;
L_29B2579:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xFFFFFFFCu)));
L_29B257D:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_29B2593;
L_29B2580:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B258B;
    goto L_29B2588;
L_29B2588:
    edx = (uint32_t)((int32_t)eax >> 31);
    goto L_29B258D;
L_29B258B:
    edx = (uint32_t)(logic32(0, &f));
L_29B258D:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(edi);
L_29B2593:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B25B3;
    goto L_29B2598;
L_29B2598:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B25B3;
    goto L_29B259C;
L_29B259C:
    if ((f.sf != f.of)) goto L_29B25A2;
    goto L_29B259E;
L_29B259E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.cf) goto L_29B25B3;
    goto L_29B25A2;
L_29B25A2:
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(adc32(edx, (uint32_t)0x0u, &f));
    edx = (uint32_t)(neg32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) | (uint32_t)0x100u), &f));
L_29B25B3:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x9000u), &f);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
    if (!f.zf) goto L_29B25C5;
    goto L_29B25C3;
L_29B25C3:
    edi = (uint32_t)(logic32(0, &f));
L_29B25C5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_29B25DA;
    goto L_29B25CE;
L_29B25CE:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_29B25F4;
L_29B25DA:
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0xFFFFFFF7u), &f));
    eax = (uint32_t)((uint32_t)0x200u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B25F4;
    goto L_29B25EE;
L_29B25EE:
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(eax);
L_29B25F4:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_29B2600;
    goto L_29B25FA;
L_29B25FA:
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)) & eax), &f));
L_29B2600:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
L_29B2606:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF4u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B261C;
    goto L_29B2616;
L_29B2616:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_29B2649;
    goto L_29B261C;
L_29B261C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B262Cu; SPILL(); f_29B8790(c); RELOAD();
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x39u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B2644;
    goto L_29B263E;
L_29B263E:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFBBCu)), &f));
L_29B2644:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_29B2606;
L_29B2649:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFBu));
    eax = (uint32_t)(sub32(eax, esi, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint32_t)0x200u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(esi);
    if (f.zf) goto L_29B26C9;
    goto L_29B266A;
L_29B266A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B2675;
    goto L_29B266E;
L_29B266E:
    eax = (uint32_t)(esi);
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x30u, &f);
    if (f.zf) goto L_29B26C9;
    goto L_29B2675;
L_29B2675:
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
    goto L_29B26C9;
L_29B268C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29B269B;
    goto L_29B2690;
L_29B2690:
    eax = (uint32_t)(TL32((uint32_t)(0x2A261A0u)));
    M32((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint32_t)(eax);
L_29B269B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
    M32((uint32_t)(ebp + 0xFFFFFBD4u)) = (uint32_t)((uint32_t)0x1u);
    goto L_29B26B7;
L_29B26AD:
    ebx = (uint32_t)(dec32(ebx, &f));
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_29B26BB;
    goto L_29B26B4;
L_29B26B4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
L_29B26B7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_29B26AD;
    goto L_29B26BB;
L_29B26BB:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFBF0u)), &f));
L_29B26C1:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
L_29B26C3:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(eax);
L_29B26C9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBB8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B287E;
    goto L_29B26D6;
L_29B26D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_29B270B;
    goto L_29B26E0;
L_29B26E0:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_29B26EB;
    goto L_29B26E7;
L_29B26E7:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    goto L_29B26F9;
L_29B26EB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B26F3;
    goto L_29B26EF;
L_29B26EF:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    goto L_29B26F9;
L_29B26F3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_29B270B;
    goto L_29B26F7;
L_29B26F7:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
L_29B26F9:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)((uint32_t)0x1u);
L_29B270B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBECu)), &f));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFBD8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xCu), &f);
    if (!f.zf) goto L_29B274B;
    goto L_29B2727;
L_29B2727:
    goto L_29B2747;
L_29B2729:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x29B273Du; SPILL(); f_29B1CC8(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_29B274B;
    goto L_29B2747;
L_29B2747:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B2729;
    goto L_29B274B;
L_29B274B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBD8u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x29B276Fu; SPILL(); f_29B1CF7(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x8u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_29B27A9;
    goto L_29B277A;
L_29B277A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_29B27A9;
    goto L_29B2783;
L_29B2783:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_29B27A5;
L_29B278B:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    eax = (uint32_t)(ebx);
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x29B279Bu; SPILL(); f_29B1CC8(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_29B27A9;
    goto L_29B27A5;
L_29B27A5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B278B;
    goto L_29B27A9;
L_29B27A9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBD4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B281D;
    goto L_29B27B2;
L_29B27B2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29B281D;
    goto L_29B27BC;
L_29B27BC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF0u)));
L_29B27C2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(dec32(ebx, &f));
    esp -= 4; M32(esp) = 0x29B27E3u; SPILL(); f_29B8F4C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_29B2814;
    goto L_29B27F0;
L_29B27F0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x29B2807u; SPILL(); f_29B1CC8(c); RELOAD();
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFB8Cu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B27C2;
    goto L_29B2812;
L_29B2812:
    goto L_29B2842;
L_29B2814:
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29B2842;
L_29B281D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBF0u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x29B2840u; SPILL(); f_29B1CF7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B2842:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_29B287E;
    goto L_29B284B;
L_29B284B:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_29B287E;
    goto L_29B2854;
L_29B2854:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE4u)));
    goto L_29B287A;
L_29B285C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    edi = (uint32_t)(dec32(edi, &f));
    esp -= 4; M32(esp) = 0x29B2870u; SPILL(); f_29B1CC8(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBE8u)), (uint32_t)0xFFFFFFFFu, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_29B287E;
    goto L_29B287A;
L_29B287A:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B285C;
    goto L_29B287E;
L_29B287E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B289A;
    goto L_29B2887;
L_29B2887:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFBC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2892u; SPILL(); f_2915420(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC4u)) & (uint32_t)0x0u), &f));
L_29B2899:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B289A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFBE4u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_29B28DD;
    goto L_29B28AE;
L_29B28AE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(eax);
    goto L_29B1E2C;
L_29B28C1:
    esp -= 4; M32(esp) = 0x29B28C6u; SPILL(); f_29A992D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x29B28D1u; SPILL(); f_29A2537(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    goto L_29B1DEE;
L_29B28DD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBB4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B28F0;
    goto L_29B28E6;
L_29B28E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B28F0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
L_29B28F6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B2903u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x29B1D5Eu: goto L_29B1D5E; case 0x29B1DD8u: goto L_29B1DD8; case 0x29B1DEEu: goto L_29B1DEE; case 0x29B1DF0u: goto L_29B1DF0; case 0x29B1DFAu: goto L_29B1DFA; case 0x29B1E02u: goto L_29B1E02; case 0x29B1E06u: goto L_29B1E06; case 0x29B1E2Cu: goto L_29B1E2C; case 0x29B1E44u: goto L_29B1E44; case 0x29B1E4Du: goto L_29B1E4D; case 0x29B1E5Cu: goto L_29B1E5C; case 0x29B1E5Eu: goto L_29B1E5E; case 0x29B1E7Au: goto L_29B1E7A; case 0x29B1E81u: goto L_29B1E81; case 0x29B1EB3u: goto L_29B1EB3; case 0x29B1EBBu: goto L_29B1EBB; case 0x29B1EC0u: goto L_29B1EC0; case 0x29B1EC5u: goto L_29B1EC5; case 0x29B1EC9u: goto L_29B1EC9; case 0x29B1ED2u: goto L_29B1ED2; case 0x29B1EDEu: goto L_29B1EDE; case 0x29B1EEAu: goto L_29B1EEA; case 0x29B1EF6u: goto L_29B1EF6; case 0x29B1F05u: goto L_29B1F05; case 0x29B1F10u: goto L_29B1F10; case 0x29B1F16u: goto L_29B1F16; case 0x29B1F30u: goto L_29B1F30; case 0x29B1F42u: goto L_29B1F42; case 0x29B1F5Du: goto L_29B1F5D; case 0x29B1F69u: goto L_29B1F69; case 0x29B1F6Fu: goto L_29B1F6F; case 0x29B1F89u: goto L_29B1F89; case 0x29B1F95u: goto L_29B1F95; case 0x29B1FB0u: goto L_29B1FB0; case 0x29B1FB8u: goto L_29B1FB8; case 0x29B1FBDu: goto L_29B1FBD; case 0x29B1FC2u: goto L_29B1FC2; case 0x29B1FCBu: goto L_29B1FCB; case 0x29B1FDAu: goto L_29B1FDA; case 0x29B1FE0u: goto L_29B1FE0; case 0x29B1FF7u: goto L_29B1FF7; case 0x29B2003u: goto L_29B2003; case 0x29B200Fu: goto L_29B200F; case 0x29B2017u: goto L_29B2017; case 0x29B201Eu: goto L_29B201E; case 0x29B2036u: goto L_29B2036; case 0x29B203Bu: goto L_29B203B; case 0x29B2042u: goto L_29B2042; case 0x29B205Au: goto L_29B205A; case 0x29B2063u: goto L_29B2063; case 0x29B206Cu: goto L_29B206C; case 0x29B2075u: goto L_29B2075; case 0x29B207Eu: goto L_29B207E; case 0x29B2087u: goto L_29B2087; case 0x29B2090u: goto L_29B2090; case 0x29B2097u: goto L_29B2097; case 0x29B20B8u: goto L_29B20B8; case 0x29B20C4u: goto L_29B20C4; case 0x29B20CAu: goto L_29B20CA; case 0x29B20D3u: goto L_29B20D3; case 0x29B20D5u: goto L_29B20D5; case 0x29B20DAu: goto L_29B20DA; case 0x29B20DEu: goto L_29B20DE; case 0x29B20E2u: goto L_29B20E2; case 0x29B20EAu: goto L_29B20EA; case 0x29B20FDu: goto L_29B20FD; case 0x29B2128u: goto L_29B2128; case 0x29B2137u: goto L_29B2137; case 0x29B2147u: goto L_29B2147; case 0x29B2153u: goto L_29B2153; case 0x29B215Fu: goto L_29B215F; case 0x29B2166u: goto L_29B2166; case 0x29B2171u: goto L_29B2171; case 0x29B2176u: goto L_29B2176; case 0x29B2195u: goto L_29B2195; case 0x29B2199u: goto L_29B2199; case 0x29B21A4u: goto L_29B21A4; case 0x29B21B9u: goto L_29B21B9; case 0x29B21C3u: goto L_29B21C3; case 0x29B21D9u: goto L_29B21D9; case 0x29B21DAu: goto L_29B21DA; case 0x29B21E9u: goto L_29B21E9; case 0x29B21EEu: goto L_29B21EE; case 0x29B21F7u: goto L_29B21F7; case 0x29B21FFu: goto L_29B21FF; case 0x29B2207u: goto L_29B2207; case 0x29B220Fu: goto L_29B220F; case 0x29B2233u: goto L_29B2233; case 0x29B226Du: goto L_29B226D; case 0x29B2275u: goto L_29B2275; case 0x29B227Cu: goto L_29B227C; case 0x29B2293u: goto L_29B2293; case 0x29B22A2u: goto L_29B22A2; case 0x29B22A9u: goto L_29B22A9; case 0x29B22BEu: goto L_29B22BE; case 0x29B22D0u: goto L_29B22D0; case 0x29B22DCu: goto L_29B22DC; case 0x29B22E8u: goto L_29B22E8; case 0x29B22F3u: goto L_29B22F3; case 0x29B22FCu: goto L_29B22FC; case 0x29B2302u: goto L_29B2302; case 0x29B230Bu: goto L_29B230B; case 0x29B2314u: goto L_29B2314; case 0x29B2319u: goto L_29B2319; case 0x29B231Eu: goto L_29B231E; case 0x29B2327u: goto L_29B2327; case 0x29B233Au: goto L_29B233A; case 0x29B2346u: goto L_29B2346; case 0x29B235Eu: goto L_29B235E; case 0x29B2367u: goto L_29B2367; case 0x29B2373u: goto L_29B2373; case 0x29B237Bu: goto L_29B237B; case 0x29B238Au: goto L_29B238A; case 0x29B2391u: goto L_29B2391; case 0x29B239Bu: goto L_29B239B; case 0x29B23ADu: goto L_29B23AD; case 0x29B23BAu: goto L_29B23BA; case 0x29B23BCu: goto L_29B23BC; case 0x29B23C6u: goto L_29B23C6; case 0x29B23D2u: goto L_29B23D2; case 0x29B23DAu: goto L_29B23DA; case 0x29B23E0u: goto L_29B23E0; case 0x29B23ECu: goto L_29B23EC; case 0x29B2409u: goto L_29B2409; case 0x29B2419u: goto L_29B2419; case 0x29B2423u: goto L_29B2423; case 0x29B2487u: goto L_29B2487; case 0x29B2490u: goto L_29B2490; case 0x29B24A4u: goto L_29B24A4; case 0x29B24AEu: goto L_29B24AE; case 0x29B24B2u: goto L_29B24B2; case 0x29B24C6u: goto L_29B24C6; case 0x29B24CBu: goto L_29B24CB; case 0x29B24DCu: goto L_29B24DC; case 0x29B24E2u: goto L_29B24E2; case 0x29B24ECu: goto L_29B24EC; case 0x29B24F4u: goto L_29B24F4; case 0x29B24FDu: goto L_29B24FD; case 0x29B2505u: goto L_29B2505; case 0x29B250Eu: goto L_29B250E; case 0x29B2518u: goto L_29B2518; case 0x29B252Fu: goto L_29B252F; case 0x29B2554u: goto L_29B2554; case 0x29B2560u: goto L_29B2560; case 0x29B2568u: goto L_29B2568; case 0x29B2573u: goto L_29B2573; case 0x29B2579u: goto L_29B2579; case 0x29B257Du: goto L_29B257D; case 0x29B2580u: goto L_29B2580; case 0x29B2588u: goto L_29B2588; case 0x29B258Bu: goto L_29B258B; case 0x29B258Du: goto L_29B258D; case 0x29B2593u: goto L_29B2593; case 0x29B2598u: goto L_29B2598; case 0x29B259Cu: goto L_29B259C; case 0x29B259Eu: goto L_29B259E; case 0x29B25A2u: goto L_29B25A2; case 0x29B25B3u: goto L_29B25B3; case 0x29B25C3u: goto L_29B25C3; case 0x29B25C5u: goto L_29B25C5; case 0x29B25CEu: goto L_29B25CE; case 0x29B25DAu: goto L_29B25DA; case 0x29B25EEu: goto L_29B25EE; case 0x29B25F4u: goto L_29B25F4; case 0x29B25FAu: goto L_29B25FA; case 0x29B2600u: goto L_29B2600; case 0x29B2606u: goto L_29B2606; case 0x29B2616u: goto L_29B2616; case 0x29B261Cu: goto L_29B261C; case 0x29B263Eu: goto L_29B263E; case 0x29B2644u: goto L_29B2644; case 0x29B2649u: goto L_29B2649; case 0x29B266Au: goto L_29B266A; case 0x29B266Eu: goto L_29B266E; case 0x29B2675u: goto L_29B2675; case 0x29B268Cu: goto L_29B268C; case 0x29B2690u: goto L_29B2690; case 0x29B269Bu: goto L_29B269B; case 0x29B26ADu: goto L_29B26AD; case 0x29B26B4u: goto L_29B26B4; case 0x29B26B7u: goto L_29B26B7; case 0x29B26BBu: goto L_29B26BB; case 0x29B26C1u: goto L_29B26C1; case 0x29B26C3u: goto L_29B26C3; case 0x29B26C9u: goto L_29B26C9; case 0x29B26D6u: goto L_29B26D6; case 0x29B26E0u: goto L_29B26E0; case 0x29B26E7u: goto L_29B26E7; case 0x29B26EBu: goto L_29B26EB; case 0x29B26EFu: goto L_29B26EF; case 0x29B26F3u: goto L_29B26F3; case 0x29B26F7u: goto L_29B26F7; case 0x29B26F9u: goto L_29B26F9; case 0x29B270Bu: goto L_29B270B; case 0x29B2727u: goto L_29B2727; case 0x29B2729u: goto L_29B2729; case 0x29B2747u: goto L_29B2747; case 0x29B274Bu: goto L_29B274B; case 0x29B277Au: goto L_29B277A; case 0x29B2783u: goto L_29B2783; case 0x29B278Bu: goto L_29B278B; case 0x29B27A5u: goto L_29B27A5; case 0x29B27A9u: goto L_29B27A9; case 0x29B27B2u: goto L_29B27B2; case 0x29B27BCu: goto L_29B27BC; case 0x29B27C2u: goto L_29B27C2; case 0x29B27F0u: goto L_29B27F0; case 0x29B2812u: goto L_29B2812; case 0x29B2814u: goto L_29B2814; case 0x29B281Du: goto L_29B281D; case 0x29B2842u: goto L_29B2842; case 0x29B284Bu: goto L_29B284B; case 0x29B2854u: goto L_29B2854; case 0x29B285Cu: goto L_29B285C; case 0x29B287Au: goto L_29B287A; case 0x29B287Eu: goto L_29B287E; case 0x29B2887u: goto L_29B2887; case 0x29B2899u: goto L_29B2899; case 0x29B289Au: goto L_29B289A; case 0x29B28AEu: goto L_29B28AE; case 0x29B28C1u: goto L_29B28C1; case 0x29B28DDu: goto L_29B28DD; case 0x29B28E6u: goto L_29B28E6; case 0x29B28F0u: goto L_29B28F0; case 0x29B28F6u: goto L_29B28F6; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29B2926(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2926:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_29B2941;
    goto L_29B2932;
L_29B2932:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29B2935:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B2941;
    goto L_29B293A;
L_29B293A:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_29B2935;
    goto L_29B2941;
L_29B2941:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B2943(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2943:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B2957;
    goto L_29B2955;
L_29B2955:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_29B2957:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_29B2972;
    goto L_29B295B;
L_29B295B:
    esp -= 4; M32(esp) = 0x29B2960u; SPILL(); f_29A992D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x29B296Bu; SPILL(); f_29A2537(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_29B2B02;
L_29B2972:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B2984;
    goto L_29B2978;
L_29B2978:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_29B295B;
    goto L_29B297E;
L_29B297E:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x24u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B295B;
    goto L_29B2984;
L_29B2984:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29B298D:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    esp -= 4; M32(esp) = 0x29B299Au; SPILL(); f_29AA052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B298D;
    goto L_29B29A0;
L_29B29A0:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Du, &f);
    if (!f.zf) goto L_29B29AC;
    goto L_29B29A6;
L_29B29A6:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x2u), &f));
    goto L_29B29B2;
L_29B29AC:
    (void)sub16(((uint16_t)esi), (uint16_t)0x2Bu, &f);
    if (!f.zf) goto L_29B29B8;
    goto L_29B29B2;
L_29B29B2:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_29B29B8:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B29EB;
    goto L_29B29BE;
L_29B29BE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B29C4u; SPILL(); f_29B90D7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B29D2;
    goto L_29B29C9;
L_29B29C9:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xAu);
    goto L_29B2A10;
L_29B29D2:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_29B29E4;
    goto L_29B29DA;
L_29B29DA:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (f.zf) goto L_29B29E4;
    goto L_29B29DF;
L_29B29DF:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
    goto L_29B2A10;
L_29B29E4:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x10u);
L_29B29EB:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x10u, &f);
    if (!f.zf) goto L_29B2A10;
    goto L_29B29F1;
L_29B29F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B29F7u; SPILL(); f_29B90D7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B2A10;
    goto L_29B29FC;
L_29B29FC:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x78u, &f);
    if (f.zf) goto L_29B2A09;
    goto L_29B2A04;
L_29B2A04:
    (void)sub32(eax, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_29B2A10;
    goto L_29B2A09;
L_29B2A09:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_29B2A10:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = M32((uint32_t)(ebp + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    ebx = (uint32_t)(eax);
L_29B2A1D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2A23u; SPILL(); f_29B90D7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_29B2A52;
    goto L_29B2A29;
L_29B2A29:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_29B2A37;
    goto L_29B2A31;
L_29B2A31:
    (void)sub16(((uint16_t)esi), (uint16_t)0x5Au, &f);
    if ((f.cf || f.zf)) goto L_29B2A40;
    goto L_29B2A37;
L_29B2A37:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_29B2A71;
    goto L_29B2A40;
L_29B2A40:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFF9Fu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    eax = (uint32_t)(((uint16_t)esi));
    if ((!f.cf && !f.zf)) goto L_29B2A4F;
    goto L_29B2A4C;
L_29B2A4C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_29B2A4F:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC9u, &f));
L_29B2A52:
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_29B2A71;
    goto L_29B2A57;
L_29B2A57:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x8u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), ebx, &f);
    if (f.cf) goto L_29B2A8A;
    goto L_29B2A60;
L_29B2A60:
    if (!f.zf) goto L_29B2A67;
    goto L_29B2A62;
L_29B2A62:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.cf || f.zf)) goto L_29B2A8A;
    goto L_29B2A67;
L_29B2A67:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x14u)) | (uint32_t)0x4u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B2A96;
    goto L_29B2A71;
L_29B2A71:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (!f.zf) goto L_29B2AA1;
    goto L_29B2A7B;
L_29B2A7B:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B2A84;
    goto L_29B2A81;
L_29B2A81:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29B2A84:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    goto L_29B2AEB;
L_29B2A8A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x10u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
L_29B2A96:
    esi = (uint32_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_29B2A1D;
L_29B2AA1:
    esi = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_29B2AC5;
    goto L_29B2AAA;
L_29B2AAA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29B2AEB;
    goto L_29B2AAE;
L_29B2AAE:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    if (f.zf) goto L_29B2ABC;
    goto L_29B2AB3;
L_29B2AB3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x80000000u, &f);
    if ((!f.cf && !f.zf)) goto L_29B2AC5;
    goto L_29B2ABC;
L_29B2ABC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B2AEB;
    goto L_29B2AC0;
L_29B2AC0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((f.cf || f.zf)) goto L_29B2AEB;
    goto L_29B2AC5;
L_29B2AC5:
    esp -= 4; M32(esp) = 0x29B2ACAu; SPILL(); f_29A992D(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    if (f.zf) goto L_29B2ADC;
    goto L_29B2AD6;
L_29B2AD6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29B2AEB;
L_29B2ADC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_29B2AEB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B2AF6;
    goto L_29B2AF4;
L_29B2AF4:
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_29B2AF6:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x14u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_29B2AFF;
    goto L_29B2AFC;
L_29B2AFC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(neg32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
L_29B2AFF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_29B2B02:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B2B05(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2B05:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2B1Au; SPILL(); f_29B2943(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B2B1F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2B1F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29B2B27:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_29B2B27;
    goto L_29B2B32;
L_29B2B32:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B2B3A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2B3A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_29B2B8F;
    goto L_29B2B46;
L_29B2B46:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_29B2B7E;
    goto L_29B2B50;
L_29B2B50:
    esp -= 4; M32(esp) = 0x29B2B55u; SPILL(); f_2915460(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B2B61;
    goto L_29B2B5D;
L_29B2B5D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B2B61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2B79u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_29B2B8D;
L_29B2B7E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2B84u; SPILL(); f_29154B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B2B5D;
    goto L_29B2B8B;
L_29B2B8B:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_29B2B8D:
    TS32((uint32_t)(esi), (uint32_t)(shl32(TL32((uint32_t)(esi)), (uint8_t)0x1u, &f)));
L_29B2B8F:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B2B94(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2B94:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFF00u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_29B2BBD;
    goto L_29B2BA3;
L_29B2BA3:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2BB4u; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B2BBD;
    goto L_29B2BB9;
L_29B2BB9:
    eax = (uint32_t)(esi);
    goto L_29B2BC7;
L_29B2BBD:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFDFu), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
L_29B2BC7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B2BCA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2BCA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_29B2BE0;
    goto L_29B2BDA;
L_29B2BDA:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_29B9422;
L_29B2BE0:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B9422:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    eax = (uint32_t)(edi);
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_29B95B3;
    goto L_29B944D;
L_29B944D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29B9464;
    goto L_29B9454;
L_29B9454:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_29B95B3;
    goto L_29B945C;
L_29B945C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_29B95B3;
    goto L_29B9464;
L_29B9464:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B9471;
    goto L_29B946A;
L_29B946A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B9470u; SPILL(); f_29B8381(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B9471:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_29B9586;
    goto L_29B947B;
L_29B947B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B9481u; SPILL(); f_29B85D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)0x2A261A8u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B94BF;
    goto L_29B948C;
L_29B948C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B9492u; SPILL(); f_29B85D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_29B94BF;
    goto L_29B9498;
L_29B9498:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B949Eu; SPILL(); f_29B85D5(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2A5AFE0u));
    esp -= 4; M32(esp) = 0x29B94AEu; SPILL(); f_29B85D5(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    goto L_29B94C1;
L_29B94BF:
    eax = (uint32_t)(ebx);
L_29B94C1:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_29B9583;
    goto L_29B94CB;
L_29B94CB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B94D1u; SPILL(); f_29B85D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B950A;
    goto L_29B94D7;
L_29B94D7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B94DDu; SPILL(); f_29B85D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_29B950A;
    goto L_29B94E3;
L_29B94E3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B94E9u; SPILL(); f_29B85D5(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2A5AFE0u));
    esp -= 4; M32(esp) = 0x29B94F9u; SPILL(); f_29B85D5(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)0xFFFFu);
    goto L_29B950C;
L_29B950A:
    eax = (uint32_t)(ebx);
L_29B950C:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (f.zf) goto L_29B9523;
    goto L_29B9512;
L_29B9512:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)(edx >> 8)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    goto L_29B9542;
L_29B9523:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B9535u; SPILL(); f_29B8766(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B95B3;
    goto L_29B953C;
L_29B953C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29B9542:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(TL32((uint32_t)(esi)), ecx, &f);
    if (!f.cf) goto L_29B9558;
    goto L_29B954B;
L_29B954B:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B95B3;
    goto L_29B9551;
L_29B9551:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x18u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B95B3;
    goto L_29B9556;
L_29B9556:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_29B9558:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_29B956F;
    goto L_29B955F;
L_29B955F:
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFFF5u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    if (!f.sf) goto L_29B955F;
    goto L_29B956C;
L_29B956C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_29B956F:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), eax, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edx));
    goto L_29B95B5;
L_29B9583:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_29B9586:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(TL32((uint32_t)(esi)), eax, &f);
    if (!f.cf) goto L_29B959E;
    goto L_29B9590;
L_29B9590:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B95B3;
    goto L_29B9596;
L_29B9596:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_29B95B3;
    goto L_29B959C;
L_29B959C:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_29B959E:
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFEu, &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_29B95C4;
    goto L_29B95A9;
L_29B95A9:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29B95C7;
    goto L_29B95AE;
L_29B95AE:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_29B95B3:
    eax = (uint32_t)(edi);
L_29B95B5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B95C2u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_29B95C4:
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
L_29B95C7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x2u, &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)ebx));
    goto L_29B95B5;
}

void f_29B2BE2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2BE2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_29B2BE8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp -= 4; M32(esp) = 0x29B2BF2u; SPILL(); f_29B9277(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_29B2C0E;
    goto L_29B2C00;
L_29B2C00:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2C08u; SPILL(); f_29AA052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B2BE8;
    goto L_29B2C0E;
L_29B2C0E:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(((uint16_t)edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B2C14(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B2C14:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x338u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    M32((uint32_t)(ebp + 0xFFFFFD28u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD20u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFCECu)) = (uint32_t)((uint32_t)0x15Eu);
    M32((uint32_t)(ebp + 0xFFFFFCF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_29B2C92;
    goto L_29B2C7A;
L_29B2C7A:
    esp -= 4; M32(esp) = 0x29B2C7Fu; SPILL(); f_29A992D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x29B2C8Au; SPILL(); f_29A2537(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29B3CDB;
L_29B2C92:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29B2C7A;
    goto L_29B2C96;
L_29B2C96:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    esp -= 4; M32(esp) = 0x29B2CA4u; SPILL(); f_29A1B1C(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.zf) goto L_29B3CC2;
    goto L_29B2CC3;
L_29B2CC3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_29B2CCA:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x29B2CD4u; SPILL(); f_29AA052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B2D1C;
    goto L_29B2CDA;
L_29B2CDA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD38u));
    esp -= 4; M32(esp) = 0x29B2CF7u; SPILL(); f_29B2BE2(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2D01u; SPILL(); f_29B2BCA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B2D03:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2D11u; SPILL(); f_29AA052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B2D03;
    goto L_29B2D17;
L_29B2D17:
    goto L_29B3C2B;
L_29B2D1C:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x25u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_29B3BDC;
    goto L_29B2D2B;
L_29B2D2B:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_29B3BCE;
    goto L_29B2D35;
L_29B2D35:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFD17u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Du)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
L_29B2D8C:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic32((uint32_t)(ebx & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_29B2DC6;
    goto L_29B2D9A;
L_29B2D9A:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B2DA3u; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B2DC6;
    goto L_29B2DA8;
L_29B2DA8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(eax);
    goto L_29B2E90;
L_29B2DC6:
    (void)sub32(ebx, (uint32_t)0x4Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B2E53;
    goto L_29B2DCF;
L_29B2DCF:
    if (f.zf) goto L_29B2E90;
    goto L_29B2DD5;
L_29B2DD5:
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_29B2E4B;
    goto L_29B2DDA;
L_29B2DDA:
    (void)sub32(ebx, (uint32_t)0x46u, &f);
    if (f.zf) goto L_29B2E90;
    goto L_29B2DE3;
L_29B2DE3:
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_29B2DF8;
    goto L_29B2DE8;
L_29B2DE8:
    (void)sub32(ebx, (uint32_t)0x4Cu, &f);
    if (!f.zf) goto L_29B2E62;
    goto L_29B2DED;
L_29B2DED:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
    goto L_29B2E90;
L_29B2DF8:
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    (void)sub32(ecx, (uint32_t)0x36u, &f);
    if (!f.zf) goto L_29B2E1F;
    goto L_29B2E01;
L_29B2E01:
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x34u, &f);
    if (!f.zf) goto L_29B2E1F;
    goto L_29B2E08;
L_29B2E08:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
L_29B2E0B:
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD00u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(esi);
    goto L_29B2E90;
L_29B2E1F:
    (void)sub32(ecx, (uint32_t)0x33u, &f);
    if (!f.zf) goto L_29B2E30;
    goto L_29B2E24;
L_29B2E24:
    (void)sub16(TL16((uint32_t)(edi + 0x4u)), (uint16_t)0x32u, &f);
    if (!f.zf) goto L_29B2E30;
    goto L_29B2E2B;
L_29B2E2B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    goto L_29B2E90;
L_29B2E30:
    (void)sub32(ecx, (uint32_t)0x64u, &f);
    if (f.zf) goto L_29B2E90;
    goto L_29B2E35;
L_29B2E35:
    (void)sub32(ecx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_29B2E90;
    goto L_29B2E3A;
L_29B2E3A:
    (void)sub32(ecx, (uint32_t)0x6Fu, &f);
    if (f.zf) goto L_29B2E90;
    goto L_29B2E3F;
L_29B2E3F:
    (void)sub32(ecx, (uint32_t)0x78u, &f);
    if (f.zf) goto L_29B2E90;
    goto L_29B2E44;
L_29B2E44:
    (void)sub32(ecx, (uint32_t)0x58u, &f);
    if (!f.zf) goto L_29B2E62;
    goto L_29B2E49;
L_29B2E49:
    goto L_29B2E90;
L_29B2E4B:
    M8((uint32_t)(ebp + 0xFFFFFD2Du)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), &f));
    goto L_29B2E90;
L_29B2E53:
    (void)sub32(ebx, (uint32_t)0x68u, &f);
    if (f.zf) goto L_29B2E84;
    goto L_29B2E58;
L_29B2E58:
    (void)sub32(ebx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_29B2E6A;
    goto L_29B2E5D;
L_29B2E5D:
    (void)sub32(ebx, (uint32_t)0x77u, &f);
    if (f.zf) goto L_29B2E7C;
    goto L_29B2E62;
L_29B2E62:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
    goto L_29B2E90;
L_29B2E6A:
    (void)sub16(TL16((uint32_t)(edi + 0x2u)), (uint16_t)0x6Cu, &f);
    if (!f.zf) goto L_29B2E76;
    goto L_29B2E71;
L_29B2E71:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_29B2E0B;
L_29B2E76:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
L_29B2E7C:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), &f));
    goto L_29B2E90;
L_29B2E84:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), &f));
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), &f));
L_29B2E90:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B2D8C;
    goto L_29B2E9D;
L_29B2E9D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    if (!f.zf) goto L_29B2EC3;
    goto L_29B2EAC;
L_29B2EAC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFCDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(eax);
L_29B2EC3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFCF8u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_29B2EF4;
    goto L_29B2ED9;
L_29B2ED9:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x53u, &f);
    if (f.zf) goto L_29B2EED;
    goto L_29B2EE1;
L_29B2EE1:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (!f.zf) goto L_29B2EF4;
    goto L_29B2EED;
L_29B2EED:
    M8((uint32_t)(ebp + 0xFFFFFD2Fu)) = (uint8_t)((uint8_t)0xFFu);
L_29B2EF4:
    ebx = (uint32_t)(TL16((uint32_t)(edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_29B2F57;
    goto L_29B2F05;
L_29B2F05:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_29B2F22;
    goto L_29B2F0A;
L_29B2F0A:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (f.zf) goto L_29B2F22;
    goto L_29B2F0F;
L_29B2F0F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD38u));
    esp -= 4; M32(esp) = 0x29B2F20u; SPILL(); f_29B2BE2(c); RELOAD();
    goto L_29B2F33;
L_29B2F22:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B2F33u; SPILL(); f_29B9277(c); RELOAD();
L_29B2F33:
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B2F4B;
L_29B2F4B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
L_29B2F57:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD0Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29B2F6E;
    goto L_29B2F61;
L_29B2F61:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B3C4C;
    goto L_29B2F6E;
L_29B2F6E:
    (void)sub32(ebx, (uint32_t)0x6Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B355D;
    goto L_29B2F77;
L_29B2F77:
    if (f.zf) goto L_29B38BD;
    goto L_29B2F7D;
L_29B2F7D:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_29B345C;
    goto L_29B2F86;
L_29B2F86:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_29B38BD;
    goto L_29B2F91;
L_29B2F91:
    if ((f.zf || f.sf != f.of)) goto L_29B3587;
    goto L_29B2F97;
L_29B2F97:
    (void)sub32(ebx, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B2FE6;
    goto L_29B2F9C;
L_29B2F9C:
    (void)sub32(ebx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_29B2FC2;
    goto L_29B2FA1;
L_29B2FA1:
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (!f.zf) goto L_29B3587;
    goto L_29B2FAA;
L_29B2FAA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD38u)));
    if (f.zf) goto L_29B3B8B;
    goto L_29B2FBD;
L_29B2FBD:
    goto L_29B3BB7;
L_29B2FC2:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(eax);
L_29B2FC8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_29B36FE;
    goto L_29B2FDA;
L_29B2FDA:
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x1u);
    goto L_29B3706;
L_29B2FE6:
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_29B3000;
    goto L_29B2FF4;
L_29B2FF4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_29B300C;
L_29B3000:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_29B302D;
    goto L_29B300C;
L_29B300C:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3023u; SPILL(); f_29B9277(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
L_29B302D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B303D;
    goto L_29B3036;
L_29B3036:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)) | (uint32_t)0xFFFFFFFFu), &f));
L_29B303D:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_29B30D9;
    goto L_29B304D;
L_29B304D:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B305Au; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B30D9;
    goto L_29B305F;
L_29B305F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B30D9;
    goto L_29B306F;
L_29B306F:
    eax = (eax & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x29B30A8u; SPILL(); f_29B2B3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B30B3;
L_29B30B3:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B30C4u; SPILL(); f_29B9277(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_29B304D;
    goto L_29B30D9;
L_29B30D9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    esi = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD34u)));
    eax = (uint32_t)(esi);
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_29B31FB;
    goto L_29B30FC;
L_29B30FC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B31FB;
    goto L_29B3110;
L_29B3110:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3121u; SPILL(); f_29B9277(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x29B3155u; SPILL(); f_29B2B3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B3160;
L_29B3160:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_29B31FB;
    goto L_29B3170;
L_29B3170:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B317Du; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B31FB;
    goto L_29B3182;
L_29B3182:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B31FB;
    goto L_29B3192;
L_29B3192:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFD34u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x29B31CAu; SPILL(); f_29B2B3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B31D5;
L_29B31D5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B31E6u; SPILL(); f_29B9277(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_29B3170;
    goto L_29B31FB;
L_29B31FB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B339C;
    goto L_29B3208;
L_29B3208:
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (f.zf) goto L_29B3224;
    goto L_29B3214;
L_29B3214:
    { uint32_t v_ = 0x45u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_29B339C;
    goto L_29B3224;
L_29B3224:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B339C;
    goto L_29B3238;
L_29B3238:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    { uint32_t v_ = 0x65u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x29B3266u; SPILL(); f_29B2B3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B3271;
L_29B3271:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3282u; SPILL(); f_29B9277(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_29B32C2;
    goto L_29B3294;
L_29B3294:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B32B5u; SPILL(); f_29B2B3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B32C0;
L_29B32C0:
    goto L_29B32CE;
L_29B32C2:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_29B3301;
    goto L_29B32CE;
L_29B32CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B32E6;
    goto L_29B32DE;
L_29B32DE:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)) & eax), &f));
    goto L_29B3301;
L_29B32E6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B32F7u; SPILL(); f_29B9277(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
L_29B3301:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)) & (uint32_t)0xFF00u), &f);
    if (!f.zf) goto L_29B339C;
    goto L_29B3311;
L_29B3311:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B331Eu; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B339C;
    goto L_29B3323;
L_29B3323:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B339C;
    goto L_29B3333;
L_29B3333:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFD34u)));
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFD20u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFCECu));
    esp -= 4; M32(esp) = 0x29B336Bu; SPILL(); f_29B2B3A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B3376;
L_29B3376:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3387u; SPILL(); f_29B9277(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & (uint32_t)0xFF00u), &f);
    if (f.zf) goto L_29B3311;
    goto L_29B339C;
L_29B339C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B33B3u; SPILL(); f_29B2BCA(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_29B3C5F;
    goto L_29B33C2;
L_29B33C2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B3BB7;
    goto L_29B33CF;
L_29B33CF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCECu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD20u)));
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(esi + esi + 0x2u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x29B33F1u; SPILL(); f_2915440(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B33FC;
L_29B33FC:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3410u; SPILL(); f_29B98F5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_29B3429;
    goto L_29B3417;
L_29B3417:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_29B3C39;
    goto L_29B3420;
L_29B3420:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (f.zf) goto L_29B3C39;
    goto L_29B3429;
L_29B3429:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD2Eu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2A25878u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE0C4u)); esp -= 4; M32(esp) = 0x29B344Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29B344Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3454u; SPILL(); f_2915420(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_29B3BB7;
L_29B345C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_29B3470;
    goto L_29B3460;
L_29B3460:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFD0Cu)) = (uint32_t)((uint32_t)0x1u);
L_29B3470:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B3480;
    goto L_29B3479;
L_29B3479:
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x1u);
L_29B3480:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x29B3499u; SPILL(); f_29B2BCA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B349B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B34B8;
    goto L_29B34A4;
L_29B34A4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD30u)));
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B386B;
    goto L_29B34B8;
L_29B34B8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B34C9u; SPILL(); f_29B9277(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(edx);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_29B3857;
    goto L_29B34E1;
L_29B34E1:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_29B3538;
    goto L_29B34E6;
L_29B34E6:
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_29B34FE;
    goto L_29B34EB;
L_29B34EB:
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if (f.cf) goto L_29B34F9;
    goto L_29B34F0;
L_29B34F0:
    (void)sub32(edx, (uint32_t)0xDu, &f);
    if ((f.cf || f.zf)) goto L_29B3857;
    goto L_29B34F9;
L_29B34F9:
    (void)sub32(edx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_29B3538;
    goto L_29B34FE;
L_29B34FE:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (!f.zf) goto L_29B3857;
    goto L_29B3507;
L_29B3507:
    eax = (uint32_t)(((uint16_t)edx));
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFD17u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    (void)logic32((uint32_t)(eax & ebx), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD18u)));
    if (f.zf) goto L_29B3857;
    goto L_29B3538;
L_29B3538:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B384F;
    goto L_29B3545;
L_29B3545:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B3806;
    goto L_29B3552;
L_29B3552:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_29B3844;
L_29B355D:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_29B38B6;
    goto L_29B3568;
L_29B3568:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_29B3470;
    goto L_29B3571;
L_29B3571:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_29B38BD;
    goto L_29B3579;
L_29B3579:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_29B2FC8;
    goto L_29B3582;
L_29B3582:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_29B35BA;
    goto L_29B3587;
L_29B3587:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    (void)sub16(TL16((uint32_t)(edi)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_29B3C43;
    goto L_29B3596;
L_29B3596:
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFD26u)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B3BB7;
    goto L_29B35A9;
L_29B35A9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCDCu)));
    M32((uint32_t)(ebp + 0xFFFFFCE4u)) = (uint32_t)(eax);
    goto L_29B3BB7;
L_29B35BA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Fu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B35CA;
    goto L_29B35C3;
L_29B35C3:
    M8((uint32_t)(ebp + 0xFFFFFD27u)) = (uint8_t)((uint8_t)0x1u);
L_29B35CA:
    { uint32_t v_ = 0x5Eu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi)), &f);
    if (!f.zf) goto L_29B35DF;
    goto L_29B35D5;
L_29B35D5:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M8((uint32_t)(ebp + 0xFFFFFD17u)) = (uint8_t)((uint8_t)0xFFu);
L_29B35DF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_29B360E;
    goto L_29B35E9;
L_29B35E9:
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B35F3u; SPILL(); f_2915440(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B3602;
L_29B3602:
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(eax);
L_29B360E:
    { uint32_t v_ = 0x2000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B361Bu; SPILL(); f_29A1E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi)), &f);
    if (!f.zf) goto L_29B3634;
    goto L_29B3626;
L_29B3626:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS8((uint32_t)(esi + 0xBu), (uint8_t)((uint8_t)0x20u));
    goto L_29B36CE;
L_29B3634:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD8u)));
    goto L_29B36CE;
L_29B363F:
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_29B36BD;
    goto L_29B364D;
L_29B364D:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_29B36BD;
    goto L_29B3652;
L_29B3652:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_29B36BD;
    goto L_29B365D;
L_29B365D:
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_29B3669;
    goto L_29B3667;
L_29B3667:
    goto L_29B366E;
L_29B3669:
    ecx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(eax);
L_29B366E:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(ecx);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_29B36A3;
    goto L_29B3679;
L_29B3679:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(eax);
L_29B3689:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)edx)), &f)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD00u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD00u)), &f));
    if (!f.zf) goto L_29B3689;
    goto L_29B36A3;
L_29B36A3:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFD10u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)edx)), &f)));
    edx = (uint32_t)(logic32(0, &f));
    goto L_29B36CE;
L_29B36BD:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    TS8((uint32_t)(eax + esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + esi)) | ((uint8_t)ebx)), &f)));
L_29B36CE:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x5Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_29B363F;
    goto L_29B36DD;
L_29B36DD:
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B36E7;
L_29B36E7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD18u)));
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    goto L_29B3480;
L_29B36FE:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_29B3736;
    goto L_29B3706;
L_29B3706:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_29B371B;
    goto L_29B370E;
L_29B370E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29B371B;
    goto L_29B3712;
L_29B3712:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_29B3736;
L_29B371B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B372Cu; SPILL(); f_29B9277(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_29B3736:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_29B390C;
    goto L_29B3742;
L_29B3742:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3753u; SPILL(); f_29B9277(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29B37C1;
    goto L_29B3765;
L_29B3765:
    { uint32_t v_ = 0x58u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29B37C1;
    goto L_29B376D;
L_29B376D:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), esi, &f);
    if (f.zf) goto L_29B37A5;
    goto L_29B377F;
L_29B377F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B3796;
    goto L_29B3788;
L_29B3788:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_29B3796;
    goto L_29B3790;
L_29B3790:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
L_29B3796:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)((uint32_t)0x6Fu);
    goto L_29B390C;
L_29B37A5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B37B7u; SPILL(); f_29B2BCA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_29B3906;
L_29B37C1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B37D2u; SPILL(); f_29B9277(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    if (f.zf) goto L_29B37FB;
    goto L_29B37E5;
L_29B37E5:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD30u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_29B37FB;
    goto L_29B37F5;
L_29B37F5:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), &f));
L_29B37FB:
    M32((uint32_t)(ebp + 0xFFFFFD18u)) = (uint32_t)(esi);
    goto L_29B390C;
L_29B3806:
    M32((uint32_t)(ebp + 0xFFFFFD10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD10u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B381Du; SPILL(); f_29B8766(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B383E;
    goto L_29B3824;
L_29B3824:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_29B3832;
    goto L_29B3829;
L_29B3829:
    (void)sub32(eax, (uint32_t)0x22u, &f);
    if (!f.zf) goto L_29B349B;
    goto L_29B3832;
L_29B3832:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_29B3C3E;
L_29B383E:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFD10u)), &f));
L_29B3844:
    M32((uint32_t)(ebp + 0xFFFFFCF8u)) = (uint32_t)(esi);
    goto L_29B349B;
L_29B384F:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    goto L_29B349B;
L_29B3857:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3869u; SPILL(); f_29B2BCA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B386B:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B3873;
L_29B3873:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B3BB7;
    goto L_29B3880;
L_29B3880:
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_29B3BB7;
    goto L_29B388F;
L_29B388F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD27u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B38A8;
    goto L_29B3898;
L_29B3898:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_29B3BB7;
L_29B38A8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_29B3BB7;
L_29B38B6:
    M8((uint32_t)(ebp + 0xFFFFFD2Eu)) = (uint8_t)((uint8_t)0x1u);
L_29B38BD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD34u)));
    { uint32_t v_ = 0x2Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_29B38D4;
    goto L_29B38CB;
L_29B38CB:
    M8((uint32_t)(ebp + 0xFFFFFD25u)) = (uint8_t)((uint8_t)0x1u);
    goto L_29B38DC;
L_29B38D4:
    { uint32_t v_ = 0x2Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_29B390C;
    goto L_29B38DC;
L_29B38DC:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (!f.zf) goto L_29B38F1;
    goto L_29B38E4;
L_29B38E4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29B38F1;
    goto L_29B38E8;
L_29B38E8:
    M8((uint32_t)(ebp + 0xFFFFFD3Fu)) = (uint8_t)((uint8_t)0x1u);
    goto L_29B390C;
L_29B38F1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3902u; SPILL(); f_29B9277(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(((uint16_t)eax));
L_29B3906:
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_29B390C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD00u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B3A7C;
    goto L_29B3919;
L_29B3919:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B3A45;
    goto L_29B3926;
L_29B3926:
    edi = (uint32_t)((uint32_t)0xFF00u);
L_29B392B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_29B39A6;
    goto L_29B3934;
L_29B3934:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_29B39A6;
    goto L_29B393D;
L_29B393D:
    (void)logic32((uint32_t)(edi & ebx), &f);
    if (!f.zf) goto L_29B3A31;
    goto L_29B3945;
L_29B3945:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B394Eu; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3A31;
    goto L_29B3957;
L_29B3957:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_29B3987;
    goto L_29B3960;
L_29B3960:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_29B3A31;
    goto L_29B396C;
L_29B396C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    eax = (uint32_t)(shld32(eax, esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(eax);
    goto L_29B39E5;
L_29B3987:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD08u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD04u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B399Cu; SPILL(); f_29A50D0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(edx);
    goto L_29B39E5;
L_29B39A6:
    (void)logic32((uint32_t)(edi & ebx), &f);
    if (!f.zf) goto L_29B3A31;
    goto L_29B39AE;
L_29B39AE:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B39B7u; SPILL(); f_29A1C78(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3A31;
    goto L_29B39BC;
L_29B39BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    eax = (uint32_t)(shld32(eax, esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x29B39DBu; SPILL(); f_29B2B94(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_29B39E5:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    eax = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(adc32(M32((uint32_t)(ebp + 0xFFFFFD08u)), edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(esi);
    if (f.zf) goto L_29B3A11;
    goto L_29B3A09;
L_29B3A09:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (f.zf) goto L_29B3A45;
    goto L_29B3A11;
L_29B3A11:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3A22u; SPILL(); f_29B9277(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    goto L_29B392B;
L_29B3A31:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3A43u; SPILL(); f_29B2BCA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B3A45:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD25u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)));
    if (f.zf) goto L_29B3B59;
    goto L_29B3A58;
L_29B3A58:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFD04u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD08u)) = (uint32_t)(ecx);
    goto L_29B3B59;
L_29B3A7C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD3Fu)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD10u)));
    if (!f.zf) goto L_29B3B4E;
    goto L_29B3A8F;
L_29B3A8F:
    esi = (uint32_t)((uint32_t)0xFF00u);
L_29B3A94:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_29B3AD7;
    goto L_29B3A9D;
L_29B3A9D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_29B3AD7;
    goto L_29B3AA6;
L_29B3AA6:
    (void)logic32((uint32_t)(esi & ebx), &f);
    if (!f.zf) goto L_29B3B3A;
    goto L_29B3AAE;
L_29B3AAE:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3AB7u; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3B3A;
    goto L_29B3ABC;
L_29B3ABC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_29B3AD2;
    goto L_29B3AC5;
L_29B3AC5:
    { uint32_t v_ = 0x38u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if ((f.cf || f.zf)) goto L_29B3B3A;
    goto L_29B3ACD;
L_29B3ACD:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x3u, &f));
    goto L_29B3AFC;
L_29B3AD2:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xAu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_29B3AFC;
L_29B3AD7:
    (void)logic32((uint32_t)(esi & ebx), &f);
    if (!f.zf) goto L_29B3B3A;
    goto L_29B3ADB;
L_29B3ADB:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3AE4u; SPILL(); f_29A1C78(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3B3A;
    goto L_29B3AE9;
L_29B3AE9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x29B3AF2u; SPILL(); f_29B2B94(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
L_29B3AFC:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD0Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(((uint16_t)ebx));
    edi = (uint32_t)((uint32_t)(edi + eax + 0xFFFFFFD0u));
    if (f.zf) goto L_29B3B1A;
    goto L_29B3B12;
L_29B3B12:
    M32((uint32_t)(ebp + 0xFFFFFD30u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD30u)), &f));
    if (f.zf) goto L_29B3B4E;
    goto L_29B3B1A;
L_29B3B1A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3B2Bu; SPILL(); f_29B9277(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(ebx);
    goto L_29B3A94;
L_29B3B3A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3B4Cu; SPILL(); f_29B2BCA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B3B4E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD25u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B3B59;
    goto L_29B3B57;
L_29B3B57:
    edi = (uint32_t)(neg32(edi, &f));
L_29B3B59:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD18u)), (uint32_t)0x46u, &f);
    if (!f.zf) goto L_29B3B69;
    goto L_29B3B62;
L_29B3B62:
    M32((uint32_t)(ebp + 0xFFFFFD1Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD1Cu)) & (uint32_t)0x0u), &f));
L_29B3B69:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B3C5F;
    goto L_29B3B76;
L_29B3B76:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Du)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B3BB7;
    goto L_29B3B7F;
L_29B3B7F:
    M32((uint32_t)(ebp + 0xFFFFFCF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFCF4u)), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF8u)));
L_29B3B8B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD00u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B3BA7;
    goto L_29B3B94;
L_29B3B94:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD04u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD08u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_29B3BB7;
L_29B3BA7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD2Eu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B3BB4;
    goto L_29B3BB0;
L_29B3BB0:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_29B3BB7;
L_29B3BB4:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
L_29B3BB7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    M8((uint32_t)(ebp + 0xFFFFFD26u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFD26u)), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    goto L_29B3C08;
L_29B3BCE:
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_29B3BDC;
    goto L_29B3BD3;
L_29B3BD3:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (!f.zf) goto L_29B3BDC;
    goto L_29B3BD9;
L_29B3BD9:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
L_29B3BDC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD38u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFD38u)), &f));
    esp -= 4; M32(esp) = 0x29B3BEDu; SPILL(); f_29B9277(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFD34u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCFCu)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_29B3C4C;
    goto L_29B3C08;
L_29B3C08:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_29B3C2B;
    goto L_29B3C16;
L_29B3C16:
    (void)sub16(TL16((uint32_t)(edi)), (uint16_t)0x25u, &f);
    if (!f.zf) goto L_29B3C5F;
    goto L_29B3C1C;
L_29B3C1C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCFCu)));
    (void)sub16(TL16((uint32_t)(eax + 0x2u)), (uint16_t)0x6Eu, &f);
    if (!f.zf) goto L_29B3C5F;
    goto L_29B3C29;
L_29B3C29:
    edi = (uint32_t)(eax);
L_29B3C2B:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_29B2CCA;
    goto L_29B3C37;
L_29B3C37:
    goto L_29B3C5F;
L_29B3C39:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_29B3C3E:
    esp -= 4; M32(esp) = 0x29B3C43u; SPILL(); f_29A24E5(c); RELOAD();
L_29B3C43:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_29B3C58;
L_29B3C4C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD34u)); esp -= 4; M32(esp) = v_; }
L_29B3C58:
    esp -= 4; M32(esp) = 0x29B3C5Du; SPILL(); f_29B2BCA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B3C5F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCE0u)), (uint32_t)0x1u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_29B3C75;
    goto L_29B3C69;
L_29B3C69:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFCE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3C74u; SPILL(); f_2915420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B3C75:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCF0u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B3C8A;
    goto L_29B3C7E;
L_29B3C7E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3C89u; SPILL(); f_2915420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B3C8A:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFD34u)), &f);
    if (!f.zf) goto L_29B3CC2;
    goto L_29B3C98;
L_29B3C98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B3CAD;
    goto L_29B3CA2;
L_29B3CA2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFD26u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_29B3CAD;
    goto L_29B3CAA;
L_29B3CAA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_29B3CAD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCD4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B3CDB;
    goto L_29B3CB6;
L_29B3CB6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_29B3CDB;
L_29B3CC2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCD4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B3CD5;
    goto L_29B3CCB;
L_29B3CCB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B3CD5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCF4u)));
L_29B3CDB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B3CE7u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B3CE9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B3CE9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), eax, &f);
    if (!f.zf) goto L_29B3D3B;
    goto L_29B3CF5;
L_29B3CF5:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_29B3D2A;
    goto L_29B3CFF;
L_29B3CFF:
    esp -= 4; M32(esp) = 0x29B3D04u; SPILL(); f_2915460(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B3D10;
    goto L_29B3D0C;
L_29B3D0C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B3D10:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3D25u; SPILL(); f_29A2550(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_29B3D39;
L_29B3D2A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3D30u; SPILL(); f_29154B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3D0C;
    goto L_29B3D37;
L_29B3D37:
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_29B3D39:
    TS32((uint32_t)(esi), (uint32_t)(shl32(TL32((uint32_t)(esi)), (uint8_t)0x1u, &f)));
L_29B3D3B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B3D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B3D40:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3D4Fu; SPILL(); f_29A1BF4(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_29B3D5E;
    goto L_29B3D58;
L_29B3D58:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFDFu), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7u, &f));
L_29B3D5E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B3D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B3D60:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edx + 0x4u)), &f)));
    if (f.sf) goto L_29B3D6E;
    goto L_29B3D65;
L_29B3D65:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
L_29B3D6E:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3D74u; SPILL(); f_29B9915(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B3D76(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B3D76:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_29B3D7C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
    esp -= 4; M32(esp) = 0x29B3D86u; SPILL(); f_29B3D60(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B3D9B;
    goto L_29B3D8D;
L_29B3D8D:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3D96u; SPILL(); f_29A1CF9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B3D7C;
    goto L_29B3D9B;
L_29B3D9B:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B3DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B3DA0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x200u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE50u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)((uint32_t)0x15Eu);
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(edi);
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_29B3E12;
    goto L_29B3DFA;
L_29B3DFA:
    esp -= 4; M32(esp) = 0x29B3DFFu; SPILL(); f_29A992D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x29B3E0Au; SPILL(); f_29A2537(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29B4D96;
L_29B3E12:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_29B3DFA;
    goto L_29B3E16;
L_29B3E16:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_29B3E8F;
    goto L_29B3E1D;
L_29B3E1D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3E23u; SPILL(); f_29B85D5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x2A261A8u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B3E49;
    goto L_29B3E2E;
L_29B3E2E:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_29B3E49;
    goto L_29B3E33;
L_29B3E33:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x2A5AFE0u)), &f));
    goto L_29B3E4B;
L_29B3E49:
    ecx = (uint32_t)(edx);
L_29B3E4B:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_29B3E77;
    goto L_29B3E51;
L_29B3E51:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B3E6F;
    goto L_29B3E56;
L_29B3E56:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_29B3E6F;
    goto L_29B3E5B;
L_29B3E5B:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x2A5AFE0u)), &f));
    goto L_29B3E71;
L_29B3E6F:
    eax = (uint32_t)(edx);
L_29B3E71:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_29B3E8F;
    goto L_29B3E77;
L_29B3E77:
    esp -= 4; M32(esp) = 0x29B3E7Cu; SPILL(); f_29A992D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x29B3E87u; SPILL(); f_29A2537(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_29B4D95;
L_29B3E8F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    esp -= 4; M32(esp) = 0x29B3E9Du; SPILL(); f_29A1B1C(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(edi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29B4D7C;
    goto L_29B3EBA;
L_29B3EBA:
    edi = (uint32_t)(esi);
L_29B3EBC:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3EC5u; SPILL(); f_29A1CF9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3F09;
    goto L_29B3ECA;
L_29B3ECA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x29B3EE1u; SPILL(); f_29B3D76(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B3EF5;
    goto L_29B3EE7;
L_29B3EE7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3EF3u; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B3EF5:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3EFFu; SPILL(); f_29A1CF9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B3EF5;
    goto L_29B3F04;
L_29B3F04:
    goto L_29B4CF4;
L_29B3F09:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_29B4C7E;
    goto L_29B3F13;
L_29B3F13:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_29B4C74;
    goto L_29B3F1C;
L_29B3F1C:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE2Fu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_29B3F6F:
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B3F7Cu; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B3F9F;
    goto L_29B3F81;
L_29B3F81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE48u)), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xAu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ebx + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    goto L_29B4064;
L_29B3F9F:
    (void)sub32(ebx, (uint32_t)0x4Eu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B402B;
    goto L_29B3FA8;
L_29B3FA8:
    if (f.zf) goto L_29B4064;
    goto L_29B3FAE;
L_29B3FAE:
    (void)sub32(ebx, (uint32_t)0x2Au, &f);
    if (f.zf) goto L_29B4023;
    goto L_29B3FB3;
L_29B3FB3:
    (void)sub32(ebx, (uint32_t)0x46u, &f);
    if (f.zf) goto L_29B4064;
    goto L_29B3FBC;
L_29B3FBC:
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (f.zf) goto L_29B3FD1;
    goto L_29B3FC1;
L_29B3FC1:
    (void)sub32(ebx, (uint32_t)0x4Cu, &f);
    if (!f.zf) goto L_29B403A;
    goto L_29B3FC6;
L_29B3FC6:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    goto L_29B4064;
L_29B3FD1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x1u)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x36u, &f);
    if (!f.zf) goto L_29B3FF7;
    goto L_29B3FD9;
L_29B3FD9:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x34u, &f);
    if (!f.zf) goto L_29B3FF7;
    goto L_29B3FE1;
L_29B3FE1:
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE28u)), &f));
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(esi);
    goto L_29B4064;
L_29B3FF7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_29B4008;
    goto L_29B3FFC;
L_29B3FFC:
    eax = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x32u, &f);
    if (!f.zf) goto L_29B4008;
    goto L_29B4004;
L_29B4004:
    edi = (uint32_t)(eax);
    goto L_29B4064;
L_29B4008:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x64u, &f);
    if (f.zf) goto L_29B4064;
    goto L_29B400D;
L_29B400D:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x69u, &f);
    if (f.zf) goto L_29B4064;
    goto L_29B4012;
L_29B4012:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x6Fu, &f);
    if (f.zf) goto L_29B4064;
    goto L_29B4017;
L_29B4017:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_29B4064;
    goto L_29B401C;
L_29B401C:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x58u, &f);
    if (!f.zf) goto L_29B403A;
    goto L_29B4021;
L_29B4021:
    goto L_29B4064;
L_29B4023:
    M8((uint32_t)(ebp + 0xFFFFFE63u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE63u)), &f));
    goto L_29B4064;
L_29B402B:
    (void)sub32(ebx, (uint32_t)0x68u, &f);
    if (f.zf) goto L_29B4058;
    goto L_29B4030;
L_29B4030:
    (void)sub32(ebx, (uint32_t)0x6Cu, &f);
    if (f.zf) goto L_29B4042;
    goto L_29B4035;
L_29B4035:
    (void)sub32(ebx, (uint32_t)0x77u, &f);
    if (f.zf) goto L_29B4050;
    goto L_29B403A;
L_29B403A:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
    goto L_29B4064;
L_29B4042:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x6Cu, &f);
    if (f.zf) goto L_29B3FE1;
    goto L_29B404A;
L_29B404A:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
L_29B4050:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
    goto L_29B4064;
L_29B4058:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f));
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), &f));
L_29B4064:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B3F6F;
    goto L_29B4071;
L_29B4071:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    if (!f.zf) goto L_29B4099;
    goto L_29B4080;
L_29B4080:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_29B409B;
L_29B4099:
    esi = (uint32_t)(logic32(0, &f));
L_29B409B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_29B40C9;
    goto L_29B40B1;
L_29B40B1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x53u, &f);
    if (f.zf) goto L_29B40C2;
    goto L_29B40B7;
L_29B40B7:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0xFFu);
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if (!f.zf) goto L_29B40C9;
    goto L_29B40C2;
L_29B40C2:
    M8((uint32_t)(ebp + 0xFFFFFE6Bu)) = (uint8_t)((uint8_t)0x1u);
L_29B40C9:
    ebx = (uint32_t)(TL8((uint32_t)(edi)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x20u), &f));
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (f.zf) goto L_29B4124;
    goto L_29B40DA;
L_29B40DA:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_29B40F8;
    goto L_29B40DF;
L_29B40DF:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (f.zf) goto L_29B40F8;
    goto L_29B40E4;
L_29B40E4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    esp -= 4; M32(esp) = 0x29B40F5u; SPILL(); f_29B3D76(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_29B4109;
L_29B40F8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4109u; SPILL(); f_29B3D60(c); RELOAD();
L_29B4109:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B4118;
L_29B4118:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
L_29B4124:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE48u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29B413B;
    goto L_29B412E;
L_29B412E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B4D00;
    goto L_29B413B;
L_29B413B:
    (void)sub32(ebx, (uint32_t)0x6Fu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B46C8;
    goto L_29B4144;
L_29B4144:
    if (f.zf) goto L_29B49A9;
    goto L_29B414A;
L_29B414A:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_29B4568;
    goto L_29B4153;
L_29B4153:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_29B49A9;
    goto L_29B415E;
L_29B415E:
    if ((f.zf || f.sf != f.of)) goto L_29B46F2;
    goto L_29B4164;
L_29B4164:
    (void)sub32(ebx, (uint32_t)0x67u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B41B0;
    goto L_29B4169;
L_29B4169:
    (void)sub32(ebx, (uint32_t)0x69u, &f);
    if (f.zf) goto L_29B418F;
    goto L_29B416E;
L_29B416E:
    (void)sub32(ebx, (uint32_t)0x6Eu, &f);
    if (!f.zf) goto L_29B46F2;
    goto L_29B4177;
L_29B4177:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    if (f.zf) goto L_29B4C33;
    goto L_29B418A;
L_29B418A:
    goto L_29B4C5F;
L_29B418F:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)(eax);
L_29B4195:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_29B482A;
    goto L_29B41A4;
L_29B41A4:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_29B482F;
L_29B41B0:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_29B41C7;
    goto L_29B41BB;
L_29B41BB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x2Du));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_29B41D0;
L_29B41C7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_29B41ED;
    goto L_29B41D0;
L_29B41D0:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B41E7u; SPILL(); f_29B3D60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_29B41ED:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B41FD;
    goto L_29B41F6;
L_29B41F6:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) | (uint32_t)0xFFFFFFFFu), &f));
L_29B41FD:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_29B4271;
L_29B4206:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B427C;
    goto L_29B4216;
L_29B4216:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x29B424Cu; SPILL(); f_29B3CE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B4257;
L_29B4257:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4268u; SPILL(); f_29B3D60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_29B4271:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4277u; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B4206;
    goto L_29B427C;
L_29B427C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_29B4383;
    goto L_29B429E;
L_29B429E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4383;
    goto L_29B42B2;
L_29B42B2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B42C3u; SPILL(); f_29B3D60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE58u)));
    TS8((uint32_t)(ebx + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x29B42F9u; SPILL(); f_29B3CE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B4304;
L_29B4304:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_29B4378;
L_29B430D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4383;
    goto L_29B431D;
L_29B431D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x29B4353u; SPILL(); f_29B3CE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B435E;
L_29B435E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B436Fu; SPILL(); f_29B3D60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_29B4378:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B437Eu; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B430D;
    goto L_29B4383;
L_29B4383:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B44EF;
    goto L_29B4390;
L_29B4390:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x65u, &f);
    if (f.zf) goto L_29B43A6;
    goto L_29B4399;
L_29B4399:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x45u, &f);
    if (!f.zf) goto L_29B44EF;
    goto L_29B43A6;
L_29B43A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B44EF;
    goto L_29B43BA;
L_29B43BA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x65u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x29B43E5u; SPILL(); f_29B3CE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B43F0;
L_29B43F0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4401u; SPILL(); f_29B3D60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_29B4438;
    goto L_29B440C;
L_29B440C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x2Du));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B442Bu; SPILL(); f_29B3CE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B4436;
L_29B4436:
    goto L_29B4441;
L_29B4438:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_29B4470;
    goto L_29B4441;
L_29B4441:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B4459;
    goto L_29B4451;
L_29B4451:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)) & eax), &f));
    goto L_29B4470;
L_29B4459:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B446Au; SPILL(); f_29B3D60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
L_29B4470:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    goto L_29B44E4;
L_29B4479:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B44EF;
    goto L_29B4489;
L_29B4489:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE6Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    TS8((uint32_t)(ebx + eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE50u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    esp -= 4; M32(esp) = 0x29B44BFu; SPILL(); f_29B3CE9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B44CA;
L_29B44CA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B44DBu; SPILL(); f_29B3D60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint8_t)eax));
L_29B44E4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B44EAu; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B4479;
    goto L_29B44EF;
L_29B44EF:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B4511;
    goto L_29B44FE;
L_29B44FE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B450Fu; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B4511:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B451E;
L_29B451E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B4C5F;
    goto L_29B452B;
L_29B452B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE50u)));
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE40u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2A25878u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE0C4u)); esp -= 4; M32(esp) = 0x29B455Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x29B4560u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_29B4C5F;
L_29B4568:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_29B457C;
    goto L_29B456C;
L_29B456C:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE48u)) = (uint32_t)((uint32_t)0x1u);
L_29B457C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B458C;
    goto L_29B4585;
L_29B4585:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_29B458C:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edi = (uint32_t)(esi);
    if (f.zf) goto L_29B45B0;
    goto L_29B459D;
L_29B459D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B45AEu; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B45B0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B45CD;
    goto L_29B45B9;
L_29B45B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4957;
    goto L_29B45CD;
L_29B45CD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B45DEu; SPILL(); f_29B3D60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B493E;
    goto L_29B45ED;
L_29B45ED:
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_29B463E;
    goto L_29B45F2;
L_29B45F2:
    (void)sub32(ebx, (uint32_t)0x73u, &f);
    if (!f.zf) goto L_29B460A;
    goto L_29B45F7;
L_29B45F7:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.sf != f.of)) goto L_29B4605;
    goto L_29B45FC;
L_29B45FC:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B493E;
    goto L_29B4605;
L_29B4605:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_29B463E;
    goto L_29B460A;
L_29B460A:
    (void)sub32(ebx, (uint32_t)0x7Bu, &f);
    if (!f.zf) goto L_29B493E;
    goto L_29B4613;
L_29B4613:
    ebx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFE58u)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + ecx + 0xFFFFFFDCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebx), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
    (void)logic32((uint32_t)(ecx & edx), &f);
    if (f.zf) goto L_29B493E;
    goto L_29B463E;
L_29B463E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B4938;
    goto L_29B464B;
L_29B464B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B492A;
    goto L_29B4658;
L_29B4658:
    M8((uint32_t)(ebp + 0xFFFFFE20u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4667u; SPILL(); f_29A2031(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4683;
    goto L_29B466C;
L_29B466C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B467Du; SPILL(); f_29B3D60(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFE21u)) = (uint8_t)(((uint8_t)eax));
L_29B4683:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE04u)));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)((uint32_t)0x3Fu);
    { uint32_t v_ = TL32((uint32_t)(eax + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B46B3u; SPILL(); f_29B8F4C(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_29B492D;
L_29B46C8:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x70u, &f));
    if (f.zf) goto L_29B49A2;
    goto L_29B46D3;
L_29B46D3:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_29B457C;
    goto L_29B46DC;
L_29B46DC:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_29B49A9;
    goto L_29B46E4;
L_29B46E4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_29B4195;
    goto L_29B46ED;
L_29B46ED:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_29B4725;
    goto L_29B46F2;
L_29B46F2:
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE6Cu)), &f);
    if (!f.zf) goto L_29B4D00;
    goto L_29B4701;
L_29B4701:
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(dec8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B4C5F;
    goto L_29B4714;
L_29B4714:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE00u)));
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    goto L_29B4C5F;
L_29B4725:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE6Bu)), (uint8_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B4735;
    goto L_29B472E;
L_29B472E:
    M8((uint32_t)(ebp + 0xFFFFFE5Au)) = (uint8_t)((uint8_t)0x1u);
L_29B4735:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), (uint8_t)0x5Eu, &f);
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    if (!f.zf) goto L_29B4748;
    goto L_29B473E;
L_29B473E:
    esi = (uint32_t)((uint32_t)(edi + 0x2u));
    M8((uint32_t)(ebp + 0xFFFFFE58u)) = (uint8_t)((uint8_t)0xFFu);
L_29B4748:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4755u; SPILL(); f_29A1E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_29B4769;
    goto L_29B475D;
L_29B475D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Du);
    esi = (uint32_t)(inc32(esi, &f));
    M8((uint32_t)(ebp + 0xFFFFFFE7u)) = (uint8_t)((uint8_t)0x20u);
    goto L_29B4807;
L_29B4769:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE2Fu)));
    goto L_29B4807;
L_29B4774:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (!f.zf) goto L_29B47EA;
    goto L_29B4779;
L_29B4779:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_29B47EA;
    goto L_29B477D;
L_29B477D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Du, &f);
    if (f.zf) goto L_29B47EA;
    goto L_29B4784;
L_29B4784:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ecx), &f);
    if (!f.cf) goto L_29B4791;
    goto L_29B4789;
L_29B4789:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)ecx));
    goto L_29B4799;
L_29B4791:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)(((uint8_t)edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
L_29B4799:
    (void)sub8(((uint8_t)edx), M8((uint32_t)(ebp + 0xFFFFFE7Bu)), &f);
    if (!f.cf) goto L_29B47CD;
    goto L_29B47A1;
L_29B47A1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)edx), &f));
    edi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(((uint8_t)eax));
L_29B47AF:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(edi);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ebx)), &f)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_29B47AF;
    goto L_29B47C7;
L_29B47C7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_29B47CD:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFE7Bu)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)edx)), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_29B4807;
L_29B47EA:
    ecx = (uint32_t)(((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)ebx), ((uint8_t)ecx), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFDCu));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | ((uint8_t)ebx)), &f)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE4Cu)));
L_29B4807:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Du, &f);
    if (!f.zf) goto L_29B4774;
    goto L_29B4811;
L_29B4811:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B4819;
L_29B4819:
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    goto L_29B458C;
L_29B482A:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_29B485D;
    goto L_29B482F;
L_29B482F:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_29B4844;
    goto L_29B4837;
L_29B4837:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29B4844;
    goto L_29B483B;
L_29B483B:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_29B485D;
L_29B4844:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4855u; SPILL(); f_29B3D60(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_29B485D:
    (void)sub32(ebx, (uint32_t)0x30u, &f);
    if (!f.zf) goto L_29B49F0;
    goto L_29B4866;
L_29B4866:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4877u; SPILL(); f_29B3D60(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)ebx), (uint8_t)0x78u, &f);
    if (f.zf) goto L_29B48E3;
    goto L_29B4884;
L_29B4884:
    (void)sub8(((uint8_t)ebx), (uint8_t)0x58u, &f);
    if (f.zf) goto L_29B48E3;
    goto L_29B4889;
L_29B4889:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_29B48C2;
    goto L_29B489C;
L_29B489C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B48B3;
    goto L_29B48A5;
L_29B48A5:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_29B48B3;
    goto L_29B48AD;
L_29B48AD:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_29B48B3:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x6Fu);
    goto L_29B49F0;
L_29B48C2:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B48DB;
    goto L_29B48CD;
L_29B48CD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B48D9u; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B48DB:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_29B49EA;
L_29B48E3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B48F4u; SPILL(); f_29B3D60(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    if (f.zf) goto L_29B491B;
    goto L_29B4905;
L_29B4905:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE64u)), (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_29B491B;
    goto L_29B4915;
L_29B4915:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE73u)), &f));
L_29B491B:
    M32((uint32_t)(ebp + 0xFFFFFE4Cu)) = (uint32_t)((uint32_t)0x78u);
    goto L_29B49F0;
L_29B492A:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
L_29B492D:
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(esi);
    goto L_29B45B0;
L_29B4938:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_29B45B0;
L_29B493E:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B4957;
    goto L_29B4949;
L_29B4949:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4955u; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B4957:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B495F;
L_29B495F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B4C5F;
    goto L_29B496C;
L_29B496C:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    (void)sub32(ebx, (uint32_t)0x63u, &f);
    if (f.zf) goto L_29B4C5F;
    goto L_29B497B;
L_29B497B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Au)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B4994;
    goto L_29B4984;
L_29B4984:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    goto L_29B4C5F;
L_29B4994:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_29B4C5F;
L_29B49A2:
    M8((uint32_t)(ebp + 0xFFFFFE7Bu)) = (uint8_t)((uint8_t)0x1u);
L_29B49A9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    (void)sub32(ebx, (uint32_t)0x2Du, &f);
    if (!f.zf) goto L_29B49BD;
    goto L_29B49B4;
L_29B49B4:
    M8((uint32_t)(ebp + 0xFFFFFE59u)) = (uint8_t)((uint8_t)0x1u);
    goto L_29B49C2;
L_29B49BD:
    (void)sub32(ebx, (uint32_t)0x2Bu, &f);
    if (!f.zf) goto L_29B49F0;
    goto L_29B49C2;
L_29B49C2:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (!f.zf) goto L_29B49D7;
    goto L_29B49CA;
L_29B49CA:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_29B49D7;
    goto L_29B49CE;
L_29B49CE:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    goto L_29B49F0;
L_29B49D7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B49E8u; SPILL(); f_29B3D60(c); RELOAD();
    ebx = (uint32_t)(eax);
L_29B49EA:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_29B49F0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B4B39;
    goto L_29B49FD;
L_29B49FD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B4B02;
    goto L_29B4A0A;
L_29B4A0A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_29B4A70;
    goto L_29B4A13;
L_29B4A13:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_29B4A70;
    goto L_29B4A1C;
L_29B4A1C:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4A25u; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4AE9;
    goto L_29B4A2E;
L_29B4A2E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_29B4A55;
    goto L_29B4A37;
L_29B4A37:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_29B4AE9;
    goto L_29B4A40;
L_29B4A40:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x3u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x3u, &f));
    goto L_29B4AA0;
L_29B4A55:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE3Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4A6Au; SPILL(); f_29A50D0(c); RELOAD();
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    goto L_29B4AA0;
L_29B4A70:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4A79u; SPILL(); f_29A1C78(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4AE9;
    goto L_29B4A7E;
L_29B4A7E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edi = (uint32_t)(shld32(edi, esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x29B4A97u; SPILL(); f_29B3D40(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_29B4AA0:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFD0u));
    edx = (uint32_t)((int32_t)eax >> 31);
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(adc32(edi, edx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(edi);
    if (f.zf) goto L_29B4ACB;
    goto L_29B4AC3;
L_29B4AC3:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_29B4B02;
    goto L_29B4ACB;
L_29B4ACB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4ADCu; SPILL(); f_29B3D60(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_29B4A0A;
L_29B4AE9:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B4B02;
    goto L_29B4AF4;
L_29B4AF4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4B00u; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B4B02:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (f.zf) goto L_29B4C01;
    goto L_29B4B15;
L_29B4B15:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)(adc32(ecx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(ecx);
    goto L_29B4C01;
L_29B4B39:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE73u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    if (!f.zf) goto L_29B4BF6;
    goto L_29B4B4C;
L_29B4B4C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x78u, &f);
    if (f.zf) goto L_29B4B84;
    goto L_29B4B55;
L_29B4B55:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x70u, &f);
    if (f.zf) goto L_29B4B84;
    goto L_29B4B5E;
L_29B4B5E:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4B67u; SPILL(); f_29A1BF4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4BDD;
    goto L_29B4B6C;
L_29B4B6C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x6Fu, &f);
    if (!f.zf) goto L_29B4B7F;
    goto L_29B4B75;
L_29B4B75:
    (void)sub32(ebx, (uint32_t)0x38u, &f);
    if ((f.sf == f.of)) goto L_29B4BDD;
    goto L_29B4B7A;
L_29B4B7A:
    edi = (uint32_t)(shl32(edi, (uint8_t)0x3u, &f));
    goto L_29B4BA4;
L_29B4B7F:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xAu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_29B4BA4;
L_29B4B84:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4B8Du; SPILL(); f_29A1C78(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4BDD;
    goto L_29B4B92;
L_29B4B92:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    esp -= 4; M32(esp) = 0x29B4B9Bu; SPILL(); f_29B3D40(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
L_29B4BA4:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE54u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(edi + ebx + 0xFFFFFFD0u));
    if (f.zf) goto L_29B4BBF;
    goto L_29B4BB7;
L_29B4BB7:
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE64u)), &f));
    if (f.zf) goto L_29B4BF6;
    goto L_29B4BBF;
L_29B4BBF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4BD0u; SPILL(); f_29B3D60(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    goto L_29B4B4C;
L_29B4BDD:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B4BF6;
    goto L_29B4BE8;
L_29B4BE8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4BF4u; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B4BF6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE59u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B4C01;
    goto L_29B4BFF;
L_29B4BFF:
    edi = (uint32_t)(neg32(edi, &f));
L_29B4C01:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE4Cu)), (uint32_t)0x46u, &f);
    if (!f.zf) goto L_29B4C11;
    goto L_29B4C0A;
L_29B4C0A:
    M32((uint32_t)(ebp + 0xFFFFFE54u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE54u)) & (uint32_t)0x0u), &f));
L_29B4C11:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B4D34;
    goto L_29B4C1E;
L_29B4C1E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE63u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_29B4C5F;
    goto L_29B4C27;
L_29B4C27:
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE34u)), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
L_29B4C33:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B4C4F;
    goto L_29B4C3C;
L_29B4C3C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE38u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    goto L_29B4C5F;
L_29B4C4F:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE7Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B4C5C;
    goto L_29B4C58;
L_29B4C58:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    goto L_29B4C5F;
L_29B4C5C:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
L_29B4C5F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    M8((uint32_t)(ebp + 0xFFFFFE5Bu)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    goto L_29B4CD8;
L_29B4C74:
    (void)sub8(((uint8_t)eax), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_29B4C7E;
    goto L_29B4C78;
L_29B4C78:
    (void)sub8(TL8((uint32_t)(edi + 0x1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_29B4C7E;
    goto L_29B4C7D;
L_29B4C7D:
    edi = (uint32_t)(inc32(edi, &f));
L_29B4C7E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4C8Fu; SPILL(); f_29B3D60(c); RELOAD();
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_29B4D1C;
    goto L_29B4CA5;
L_29B4CA5:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4CAEu; SPILL(); f_29A2031(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B4CD8;
    goto L_29B4CB3;
L_29B4CB3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
    esp -= 4; M32(esp) = 0x29B4CC4u; SPILL(); f_29B3D60(c); RELOAD();
    ecx = (uint32_t)(TL8((uint32_t)(edi)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFE44u)) = (uint32_t)(edi);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_29B4D09;
    goto L_29B4CD2;
L_29B4CD2:
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE74u)), &f));
L_29B4CD8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_29B4CF4;
    goto L_29B4CE1;
L_29B4CE1:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x25u, &f);
    if (!f.zf) goto L_29B4D34;
    goto L_29B4CE6;
L_29B4CE6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE44u)));
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x6Eu, &f);
    if (!f.zf) goto L_29B4D34;
    goto L_29B4CF2;
L_29B4CF2:
    edi = (uint32_t)(eax);
L_29B4CF4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_29B3EBC;
    goto L_29B4CFE;
L_29B4CFE:
    goto L_29B4D34;
L_29B4D00:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    goto L_29B4D1F;
L_29B4D09:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_29B4D1C;
    goto L_29B4D0E;
L_29B4D0E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4D1Au; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B4D1C:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
L_29B4D1F:
    if (f.zf) goto L_29B4D34;
    goto L_29B4D21;
L_29B4D21:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4D32u; SPILL(); f_29B9A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B4D34:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B4D49;
    goto L_29B4D3D;
L_29B4D3D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4D48u; SPILL(); f_2915420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B4D49:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE6Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_29B4D7C;
    goto L_29B4D52;
L_29B4D52:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B4D67;
    goto L_29B4D5C;
L_29B4D5C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE5Bu)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_29B4D67;
    goto L_29B4D64;
L_29B4D64:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_29B4D67:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B4D95;
    goto L_29B4D70;
L_29B4D70:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_29B4D95;
L_29B4D7C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B4D8F;
    goto L_29B4D85;
L_29B4D85:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B4D8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE34u)));
L_29B4D95:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29B4D96:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B4DA2u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B4DA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B4DA4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x29B4DDCu; SPILL(); f_29B4E4D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_29B4DF3;
    goto L_29B4DE6;
L_29B4DE6:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_29B4E23;
L_29B4DF3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B4E00u; SPILL(); f_29B654B(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_29B4E0D;
    goto L_29B4E08;
L_29B4E08:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B4E12;
    goto L_29B4E0D;
L_29B4E0D:
    ebx = (uint32_t)((uint32_t)0x80u);
L_29B4E12:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29B4E1D;
    goto L_29B4E18;
L_29B4E18:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_29B4E23;
    goto L_29B4E1D;
L_29B4E1D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_29B4E23:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B4E4Bu; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B4E4D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B4E4D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_29B4EAE;
    goto L_29B4E97;
L_29B4E97:
    esp -= 4; M32(esp) = 0x29B4E9Cu; SPILL(); f_29A992D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x29B4EA7u; SPILL(); f_29A2537(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_29B554D;
L_29B4EAE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29B4EB9:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (f.zf) goto L_29B4ED0;
    goto L_29B4EC1;
L_29B4EC1:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if (f.zf) goto L_29B4ED0;
    goto L_29B4EC6;
L_29B4EC6:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_29B4ED0;
    goto L_29B4ECB;
L_29B4ECB:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if (!f.zf) goto L_29B4ED4;
    goto L_29B4ED0;
L_29B4ED0:
    edx = (uint32_t)(add32(edx, esi, &f));
    goto L_29B4EB9;
L_29B4ED4:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29B4ED7:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_29B513D;
    goto L_29B4EE5;
L_29B4EE5:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x29B555Du)); goto L_dispatch; }
L_29B4EEC:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_29B4EFC;
    goto L_29B4EF5;
L_29B4EF5:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_29B4EF7:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, esi, &f));
    goto L_29B4ED7;
L_29B4EFC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_29B4F15;
    goto L_29B4F10;
L_29B4F10:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_29B4F12:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_29B4ED7;
L_29B4F15:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_29B4F36;
    goto L_29B4F1A;
L_29B4F1A:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_29B4F2B;
    goto L_29B4F1E;
L_29B4F1E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_29B50E3;
    goto L_29B4F27;
L_29B4F27:
    ecx = (uint32_t)(edi);
    goto L_29B4ED7;
L_29B4F2B:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_29B4ED7;
L_29B4F36:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(esi);
    goto L_29B4ED7;
L_29B4F3E:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_29B4EF5;
    goto L_29B4F4A;
L_29B4F4A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_29B4F62;
    goto L_29B4F5E;
L_29B4F5E:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_29B4F12;
L_29B4F62:
    (void)sub32(eax, (uint32_t)0x2Bu, &f);
    if (f.zf) goto L_29B4F8D;
    goto L_29B4F67;
L_29B4F67:
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.zf) goto L_29B4F8D;
    goto L_29B4F6C;
L_29B4F6C:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29B4F27;
    goto L_29B4F70;
L_29B4F70:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B50E3;
    goto L_29B4F79;
L_29B4F79:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B4F89;
    goto L_29B4F7E;
L_29B4F7E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Cu, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_29B50E3;
    goto L_29B4F89;
L_29B4F89:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_29B4F12;
L_29B4F8D:
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_29B4F12;
L_29B4F96:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_29B4EF5;
    goto L_29B4FA3;
L_29B4FA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_29B4F10;
    goto L_29B4FBB;
L_29B4FBB:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_29B4F27;
    goto L_29B4FC3;
L_29B4FC3:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_29B510C;
L_29B4FCB:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    goto L_29B4FF3;
L_29B4FD0:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_29B4FF8;
    goto L_29B4FD6;
L_29B4FD6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_29B4FEB;
    goto L_29B4FDC;
L_29B4FDC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_29B4FEE;
L_29B4FEB:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_29B4FEE:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_29B4FF3:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_29B4FD0;
    goto L_29B4FF8;
L_29B4FF8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_29B4F5E;
    goto L_29B5013;
L_29B5013:
    (void)sub32(eax, (uint32_t)0x2Bu, &f);
    if (f.zf) goto L_29B4F8D;
    goto L_29B501C;
L_29B501C:
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.zf) goto L_29B4F8D;
    goto L_29B5025;
L_29B5025:
    goto L_29B4F70;
L_29B502A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    if (!f.zf) goto L_29B5068;
    goto L_29B5036;
L_29B5036:
    goto L_29B5040;
L_29B5038:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_29B5040:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29B5038;
    goto L_29B5045;
L_29B5045:
    goto L_29B5068;
L_29B5047:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_29B506D;
    goto L_29B504D;
L_29B504D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_29B5063;
    goto L_29B5053;
L_29B5053:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_29B5063:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_29B5068:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_29B5047;
    goto L_29B506D;
L_29B506D:
    eax = (uint32_t)(((uint16_t)eax));
    goto L_29B5013;
L_29B5072:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), (uint16_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_29B4FC3;
    goto L_29B5082;
L_29B5082:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_29B4EF7;
L_29B5089:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_29B509F;
    goto L_29B5098;
L_29B5098:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_29B4EF7;
L_29B509F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_29B50C4;
    goto L_29B50A4;
L_29B50A4:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_29B50B8;
    goto L_29B50A8;
L_29B50A8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_29B50AB:
    if (!f.zf) goto L_29B4FC3;
    goto L_29B50B1;
L_29B50B1:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_29B4F12;
L_29B50B8:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_29B4ED7;
L_29B50C4:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_29B4F12;
L_29B50CB:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    goto L_29B50D5;
L_29B50D0:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_29B50D5:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_29B50D0;
    goto L_29B50DA;
L_29B50DA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFCFu, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_29B5098;
    goto L_29B50E3;
L_29B50E3:
    edx = (uint32_t)(sub32(edx, esi, &f));
    goto L_29B510C;
L_29B50E7:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_29B5098;
    goto L_29B50F0;
L_29B50F0:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    goto L_29B50AB;
L_29B50F5:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_29B5138;
    goto L_29B50FB;
L_29B50FB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_29B50C4;
    goto L_29B5106;
L_29B5106:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_29B50B8;
    goto L_29B510A;
L_29B510A:
    edx = (uint32_t)(ecx);
L_29B510C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_29B5506;
    goto L_29B511B;
L_29B511B:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_29B5196;
    goto L_29B5123;
L_29B5123:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_29B512C;
    goto L_29B5129;
L_29B5129:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_29B512C:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    goto L_29B5199;
L_29B5138:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, esi, &f));
L_29B513D:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_29B4ED7;
    goto L_29B5146;
L_29B5146:
    goto L_29B510C;
L_29B5148:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_29B516C;
L_29B514F:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_29B5178;
    goto L_29B5155;
L_29B5155:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B5173;
    goto L_29B5167;
L_29B5167:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_29B516C:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_29B514F;
    goto L_29B5171;
L_29B5171:
    goto L_29B5178;
L_29B5173:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_29B5178:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    goto L_29B518C;
L_29B517D:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_29B50E3;
    goto L_29B5187;
L_29B5187:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_29B518C:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_29B517D;
    goto L_29B5191;
L_29B5191:
    goto L_29B50E3;
L_29B5196:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
L_29B5199:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_29B552D;
    goto L_29B51A3;
L_29B51A3:
    goto L_29B51AB;
L_29B51A5:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_29B51AB:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B51A5;
    goto L_29B51B1;
L_29B51B1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B51C1u; SPILL(); f_29B6FED(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), edx, &f);
    if ((f.sf == f.of)) goto L_29B51D0;
    goto L_29B51CE;
L_29B51CE:
    eax = (uint32_t)(neg32(eax, &f));
L_29B51D0:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_29B51DB;
    goto L_29B51D8;
L_29B51D8:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_29B51DB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), edx, &f);
    if (!f.zf) goto L_29B51E3;
    goto L_29B51E0;
L_29B51E0:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_29B51E3:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B550F;
    goto L_29B51EE;
L_29B51EE:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_29B5526;
    goto L_29B51F9;
L_29B51F9:
    ecx = (uint32_t)((uint32_t)0x2A263F0u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_29B54F4;
    goto L_29B520C;
L_29B520C:
    if ((f.sf == f.of)) goto L_29B521B;
    goto L_29B520E;
L_29B520E:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x2A26550u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_29B521B:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_29B5226;
    goto L_29B5220;
L_29B5220:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_29B5226:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_29B54F4;
    goto L_29B522F;
L_29B522F:
    goto L_29B5236;
L_29B5231:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    edx = (uint32_t)(logic32(0, &f));
L_29B5236:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_29B54EA;
    goto L_29B524E;
L_29B524E:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_29B526C;
    goto L_29B525E;
L_29B525E:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_29B526C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xAu)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi ^ M32((uint32_t)(ebp + 0xFFFFFFCEu))), &f));
    ecx = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000u), &f));
    edi = (uint32_t)((uint32_t)0x7FFFu);
    ecx = (uint32_t)((uint32_t)(eax + edx));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_29B54CC;
    goto L_29B52AC;
L_29B52AC:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_29B54CC;
    goto L_29B52B5;
L_29B52B5:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_29B54CC;
    goto L_29B52C3;
L_29B52C3:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_29B52DA;
    goto L_29B52CD;
L_29B52CD:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_29B54E7;
L_29B52DA:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_29B5300;
    goto L_29B52E1;
L_29B52E1:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_29B5300;
    goto L_29B52EB;
L_29B52EB:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_29B5300;
    goto L_29B52F0;
L_29B52F0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_29B5300;
    goto L_29B52F5;
L_29B52F5:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_29B54EA;
L_29B5300:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_29B5326;
    goto L_29B5305;
L_29B5305:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_29B5326;
    goto L_29B530F;
L_29B530F:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_29B5326;
    goto L_29B5314;
L_29B5314:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_29B5326;
    goto L_29B5318;
L_29B5318:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_29B54EA;
L_29B5326:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x5u);
L_29B5333:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29B5394;
    goto L_29B5342;
L_29B5342:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_29B534F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_29B5370;
    goto L_29B536C;
L_29B536C:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_29B5377;
    goto L_29B5370;
L_29B5370:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x1u);
L_29B5377:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_29B5383;
    goto L_29B5380;
L_29B5380:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_29B5383:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B534F;
    goto L_29B5394;
L_29B5394:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B5333;
    goto L_29B53A3;
L_29B53A3:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_29B53E5;
    goto L_29B53AE;
L_29B53AE:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_29B53E0;
    goto L_29B53B5;
L_29B53B5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(esi);
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B53AE;
    goto L_29B53E0;
L_29B53E0:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B5432;
    goto L_29B53E5;
L_29B53E5:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_29B5432;
    goto L_29B53F0;
L_29B53F0:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_29B53F9:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B5402;
    goto L_29B53FF;
L_29B53FF:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
L_29B5402:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_29B53F9;
    goto L_29B5428;
L_29B5428:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), esi, &f);
    if (f.zf) goto L_29B5432;
    goto L_29B542D;
L_29B542D:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_29B5432:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_29B544E;
    goto L_29B543D;
L_29B543D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_29B5482;
    goto L_29B544E;
L_29B544E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_29B547F;
    goto L_29B5454;
L_29B5454:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_29B547A;
    goto L_29B545E;
L_29B545E:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_29B5474;
    goto L_29B546D;
L_29B546D:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_29B5482;
L_29B5474:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_29B5482;
L_29B547A:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_29B5482;
L_29B547F:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_29B5482:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_29B54AF;
    goto L_29B548C;
L_29B548C:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFB4u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_29B54EA;
L_29B54AF:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFFB4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_29B54EA;
L_29B54CC:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_29B54E7:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_29B54EA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_29B5231;
    goto L_29B54F4;
L_29B54F4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_29B5535;
L_29B5506:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x4u);
    goto L_29B552D;
L_29B550F:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x2u);
    goto L_29B5535;
L_29B5526:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x1u);
L_29B552D:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_29B5535:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_29B554D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B5558u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x29B4E4Du: goto L_29B4E4D; case 0x29B4E97u: goto L_29B4E97; case 0x29B4EAEu: goto L_29B4EAE; case 0x29B4EB9u: goto L_29B4EB9; case 0x29B4EC1u: goto L_29B4EC1; case 0x29B4EC6u: goto L_29B4EC6; case 0x29B4ECBu: goto L_29B4ECB; case 0x29B4ED0u: goto L_29B4ED0; case 0x29B4ED4u: goto L_29B4ED4; case 0x29B4ED7u: goto L_29B4ED7; case 0x29B4EE5u: goto L_29B4EE5; case 0x29B4EECu: goto L_29B4EEC; case 0x29B4EF5u: goto L_29B4EF5; case 0x29B4EF7u: goto L_29B4EF7; case 0x29B4EFCu: goto L_29B4EFC; case 0x29B4F10u: goto L_29B4F10; case 0x29B4F12u: goto L_29B4F12; case 0x29B4F15u: goto L_29B4F15; case 0x29B4F1Au: goto L_29B4F1A; case 0x29B4F1Eu: goto L_29B4F1E; case 0x29B4F27u: goto L_29B4F27; case 0x29B4F2Bu: goto L_29B4F2B; case 0x29B4F36u: goto L_29B4F36; case 0x29B4F3Eu: goto L_29B4F3E; case 0x29B4F4Au: goto L_29B4F4A; case 0x29B4F5Eu: goto L_29B4F5E; case 0x29B4F62u: goto L_29B4F62; case 0x29B4F67u: goto L_29B4F67; case 0x29B4F6Cu: goto L_29B4F6C; case 0x29B4F70u: goto L_29B4F70; case 0x29B4F79u: goto L_29B4F79; case 0x29B4F7Eu: goto L_29B4F7E; case 0x29B4F89u: goto L_29B4F89; case 0x29B4F8Du: goto L_29B4F8D; case 0x29B4F96u: goto L_29B4F96; case 0x29B4FA3u: goto L_29B4FA3; case 0x29B4FBBu: goto L_29B4FBB; case 0x29B4FC3u: goto L_29B4FC3; case 0x29B4FCBu: goto L_29B4FCB; case 0x29B4FD0u: goto L_29B4FD0; case 0x29B4FD6u: goto L_29B4FD6; case 0x29B4FDCu: goto L_29B4FDC; case 0x29B4FEBu: goto L_29B4FEB; case 0x29B4FEEu: goto L_29B4FEE; case 0x29B4FF3u: goto L_29B4FF3; case 0x29B4FF8u: goto L_29B4FF8; case 0x29B5013u: goto L_29B5013; case 0x29B501Cu: goto L_29B501C; case 0x29B5025u: goto L_29B5025; case 0x29B502Au: goto L_29B502A; case 0x29B5036u: goto L_29B5036; case 0x29B5038u: goto L_29B5038; case 0x29B5040u: goto L_29B5040; case 0x29B5045u: goto L_29B5045; case 0x29B5047u: goto L_29B5047; case 0x29B504Du: goto L_29B504D; case 0x29B5053u: goto L_29B5053; case 0x29B5063u: goto L_29B5063; case 0x29B5068u: goto L_29B5068; case 0x29B506Du: goto L_29B506D; case 0x29B5072u: goto L_29B5072; case 0x29B5082u: goto L_29B5082; case 0x29B5089u: goto L_29B5089; case 0x29B5098u: goto L_29B5098; case 0x29B509Fu: goto L_29B509F; case 0x29B50A4u: goto L_29B50A4; case 0x29B50A8u: goto L_29B50A8; case 0x29B50ABu: goto L_29B50AB; case 0x29B50B1u: goto L_29B50B1; case 0x29B50B8u: goto L_29B50B8; case 0x29B50C4u: goto L_29B50C4; case 0x29B50CBu: goto L_29B50CB; case 0x29B50D0u: goto L_29B50D0; case 0x29B50D5u: goto L_29B50D5; case 0x29B50DAu: goto L_29B50DA; case 0x29B50E3u: goto L_29B50E3; case 0x29B50E7u: goto L_29B50E7; case 0x29B50F0u: goto L_29B50F0; case 0x29B50F5u: goto L_29B50F5; case 0x29B50FBu: goto L_29B50FB; case 0x29B5106u: goto L_29B5106; case 0x29B510Au: goto L_29B510A; case 0x29B510Cu: goto L_29B510C; case 0x29B511Bu: goto L_29B511B; case 0x29B5123u: goto L_29B5123; case 0x29B5129u: goto L_29B5129; case 0x29B512Cu: goto L_29B512C; case 0x29B5138u: goto L_29B5138; case 0x29B513Du: goto L_29B513D; case 0x29B5146u: goto L_29B5146; case 0x29B5148u: goto L_29B5148; case 0x29B514Fu: goto L_29B514F; case 0x29B5155u: goto L_29B5155; case 0x29B5167u: goto L_29B5167; case 0x29B516Cu: goto L_29B516C; case 0x29B5171u: goto L_29B5171; case 0x29B5173u: goto L_29B5173; case 0x29B5178u: goto L_29B5178; case 0x29B517Du: goto L_29B517D; case 0x29B5187u: goto L_29B5187; case 0x29B518Cu: goto L_29B518C; case 0x29B5191u: goto L_29B5191; case 0x29B5196u: goto L_29B5196; case 0x29B5199u: goto L_29B5199; case 0x29B51A3u: goto L_29B51A3; case 0x29B51A5u: goto L_29B51A5; case 0x29B51ABu: goto L_29B51AB; case 0x29B51B1u: goto L_29B51B1; case 0x29B51CEu: goto L_29B51CE; case 0x29B51D0u: goto L_29B51D0; case 0x29B51D8u: goto L_29B51D8; case 0x29B51DBu: goto L_29B51DB; case 0x29B51E0u: goto L_29B51E0; case 0x29B51E3u: goto L_29B51E3; case 0x29B51EEu: goto L_29B51EE; case 0x29B51F9u: goto L_29B51F9; case 0x29B520Cu: goto L_29B520C; case 0x29B520Eu: goto L_29B520E; case 0x29B521Bu: goto L_29B521B; case 0x29B5220u: goto L_29B5220; case 0x29B5226u: goto L_29B5226; case 0x29B522Fu: goto L_29B522F; case 0x29B5231u: goto L_29B5231; case 0x29B5236u: goto L_29B5236; case 0x29B524Eu: goto L_29B524E; case 0x29B525Eu: goto L_29B525E; case 0x29B526Cu: goto L_29B526C; case 0x29B52ACu: goto L_29B52AC; case 0x29B52B5u: goto L_29B52B5; case 0x29B52C3u: goto L_29B52C3; case 0x29B52CDu: goto L_29B52CD; case 0x29B52DAu: goto L_29B52DA; case 0x29B52E1u: goto L_29B52E1; case 0x29B52EBu: goto L_29B52EB; case 0x29B52F0u: goto L_29B52F0; case 0x29B52F5u: goto L_29B52F5; case 0x29B5300u: goto L_29B5300; case 0x29B5305u: goto L_29B5305; case 0x29B530Fu: goto L_29B530F; case 0x29B5314u: goto L_29B5314; case 0x29B5318u: goto L_29B5318; case 0x29B5326u: goto L_29B5326; case 0x29B5333u: goto L_29B5333; case 0x29B5342u: goto L_29B5342; case 0x29B534Fu: goto L_29B534F; case 0x29B536Cu: goto L_29B536C; case 0x29B5370u: goto L_29B5370; case 0x29B5377u: goto L_29B5377; case 0x29B5380u: goto L_29B5380; case 0x29B5383u: goto L_29B5383; case 0x29B5394u: goto L_29B5394; case 0x29B53A3u: goto L_29B53A3; case 0x29B53AEu: goto L_29B53AE; case 0x29B53B5u: goto L_29B53B5; case 0x29B53E0u: goto L_29B53E0; case 0x29B53E5u: goto L_29B53E5; case 0x29B53F0u: goto L_29B53F0; case 0x29B53F9u: goto L_29B53F9; case 0x29B53FFu: goto L_29B53FF; case 0x29B5402u: goto L_29B5402; case 0x29B5428u: goto L_29B5428; case 0x29B542Du: goto L_29B542D; case 0x29B5432u: goto L_29B5432; case 0x29B543Du: goto L_29B543D; case 0x29B544Eu: goto L_29B544E; case 0x29B5454u: goto L_29B5454; case 0x29B545Eu: goto L_29B545E; case 0x29B546Du: goto L_29B546D; case 0x29B5474u: goto L_29B5474; case 0x29B547Au: goto L_29B547A; case 0x29B547Fu: goto L_29B547F; case 0x29B5482u: goto L_29B5482; case 0x29B548Cu: goto L_29B548C; case 0x29B54AFu: goto L_29B54AF; case 0x29B54CCu: goto L_29B54CC; case 0x29B54E7u: goto L_29B54E7; case 0x29B54EAu: goto L_29B54EA; case 0x29B54F4u: goto L_29B54F4; case 0x29B5506u: goto L_29B5506; case 0x29B550Fu: goto L_29B550F; case 0x29B5526u: goto L_29B5526; case 0x29B552Du: goto L_29B552D; case 0x29B5535u: goto L_29B5535; case 0x29B554Du: goto L_29B554D; default: SPILL(); rt_call(c, jt_); return; }
}

void f_29B5590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5590:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B559C;
    goto L_29B5597;
L_29B5597:
    eax = (uint32_t)((uint32_t)0x2A1C82Cu);
L_29B559C:
    esp += 4; SPILL(); return;
}

void f_29B559D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B559D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_29B55D8;
    goto L_29B55AB;
L_29B55AB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B55B4u; SPILL(); f_29ADE50(c); RELOAD();
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B55BDu; SPILL(); f_2915400(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B55D7;
    goto L_29B55C6;
L_29B55C6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B55D0u; SPILL(); f_29AD66B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS8((uint32_t)(edi + 0x8u), (uint8_t)((uint8_t)0x1u));
L_29B55D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_29B55D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B55DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B55DD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B55F1;
    goto L_29B55E8;
L_29B55E8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B55F0u; SPILL(); f_2915420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B55F1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B55FB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B55FB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C824u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B561Bu; SPILL(); f_29B559D(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B5622(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5622:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_29B564F;
    goto L_29B5632;
L_29B5632:
    esp -= 4; M32(esp) = 0x29B5637u; SPILL(); f_29B55DD(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B5649;
    goto L_29B563D;
L_29B563D:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x29B5647u; SPILL(); f_29B559D(c); RELOAD();
    goto L_29B564F;
L_29B5649:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
L_29B564F:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B5657(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29B5657;
L_29B55DD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B55F1;
    goto L_29B55E8;
L_29B55E8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B55F0u; SPILL(); f_2915420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B55F1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B5657:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A1C824u));
    goto L_29B55DD;
}

void f_29B5662(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5662:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29B5673u; SPILL(); f_29B55FB(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C844u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B5680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29B5680;
L_29B55DD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B55F1;
    goto L_29B55E8;
L_29B55E8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B55F0u; SPILL(); f_2915420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B55F1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B5680:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A1C824u));
    goto L_29B55DD;
}

void f_29B568B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B568B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29B569Cu; SPILL(); f_29B55FB(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C850u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B56A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B56A9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29B56B9u; SPILL(); f_29B568B(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C85Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B56C6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_29B56C6;
L_29B55DD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_29B55F1;
    goto L_29B55E8;
L_29B55E8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B55F0u; SPILL(); f_2915420(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B55F1:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_29B56C6:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2A1C824u));
    goto L_29B55DD;
}

void f_29B56D1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B56D1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C824u));
    esp -= 4; M32(esp) = 0x29B56E4u; SPILL(); f_29B55DD(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B56F1;
    goto L_29B56EA;
L_29B56EA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B56F0u; SPILL(); f_2915560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B56F1:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B56F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B56F8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C824u));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x29B5716u; SPILL(); f_29B5622(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B571D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B571D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C824u));
    esp -= 4; M32(esp) = 0x29B5730u; SPILL(); f_29B55DD(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B573D;
    goto L_29B5736;
L_29B5736:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B573Cu; SPILL(); f_2915560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B573D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B5744(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5744:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29B5754u; SPILL(); f_29B56F8(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C844u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B5761(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5761:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C824u));
    esp -= 4; M32(esp) = 0x29B5774u; SPILL(); f_29B55DD(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B5781;
    goto L_29B577A;
L_29B577A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5780u; SPILL(); f_2915560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B5781:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B5788(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5788:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29B5798u; SPILL(); f_29B56F8(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C850u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B57A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B57A5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C824u));
    esp -= 4; M32(esp) = 0x29B57B8u; SPILL(); f_29B55DD(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_29B57C5;
    goto L_29B57BE;
L_29B57BE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B57C4u; SPILL(); f_2915560(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B57C5:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B57CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B57CC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x29B57DCu; SPILL(); f_29B5788(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2A1C85Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_29B57E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B57E9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)0x2A1C864u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_29B581E;
    goto L_29B5812;
L_29B5812:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_29B581E;
    goto L_29B5817;
L_29B5817:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1994000u);
L_29B581E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x29BE170u)); esp -= 4; M32(esp) = 0x29B5831u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 12; SPILL(); return;
}

void f_29B5840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    while (ecx) { (void)sub8((uint8_t)eax, M8(edi), &f); edi += (c->df ? -1 : 1); ecx--; if (f.zf) break; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    c->df = 1;
    while (ecx) { (void)sub8((uint8_t)eax, M8(edi), &f); edi += (c->df ? -1 : 1); ecx--; if (f.zf) break; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(TL8((uint32_t)(edi)), ((uint8_t)eax), &f);
    if (f.zf) goto L_29B5867;
    goto L_29B5863;
L_29B5863:
    eax = (uint32_t)(logic32(0, &f));
    goto L_29B5869;
L_29B5867:
    eax = (uint32_t)(edi);
L_29B5869:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B586D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B586D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x29B5893u; SPILL(); f_29A1B1C(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B58ABu; SPILL(); f_29A9976(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B58B8u; SPILL(); f_29B654B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_29B58EC;
    goto L_29B58C1;
L_29B58C1:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B58D7;
    goto L_29B58C6;
L_29B58C6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_29B58D2;
    goto L_29B58CB;
L_29B58CB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B58D2:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_29B58D4:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_29B5906;
L_29B58D7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_29B58F8;
    goto L_29B58DC;
L_29B58DC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_29B58E8;
    goto L_29B58E1;
L_29B58E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B58E8:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_29B58D4;
L_29B58EC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29B58DC;
    goto L_29B58F2;
L_29B58F2:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_29B58C6;
    goto L_29B58F8;
L_29B58F8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_29B5904;
    goto L_29B58FD;
L_29B58FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B5904:
    eax = (uint32_t)(logic32(0, &f));
L_29B5906:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B5913u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B5915(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5915:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x29B593Bu; SPILL(); f_29A1B1C(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5953u; SPILL(); f_29A9976(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5960u; SPILL(); f_29B6A9C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_29B5994;
    goto L_29B5969;
L_29B5969:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_29B597F;
    goto L_29B596E;
L_29B596E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_29B597A;
    goto L_29B5973;
L_29B5973:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B597A:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_29B597C:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_29B59AE;
L_29B597F:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_29B59A0;
    goto L_29B5984;
L_29B5984:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_29B5990;
    goto L_29B5989;
L_29B5989:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B5990:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_29B597C;
L_29B5994:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_29B5984;
    goto L_29B599A;
L_29B599A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_29B596E;
    goto L_29B59A0;
L_29B59A0:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_29B59AC;
    goto L_29B59A5;
L_29B59A5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_29B59AC:
    eax = (uint32_t)(logic32(0, &f));
L_29B59AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B59BBu; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B59BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B59BD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_29B59E9;
    goto L_29B59D3;
L_29B59D3:
    esp -= 4; M32(esp) = 0x29B59D8u; SPILL(); f_29A992D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_29B59DD:
    esp -= 4; M32(esp) = 0x29B59E2u; SPILL(); f_29A2537(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_29B5A6C;
L_29B59E9:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_29B59D3;
    goto L_29B59EE;
L_29B59EE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_29B59F9;
    goto L_29B59F7;
L_29B59F7:
    eax = (uint32_t)(edx);
L_29B59F9:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_29B5A0D;
    goto L_29B59FF;
L_29B59FF:
    esp -= 4; M32(esp) = 0x29B5A04u; SPILL(); f_29A992D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_29B59DD;
L_29B5A0D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_29B5A34;
    goto L_29B5A1A;
L_29B5A1A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_29B5A26;
    goto L_29B5A20;
L_29B5A20:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_29B5A29;
L_29B5A26:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_29B5A29:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_29B5A1A;
    goto L_29B5A31;
L_29B5A31:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_29B5A34:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_29B5A4D;
    goto L_29B5A3B;
L_29B5A3B:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_29B5A4D;
    goto L_29B5A40;
L_29B5A40:
    goto L_29B5A45;
L_29B5A42:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_29B5A45:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_29B5A42;
    goto L_29B5A4B;
L_29B5A4B:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_29B5A4D:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_29B5A57;
    goto L_29B5A52;
L_29B5A52:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_29B5A69;
L_29B5A57:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5A5Du; SPILL(); f_29ADE50(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5A66u; SPILL(); f_29A4C00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_29B5A69:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_29B5A6C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B5A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5A70:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x7FFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & edx), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(((uint16_t)ebx));
    esi = (uint32_t)((uint32_t)0x80000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_29B5AC0;
    goto L_29B5AAD;
L_29B5AAD:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_29B5AB9;
    goto L_29B5AB1;
L_29B5AB1:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C00u, &f));
    goto L_29B5AE1;
L_29B5AB9:
    edi = (uint32_t)((uint32_t)0x7FFFu);
    goto L_29B5AE4;
L_29B5AC0:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_29B5AD8;
    goto L_29B5AC6;
L_29B5AC6:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_29B5AD8;
    goto L_29B5ACA;
L_29B5ACA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_29B5B1A;
L_29B5AD8:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C01u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_29B5AE1:
    edi = (uint32_t)(((uint16_t)ebx));
L_29B5AE4:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    goto L_29B5B0C;
L_29B5AF9:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
L_29B5B0C:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_29B5AF9;
    goto L_29B5B15;
L_29B5B15:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_29B5B1A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_29B5B23(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5B23:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5B4Eu; SPILL(); f_29B5A70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x11u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edi = (uint32_t)(esp);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M16(edi) = M16(esi); esi += (c->df ? -2 : 2); edi += (c->df ? -2 : 2);
    esp -= 4; M32(esp) = 0x29B5B69u; SPILL(); f_29B9B83(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFE2u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5B89u; SPILL(); f_29AD66B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_29B5BA4;
    goto L_29B5B90;
L_29B5B90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x29B5BA2u; SPILL(); f_29A17D7(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_29B5BA4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5BB0u; SPILL(); f_29A24E5(c); RELOAD();
    SPILL(); rt_int3(c, 0x29B5BB0u);
    { SPILL(); rt_call(c, 0x29B5BB1u); return; }
}

void f_29B5BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5BC0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_29B5BE4;
    goto L_29B5BCF;
L_29B5BCF:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_29B5BE4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_29B5C00;
    goto L_29B5BEC;
L_29B5BEC:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_29B5C00:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_29B5C2C;
    goto L_29B5C04;
L_29B5C04:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x18u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_29B5C73;
L_29B5C2C:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_29B5C3A:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_29B5C3A;
    goto L_29B5C46;
L_29B5C46:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_29B5C68;
    goto L_29B5C5A;
L_29B5C5A:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_29B5C68;
    goto L_29B5C60;
L_29B5C60:
    if (f.cf) goto L_29B5C71;
    goto L_29B5C62;
L_29B5C62:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_29B5C71;
    goto L_29B5C68;
L_29B5C68:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_29B5C71:
    ebx = (uint32_t)(logic32(0, &f));
L_29B5C73:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_29B5C85;
    goto L_29B5C7E;
L_29B5C7E:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_29B5C85:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_29B5C99;
    goto L_29B5C92;
L_29B5C92:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_29B5C99:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_29B5CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5CA0:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_29B5CBA;
    goto L_29B5CA5;
L_29B5CA5:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_29B5CB0;
    goto L_29B5CAA;
L_29B5CAA:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_29B5CB0:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_29B5CBA:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_29B5CBF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5CBF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x29B5CC6u; SPILL(); f_29A8767(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_29B5CC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_29B5CC8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    esp = (uint32_t)(sub32(esp, M32((uint32_t)(esp + 0xCu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    ebp = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2A25768u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

