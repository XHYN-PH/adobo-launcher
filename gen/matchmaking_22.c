#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B48630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48630:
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
L_2B48644:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B48653;
    goto L_2B4864A;
L_2B4864A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_2B48644;
L_2B48653:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2B4865C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B4866E;
    goto L_2B48665;
L_2B48665:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_2B4865C;
    goto L_2B4866E;
L_2B4866E:
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B48680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48680:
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
L_2B48694:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B486A3;
    goto L_2B4869A;
L_2B4869A:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_2B48694;
L_2B486A3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(edi);
L_2B486A8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2B486BA;
    goto L_2B486AE;
L_2B486AE:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_2B486A8;
    goto L_2B486B7;
L_2B486B7:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
L_2B486BA:
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B486C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B486C0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B486DEu; SPILL(); f_2B4CBFA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2B486F7;
    goto L_2B486E6;
L_2B486E6:
    esp -= 4; M32(esp) = 0x2B486EBu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B486F1:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(edi);
    goto L_2B48741;
L_2B486F7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F04Cu)); esp -= 4; M32(esp) = 0x2B48708u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2B48722;
    goto L_2B4870F;
L_2B4870F:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B48715u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48722;
    goto L_2B48719;
L_2B48719:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4871Fu; SPILL(); f_2B3D5B3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B486F1;
L_2B48722:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B80240u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x4u));
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) & (uint8_t)0xFDu), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B48741:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B48745(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48745:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62E88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48751u; SPILL(); f_2B3E960(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B4877E;
    goto L_2B48762;
L_2B48762:
    esp -= 4; M32(esp) = 0x2B48767u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B4876Fu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B48775:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(ebx);
    goto L_2B4881F;
L_2B4877E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B4878A;
    goto L_2B48782;
L_2B48782:
    (void)sub32(eax, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (f.cf) goto L_2B487A4;
    goto L_2B4878A;
L_2B4878A:
    esp -= 4; M32(esp) = 0x2B4878Fu; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B48797u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B487A2u; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B48775;
L_2B487A4:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(ecx*4 + 0x2B80240u));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + esi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2B4878A;
    goto L_2B487C4;
L_2B487C4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B487CAu; SPILL(); f_2B4CC63(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B487F4;
    goto L_2B487D8;
L_2B487D8:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B487E9u; SPILL(); f_2B486C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    goto L_2B4880D;
L_2B487F4:
    esp -= 4; M32(esp) = 0x2B487F9u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B48804u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ebx));
L_2B4880D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B48819u; SPILL(); f_2B48825(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_2B4881F:
    esp -= 4; M32(esp) = 0x2B48824u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B48825(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48825:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4882Du; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4882F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4882F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1AE4u);
    esp -= 4; M32(esp) = 0x2B4883Eu; SPILL(); f_2B3C3C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE534u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), edi, &f);
    if (!f.zf) goto L_2B48870;
    goto L_2B48869;
L_2B48869:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B48F1E;
L_2B48870:
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2B48893;
    goto L_2B48874;
L_2B48874:
    esp -= 4; M32(esp) = 0x2B48879u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2B48880u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B4888Bu; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B48F1E;
L_2B48893:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + edi + 0x24u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sar8(((uint8_t)ecx), (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFE524u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFE53Fu)) = (uint8_t)(((uint8_t)ecx));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (f.zf) goto L_2B488C8;
    goto L_2B488C3;
L_2B488C3:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1u, &f);
    if (!f.zf) goto L_2B488EF;
    goto L_2B488C8;
L_2B488C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(~ecx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B488EF;
    goto L_2B488D2;
L_2B488D2:
    esp -= 4; M32(esp) = 0x2B488D7u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B488DFu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B488EAu; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B48F0C;
L_2B488EF:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B48905;
    goto L_2B488F6;
L_2B488F6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48902u; SPILL(); f_2B486C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2B48905:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4890Bu; SPILL(); f_2B49049(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48BAD;
    goto L_2B48914;
L_2B48914:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2B48BAD;
    goto L_2B48921;
L_2B48921:
    esp -= 4; M32(esp) = 0x2B48926u; SPILL(); f_2B3F71C(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ecx, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE520u));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x2B4F044u)); esp -= 4; M32(esp) = 0x2B48945u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2B48BAF;
    goto L_2B4894F;
L_2B4894F:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_2B4895F;
    goto L_2B48953;
L_2B48953:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_2B48BAF;
    goto L_2B4895F;
L_2B4895F:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F048u)); esp -= 4; M32(esp) = 0x2B48965u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2B48EA5;
    goto L_2B48982;
L_2B48982:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(eax);
L_2B48988:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFE53Fu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_2B48AFD;
    goto L_2B48996;
L_2B48996:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0xAu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub32(TL32((uint32_t)(eax + 0x38u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B489CB;
    goto L_2B489B6;
L_2B489B6:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x34u)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)(((uint8_t)edx));
    M8((uint32_t)(ebp + 0xFFFFFFF5u)) = (uint8_t)(((uint8_t)ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x38u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_2B48A16;
L_2B489CB:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B489D4u; SPILL(); f_2B3FCB3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48A13;
    goto L_2B489D9;
L_2B489D9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_2B48B94;
    goto L_2B489EF;
L_2B489EF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B489FEu; SPILL(); f_2B47E19(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B48E9C;
    goto L_2B48A0A;
L_2B48A0A:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    goto L_2B48A2E;
L_2B48A13:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_2B48A16:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48A22u; SPILL(); f_2B47E19(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B48E9C;
    goto L_2B48A2E;
L_2B48A2E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE544u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE520u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE540u)), &f));
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B4u)); esp -= 4; M32(esp) = 0x2B48A55u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B48E9C;
    goto L_2B48A5F;
L_2B48A5F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F02Cu)); esp -= 4; M32(esp) = 0x2B48A7Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48E90;
    goto L_2B48A86;
L_2B48A86:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE530u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f);
    if ((f.sf != f.of)) goto L_2B48E9C;
    goto L_2B48AA6;
L_2B48AA6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B48B80;
    goto L_2B48AB3;
L_2B48AB3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE52Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M8((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint8_t)((uint8_t)0xDu);
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F02Cu)); esp -= 4; M32(esp) = 0x2B48AD7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48E90;
    goto L_2B48ADF;
L_2B48ADF:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_2B48E9C;
    goto L_2B48AEC;
L_2B48AEC:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    goto L_2B48B80;
L_2B48AFD:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2B48B05;
    goto L_2B48B01;
L_2B48B01:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2B48B26;
    goto L_2B48B05;
L_2B48B05:
    esi = (uint32_t)(TL16((uint32_t)(ebx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, (uint32_t)0xAu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFE51Cu)) = (uint32_t)(ecx);
L_2B48B26:
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2B48B2E;
    goto L_2B48B2A;
L_2B48B2A:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2B48B80;
    goto L_2B48B2E;
L_2B48B2E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48B39u; SPILL(); f_2B4CD29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_2B48E90;
    goto L_2B48B47;
L_2B48B47:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x2u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE51Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B48B80;
    goto L_2B48B57;
L_2B48B57:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B48B66u; SPILL(); f_2B4CD29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFE544u)), &f);
    if (!f.zf) goto L_2B48E90;
    goto L_2B48B74;
L_2B48B74:
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_2B48B80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), eax, &f);
    if (f.cf) goto L_2B48988;
    goto L_2B48B8F;
L_2B48B8F:
    goto L_2B48E9C;
L_2B48B94:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE538u)), &f));
    TS8((uint32_t)(edi + ecx + 0x34u), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi + ecx + 0x38u), (uint32_t)(eax));
    goto L_2B48E9C;
L_2B48BAD:
    ecx = (uint32_t)(logic32(0, &f));
L_2B48BAF:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2B48E5D;
    goto L_2B48BBC;
L_2B48BBC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2B48C77;
    goto L_2B48BCF;
L_2B48BCF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2B48EDB;
    goto L_2B48BDE;
L_2B48BDE:
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
L_2B48BEE:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2B48C19;
    goto L_2B48BF3;
L_2B48BF3:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub8(((uint8_t)edx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_2B48C0D;
    goto L_2B48C02;
L_2B48C02:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2B48C0D:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x13FFu, &f);
    if (f.cf) goto L_2B48BEE;
    goto L_2B48C19;
L_2B48C19:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F02Cu)); esp -= 4; M32(esp) = 0x2B48C45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48E90;
    goto L_2B48C4D;
L_2B48C4D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2B48E9C;
    goto L_2B48C61;
L_2B48C61:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2B48BDE;
    goto L_2B48C72;
L_2B48C72:
    goto L_2B48E9C;
L_2B48C77:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFE53Fu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_2B48D51;
    goto L_2B48C84;
L_2B48C84:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2B48EDB;
    goto L_2B48C93;
L_2B48C93:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B48CAB:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2B48CF3;
    goto L_2B48CB0;
L_2B48CB0:
    edx = (uint32_t)(TL16((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE520u)) = (uint32_t)(ebx);
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2B48CDC;
    goto L_2B48CC2;
L_2B48CC2:
    M32((uint32_t)(ebp + 0xFFFFE530u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE530u)), esi, &f));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE520u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_2B48CDC:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x13FEu, &f);
    if (f.cf) goto L_2B48CAB;
    goto L_2B48CF3;
L_2B48CF3:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE548u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F02Cu)); esp -= 4; M32(esp) = 0x2B48D1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48E90;
    goto L_2B48D27;
L_2B48D27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE538u)), eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_2B48E9C;
    goto L_2B48D3B;
L_2B48D3B:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2B48C93;
    goto L_2B48D4C;
L_2B48D4C:
    goto L_2B48E9C;
L_2B48D51:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.cf || f.zf)) goto L_2B48EDB;
    goto L_2B48D66;
L_2B48D66:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE540u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B48D82:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_2B48DC2;
    goto L_2B48D87;
L_2B48D87:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFE52Cu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE52Cu)), esi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2B48DAB;
    goto L_2B48D9D;
L_2B48D9D:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
L_2B48DAB:
    M32((uint32_t)(ebp + 0xFFFFE540u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFE540u)), esi, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE540u)), (uint32_t)0x6A8u, &f);
    if (f.cf) goto L_2B48D82;
    goto L_2B48DC2;
L_2B48DC2:
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xD55u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B4u)); esp -= 4; M32(esp) = 0x2B48DEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_2B48E90;
    goto L_2B48DF9;
L_2B48DF9:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + esi + 0xFFFFEBF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(edi + eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F02Cu)); esp -= 4; M32(esp) = 0x2B48E20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48E30;
    goto L_2B48E24;
L_2B48E24:
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFE528u)), &f));
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B48DF9;
    goto L_2B48E2E;
L_2B48E2E:
    goto L_2B48E3C;
L_2B48E30:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B48E36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_2B48E3C:
    (void)sub32(ebx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B48E9C;
    goto L_2B48E40;
L_2B48E40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE52Cu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE534u)), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2B48D66;
    goto L_2B48E5B;
L_2B48E5B:
    goto L_2B48E9C;
L_2B48E5D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFE528u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE534u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F02Cu)); esp -= 4; M32(esp) = 0x2B48E77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48E90;
    goto L_2B48E7B;
L_2B48E7B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE528u)));
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFE544u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFE538u)) = (uint32_t)(eax);
    goto L_2B48E9C;
L_2B48E90:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B48E96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFE544u)) = (uint32_t)(eax);
L_2B48E9C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE538u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B48F11;
    goto L_2B48EA5;
L_2B48EA5:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B48EDB;
    goto L_2B48EAE;
L_2B48EAE:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFE544u)), esi, &f);
    if (!f.zf) goto L_2B48ECD;
    goto L_2B48EB9;
L_2B48EB9:
    esp -= 4; M32(esp) = 0x2B48EBEu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B48EC9u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(esi));
    goto L_2B48F0C;
L_2B48ECD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFE544u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48ED8u; SPILL(); f_2B3D5B3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B48F0C;
L_2B48EDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE524u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + eax + 0x4u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B48EF9;
    goto L_2B48EEA;
L_2B48EEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE534u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x1Au, &f);
    if (!f.zf) goto L_2B48EF9;
    goto L_2B48EF5;
L_2B48EF5:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B48F1D;
L_2B48EF9:
    esp -= 4; M32(esp) = 0x2B48EFEu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    esp -= 4; M32(esp) = 0x2B48F09u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
L_2B48F0C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B48F1D;
L_2B48F11:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFE538u)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFE530u)), &f));
L_2B48F1D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B48F1E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B48F2Au; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B48F2C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48F2C:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62EA8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48F38u; SPILL(); f_2B3E960(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B48F5B;
    goto L_2B48F40;
L_2B48F40:
    esp -= 4; M32(esp) = 0x2B48F45u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B48F4Du; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B48F53:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B48FEF;
L_2B48F5B:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_2B48F67;
    goto L_2B48F5F;
L_2B48F5F:
    (void)sub32(ebx, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (f.cf) goto L_2B48F81;
    goto L_2B48F67;
L_2B48F67:
    esp -= 4; M32(esp) = 0x2B48F6Cu; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x2B48F74u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B48F7Fu; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B48F53;
L_2B48F81:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_2B48F67;
    goto L_2B48FA1;
L_2B48FA1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48FA7u; SPILL(); f_2B4CC63(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B48FC9;
    goto L_2B48FB5;
L_2B48FB5:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48FC1u; SPILL(); f_2B4882F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_2B48FE0;
L_2B48FC9:
    esp -= 4; M32(esp) = 0x2B48FCEu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B48FD9u; SPILL(); f_2B3D5A0(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2B48FE0:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B48FECu; SPILL(); f_2B48FF8(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2B48FEF:
    esp -= 4; M32(esp) = 0x2B48FF4u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B48FF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48FF5:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48FFEu; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B48FF8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48FF8:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48FFEu; SPILL(); f_2B4CD02(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49000:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    TS32((uint32_t)(0x2B7F204u), (uint32_t)(inc32(TL32((uint32_t)(0x2B7F204u)), &f)));
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49015u; SPILL(); f_2B07670(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4902D;
    goto L_2B49020;
L_2B49020:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x1000u));
    goto L_2B4903E;
L_2B4902D:
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x2u));
L_2B4903E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49049(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49049:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_2B49065;
    goto L_2B49056;
L_2B49056:
    esp -= 4; M32(esp) = 0x2B4905Bu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_2B49061:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49065:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_2B49071;
    goto L_2B49069;
L_2B49069:
    (void)sub32(eax, TL32((uint32_t)(0x2B8022Cu)), &f);
    if (f.cf) goto L_2B49083;
    goto L_2B49071;
L_2B49071:
    esp -= 4; M32(esp) = 0x2B49076u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x2B49081u; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B49061;
L_2B49083:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x2B80240u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x40u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4909F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4909F:
    eax = (uint32_t)((uint32_t)0x2B68220u);
    esp += 4; SPILL(); return;
}

void f_2B490A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B490A5:
    eax = (uint32_t)(TL32((uint32_t)(0x2B80220u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B490B9;
    goto L_2B490B2;
L_2B490B2:
    eax = (uint32_t)((uint32_t)0x200u);
    goto L_2B490BF;
L_2B490B9:
    (void)sub32(eax, esi, &f);
    if ((f.sf == f.of)) goto L_2B490C4;
    goto L_2B490BD;
L_2B490BD:
    eax = (uint32_t)(esi);
L_2B490BF:
    TS32((uint32_t)(0x2B80220u), (uint32_t)(eax));
L_2B490C4:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B490CCu; SPILL(); f_2B07690(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2B7F214u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B490F5;
    goto L_2B490D7;
L_2B490D7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B80220u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B490E5u; SPILL(); f_2B07690(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2B7F214u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B490F5;
    goto L_2B490F0;
L_2B490F0:
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B490F5:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x2B68220u);
    goto L_2B49103;
L_2B490FE:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F214u)));
L_2B49103:
    TS32((uint32_t)(edx + eax), (uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x2B684A0u, &f);
    if ((f.sf != f.of)) goto L_2B490FE;
    goto L_2B49114;
L_2B49114:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x2B68230u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2B4911F:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x2B80240u)));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B49143;
    goto L_2B4913B;
L_2B4913B:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_2B49143;
    goto L_2B4913F;
L_2B4913F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B49145;
    goto L_2B49143;
L_2B49143:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
L_2B49145:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0x2B68290u, &f);
    if ((f.sf != f.of)) goto L_2B4911F;
    goto L_2B49151;
L_2B49151:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49156(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49156:
    esp -= 4; M32(esp) = 0x2B4915Bu; SPILL(); f_2B4CF91(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x2B7EEECu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B49169;
    goto L_2B49164;
L_2B49164:
    esp -= 4; M32(esp) = 0x2B49169u; SPILL(); f_2B4CD6B(c); RELOAD();
L_2B49169:
    { uint32_t v_ = TL32((uint32_t)(0x2B7F214u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49174u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49176(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49176:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x2B68220u);
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_2B491AA;
    goto L_2B49188;
L_2B49188:
    (void)sub32(esi, (uint32_t)0x2B68480u, &f);
    if ((!f.cf && !f.zf)) goto L_2B491AA;
    goto L_2B49190;
L_2B49190:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B491A0u; SPILL(); f_2B44B10(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B491B4;
L_2B491AA:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F058u)); esp -= 4; M32(esp) = 0x2B491B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B491B4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B491B7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B491B7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_2B491DA;
    goto L_2B491C4;
L_2B491C4:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B491CDu; SPILL(); f_2B44B10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | (uint32_t)0x8000u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B491DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F058u)); esp -= 4; M32(esp) = 0x2B491E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B491E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B491E9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x2B68220u);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_2B49219;
    goto L_2B491FA;
L_2B491FA:
    (void)sub32(eax, (uint32_t)0x2B68480u, &f);
    if ((!f.cf && !f.zf)) goto L_2B49219;
    goto L_2B49201;
L_2B49201:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49216u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49219:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F05Cu)); esp -= 4; M32(esp) = 0x2B49223u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49225(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49225:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(ecx, (uint32_t)0x14u, &f);
    if ((f.sf == f.of)) goto L_2B49248;
    goto L_2B49235;
L_2B49235:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) & (uint32_t)0xFFFF7FFFu), &f)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49245u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49248:
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F05Cu)); esp -= 4; M32(esp) = 0x2B49252u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49254(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49254:
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2B7F208u)), eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
}

void f_2B4926A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4926A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_2B49292;
    goto L_2B49281;
L_2B49281:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2B49292;
    goto L_2B49285;
L_2B49285:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B4928E;
    goto L_2B4928C;
L_2B4928C:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2B4928E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B4930D;
L_2B49292:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B4929C;
    goto L_2B49299;
L_2B49299:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2B4929C:
    (void)sub32(edi, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_2B492B7;
    goto L_2B492A4;
L_2B492A4:
    esp -= 4; M32(esp) = 0x2B492A9u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B492B3u; SPILL(); f_2B39E54(c); RELOAD();
L_2B492B3:
    eax = (uint32_t)(esi);
    goto L_2B4930D;
L_2B492B7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2B492C2u; SPILL(); f_2B39709(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2B4935E;
    goto L_2B492CE;
L_2B492CE:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_2B49312;
    goto L_2B492DC;
L_2B492DC:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B492EF;
    goto L_2B492E0;
L_2B492E0:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2B492EF;
    goto L_2B492E4;
L_2B492E4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B492ECu; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_2B492EF:
    esp -= 4; M32(esp) = 0x2B492F4u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    esp -= 4; M32(esp) = 0x2B492FFu; SPILL(); f_2B3D58D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B4930D;
    goto L_2B49306;
L_2B49306:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B4930D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B49312:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B4933C;
    goto L_2B49316;
L_2B49316:
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2B4933A;
    goto L_2B4931A;
L_2B4931A:
    esp -= 4; M32(esp) = 0x2B4931Fu; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B49329u; SPILL(); f_2B39E54(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B492B3;
    goto L_2B4932E;
L_2B4932E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2B492B3;
L_2B4933A:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
L_2B4933C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B49349;
    goto L_2B49343;
L_2B49343:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
L_2B49349:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B4928E;
    goto L_2B49352;
L_2B49352:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2B4928E;
L_2B4935E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ebx);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B4u)); esp -= 4; M32(esp) = 0x2B49378u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B49390;
    goto L_2B4937C;
L_2B4937C:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_2B492EF;
    goto L_2B49385;
L_2B49385:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2B49349;
    goto L_2B4938C;
L_2B4938C:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_2B49349;
L_2B49390:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B49396u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_2B492EF;
    goto L_2B4939F;
L_2B4939F:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B4931A;
    goto L_2B493A7;
L_2B493A7:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2B4931A;
    goto L_2B493AF;
L_2B493AF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B493B7u; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B4931A;
}

void f_2B493BF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B493BF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B493D7u; SPILL(); f_2B4926A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B493DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B493DC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2B493EFu; SPILL(); f_2B39709(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x1Du)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_2B4941D;
    goto L_2B493FF;
L_2B493FF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B49417;
    goto L_2B49405;
L_2B49405:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x10u))), &f));
    goto L_2B49419;
L_2B49417:
    eax = (uint32_t)(logic32(0, &f));
L_2B49419:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B49420;
    goto L_2B4941D;
L_2B4941D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_2B49420:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B4942D;
    goto L_2B49426;
L_2B49426:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B4942D:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4942F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4942F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49442u; SPILL(); f_2B493DC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49447(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49447:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(ecx));
    if (f.zf) goto L_2B494D6;
    goto L_2B49484;
L_2B49484:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B494CA;
    goto L_2B49487;
L_2B49487:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B494BE;
    goto L_2B4948A;
L_2B4948A:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B494B2;
    goto L_2B4948D;
L_2B4948D:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B494D6;
    goto L_2B49490;
L_2B49490:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B494A7;
    goto L_2B49494;
L_2B49494:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2B49540;
    goto L_2B4949B;
L_2B4949B:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x10u));
    goto L_2B494E0;
L_2B494A7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    goto L_2B49540;
L_2B494B2:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x12u));
    goto L_2B494E0;
L_2B494BE:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x11u));
    goto L_2B494E0;
L_2B494CA:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x4u));
    goto L_2B494E0;
L_2B494D6:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x8u));
L_2B494E0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B494F0u; SPILL(); f_2B49A8F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B49540;
    goto L_2B494F7;
L_2B494F7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_2B4950F;
    goto L_2B494FF;
L_2B494FF:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_2B4950F;
    goto L_2B49504;
L_2B49504:
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_2B4950F;
    goto L_2B49509;
L_2B49509:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)) & (uint32_t)0xFFFFFFFEu), &f)));
    goto L_2B49521;
L_2B4950F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    MF64((uint32_t)(ebp + 0xFFFFFFB0u)) = ST(0); fpop(c);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(ecx));
L_2B49521:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4953Du; SPILL(); f_2B49A6C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2B49540:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49550u; SPILL(); f_2B49EB4(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x8u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B4956B;
    goto L_2B49557;
L_2B49557:
    (void)sub32(TL32((uint32_t)(0x2B684C8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B4956B;
    goto L_2B49560;
L_2B49560:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49566u; SPILL(); f_2B4978D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B49573;
    goto L_2B4956B;
L_2B4956B:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49572u; SPILL(); f_2B49C73(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B49573:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B4957Fu; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49586(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49586:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ST(0) = fround(c, ST(0));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4959A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4959A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)((uint32_t)0x7FF0u);
    ecx = (uint32_t)(eax);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ecx)), &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B495DF;
    goto L_2B495B2;
L_2B495B2:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B495BFu; SPILL(); f_2B49664(c); RELOAD();
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_2B495D8;
    goto L_2B495C4;
L_2B495C4:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B495D3;
    goto L_2B495C7;
L_2B495C7:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B495CF;
    goto L_2B495CA;
L_2B495CA:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B495CF:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_2B495D5;
L_2B495D3:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_2B495D5:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B495D8:
    eax = (uint32_t)((uint32_t)0x200u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B495DF:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_2B4960B;
    goto L_2B495EE;
L_2B495EE:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_2B495FD;
    goto L_2B495F7;
L_2B495F7:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4960B;
    goto L_2B495FD;
L_2B495FD:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF90u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4960B:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    eax = (uint32_t)(ecx);
    if (f.pf) goto L_2B49627;
    goto L_2B4961B;
L_2B4961B:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49627:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF08u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x100u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49637(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49637:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3FEu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x800Fu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)eax));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B49664(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49664:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x7FF00000u, &f);
    if (!f.zf) goto L_2B4967E;
    goto L_2B49674;
L_2B49674:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2B49691;
    goto L_2B49679;
L_2B49679:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4967E:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0xFFF00000u, &f);
    if (!f.zf) goto L_2B49691;
    goto L_2B49687;
L_2B49687:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2B49691;
    goto L_2B4968C;
L_2B4968C:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_2B4968E:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49691:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)((uint32_t)0x7FF8u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B496AA;
    goto L_2B496A6;
L_2B496A6:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_2B4968E;
L_2B496AA:
    eax = (uint32_t)((uint32_t)0x7FF0u);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B496C6;
    goto L_2B496B4;
L_2B496B4:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x7FFFFu), &f);
    if (!f.zf) goto L_2B496C2;
    goto L_2B496BD;
L_2B496BD:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (f.zf) goto L_2B496C6;
    goto L_2B496C2;
L_2B496C2:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2B4968E;
L_2B496C6:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B496CA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B496CA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    { double v_ = ST(0); fpush(c, v_); }
    fcompare(c, ST(0), ST(2)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_2B496E8;
    goto L_2B496E1;
L_2B496E1:
    edx = (uint32_t)(logic32(0, &f));
    goto L_2B49786;
L_2B496E8:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f);
    if (!f.zf) goto L_2B49760;
    goto L_2B496F5;
L_2B496F5:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_2B49703;
    goto L_2B496FE;
L_2B496FE:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if (f.zf) goto L_2B49760;
    goto L_2B49703;
L_2B49703:
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x8u))); fpop(c);
    edx = (uint32_t)((uint32_t)0xFFFFFC03u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2B49717;
    goto L_2B49712;
L_2B49712:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2B4972F;
L_2B49717:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B4972F;
L_2B4971B:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xCu)), (uint8_t)0x1u, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0x8u)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_2B4972B;
    goto L_2B49727;
L_2B49727:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) | (uint32_t)0x1u), &f));
L_2B4972B:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(dec32(edx, &f));
L_2B4972F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xEu)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B4971B;
    goto L_2B49735;
L_2B49735:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFFEFu);
    M16((uint32_t)(ebp + 0xEu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xEu)) & ((uint16_t)esi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2B4974D;
    goto L_2B49744;
L_2B49744:
    eax = (uint32_t)((uint32_t)0x8000u);
    M16((uint32_t)(ebp + 0xEu)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xEu)) | ((uint16_t)eax)), &f));
L_2B4974D:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B4975Bu; SPILL(); f_2B49637(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2B49786;
L_2B49760:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B49770u; SPILL(); f_2B49637(c); RELOAD();
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7FFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x3FEu, &f));
L_2B49786:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4978D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4978D:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2B49790(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49790:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B497C4;
    goto L_2B497B7;
L_2B497B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC000008Fu);
L_2B497C4:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B497D7;
    goto L_2B497C9;
L_2B497C9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x2u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000093u);
L_2B497D7:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2B497E9;
    goto L_2B497DB;
L_2B497DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x4u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000091u);
L_2B497E9:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B497FC;
    goto L_2B497EE;
L_2B497EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x8u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC000008Eu);
L_2B497FC:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B4980F;
    goto L_2B49801;
L_2B49801:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x10u), &f)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0xC0000090u);
L_2B4980F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x10u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x4u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax + 0x8u))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) ^ ecx), &f)));
    esp -= 4; M32(esp) = 0x2B49873u; SPILL(); f_2B49E93(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B4987E;
    goto L_2B49877;
L_2B49877:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x10u), &f)));
L_2B4987E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B49889;
    goto L_2B49882;
L_2B49882:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x8u), &f)));
L_2B49889:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B49894;
    goto L_2B4988D;
L_2B4988D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x4u), &f)));
L_2B49894:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B4989F;
    goto L_2B49898;
L_2B49898:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x2u), &f)));
L_2B4989F:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B498A9;
    goto L_2B498A3;
L_2B498A3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | ebx), &f)));
L_2B498A9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_2B498E9;
    goto L_2B498B4;
L_2B498B4:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2B498DD;
    goto L_2B498BB;
L_2B498BB:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_2B498CE;
    goto L_2B498C2;
L_2B498C2:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2B498EF;
    goto L_2B498C6;
L_2B498C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0x3u), &f)));
    goto L_2B498EF;
L_2B498CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFEu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_2B498D9:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_2B498EF;
L_2B498DD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    goto L_2B498D9;
L_2B498E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFFFFFFCu), &f)));
L_2B498EF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_2B4991A;
    goto L_2B498FA;
L_2B498FA:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_2B4990D;
    goto L_2B49901;
L_2B49901:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2B49927;
    goto L_2B49905;
L_2B49905:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFFFFFE3u), &f)));
    goto L_2B49927;
L_2B4990D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE7u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
    goto L_2B49925;
L_2B4991A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFEBu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_2B49925:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_2B49927:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFE0u), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) ^ ecx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) | ebx), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), edi, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    if (f.zf) goto L_2B49971;
    goto L_2B4994B;
L_2B4994B:
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) & (uint32_t)0xFFFFFFE1u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) | ebx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) & (uint32_t)0xFFFFFFE1u), &f)));
    fpush(c, (double)MF32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    goto L_2B499A5;
L_2B49971:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(eax + 0x10u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) | ebx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(ecx));
    fpush(c, MF64((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(eax + 0x50u)) = ST(0); fpop(c);
L_2B499A5:
    esp -= 4; M32(esp) = 0x2B499AAu; SPILL(); f_2B49EA3(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F064u)); esp -= 4; M32(esp) = 0x2B499BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B499C6;
    goto L_2B499C3;
L_2B499C3:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFEu), &f)));
L_2B499C6:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B499CF;
    goto L_2B499CC;
L_2B499CC:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFBu), &f)));
L_2B499CF:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B499D8;
    goto L_2B499D5;
L_2B499D5:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFF7u), &f)));
L_2B499D8:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B499E1;
    goto L_2B499DE;
L_2B499DE:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFEFu), &f)));
L_2B499E1:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B499E9;
    goto L_2B499E6;
L_2B499E6:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFDFu), &f)));
L_2B499E9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    edx = (uint32_t)((uint32_t)0xFFFFF3FFu);
    if (f.zf) goto L_2B49A28;
    goto L_2B499F9;
L_2B499F9:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B49A1A;
    goto L_2B499FC;
L_2B499FC:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B49A0A;
    goto L_2B499FF;
L_2B499FF:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2B49A2A;
    goto L_2B49A02;
L_2B49A02:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xC00u), &f)));
    goto L_2B49A2A;
L_2B49A0A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFBFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_2B49A16:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2B49A2A;
L_2B49A1A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF7FFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    goto L_2B49A16;
L_2B49A28:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
L_2B49A2A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_2B49A4B;
    goto L_2B49A36;
L_2B49A36:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B49A40;
    goto L_2B49A39;
L_2B49A39:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2B49A56;
    goto L_2B49A3C;
L_2B49A3C:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_2B49A56;
L_2B49A40:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x200u), &f));
    goto L_2B49A54;
L_2B49A4B:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x300u), &f));
L_2B49A54:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B49A56:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ebx, &f);
    if (f.zf) goto L_2B49A62;
    goto L_2B49A5B;
L_2B49A5B:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x50u)));
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    goto L_2B49A67;
L_2B49A62:
    fpush(c, MF64((uint32_t)(ecx + 0x50u)));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
L_2B49A67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49A6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49A6C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49A8Au; SPILL(); f_2B49790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49A8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49A8F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B49ABF;
    goto L_2B49AAB;
L_2B49AAB:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B49ABF;
    goto L_2B49AB0;
L_2B49AB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49AB6u; SPILL(); f_2B49EDF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF7u), &f));
    goto L_2B49C51;
L_2B49ABF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B49AD9;
    goto L_2B49AC3;
L_2B49AC3:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B49AD9;
    goto L_2B49AC9;
L_2B49AC9:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49AD0u; SPILL(); f_2B49EDF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFBu), &f));
    goto L_2B49C51;
L_2B49AD9:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2B49B7B;
    goto L_2B49AE1;
L_2B49AE1:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B49B7B;
    goto L_2B49AEB;
L_2B49AEB:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49AF2u; SPILL(); f_2B49EDF(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_2B49B53;
    goto L_2B49AFF;
L_2B49AFF:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_2B49B3D;
    goto L_2B49B06;
L_2B49B06:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_2B49B27;
    goto L_2B49B0D;
L_2B49B0D:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2B49B73;
    goto L_2B49B11;
L_2B49B11:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, MF64((uint32_t)(0x2B684B0u)));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2B49B71;
    goto L_2B49B25;
L_2B49B25:
    goto L_2B49B6F;
L_2B49B27:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_2B49B61;
    goto L_2B49B35;
L_2B49B35:
    fpush(c, MF64((uint32_t)(0x2B684B0u)));
    goto L_2B49B6F;
L_2B49B3D:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2B49B69;
    goto L_2B49B4B;
L_2B49B4B:
    fpush(c, MF64((uint32_t)(0x2B684B0u)));
    goto L_2B49B71;
L_2B49B53:
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_2B49B69;
    goto L_2B49B61;
L_2B49B61:
    fpush(c, MF64((uint32_t)(0x2B684A0u)));
    goto L_2B49B71;
L_2B49B69:
    fpush(c, MF64((uint32_t)(0x2B684A0u)));
L_2B49B6F:
    ST(0) = -ST(0);
L_2B49B71:
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
L_2B49B73:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFEu), &f));
    goto L_2B49C51;
L_2B49B7B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B49C51;
    goto L_2B49B83;
L_2B49B83:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B49C51;
    goto L_2B49B8D;
L_2B49B8D:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B49B95;
    goto L_2B49B93;
L_2B49B93:
    esi = (uint32_t)(ebx);
L_2B49B95:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(edi)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_2B49C3B;
    goto L_2B49BAA;
L_2B49BAA:
    fpush(c, MF64((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x2B49BBAu; SPILL(); f_2B496CA(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFA00u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, (uint32_t)0xFFFFFBCEu, &f);
    if ((f.sf == f.of)) goto L_2B49BDE;
    goto L_2B49BD1;
L_2B49BD1:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(ebx);
    ST(0) = ST(0) * MF64((uint32_t)(0x2B55780u));
    goto L_2B49C31;
L_2B49BDE:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0xFFFFFFECu))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_2B49BEE;
    goto L_2B49BEA;
L_2B49BEA:
    edx = (uint32_t)(ebx);
    goto L_2B49BF0;
L_2B49BEE:
    edx = (uint32_t)(logic32(0, &f));
L_2B49BF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFFC03u);
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_2B49C28;
    goto L_2B49C06;
L_2B49C06:
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_2B49C08:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B49C13;
    goto L_2B49C0D;
L_2B49C0D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B49C13;
    goto L_2B49C11;
L_2B49C11:
    esi = (uint32_t)(ebx);
L_2B49C13:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_2B49C22;
    goto L_2B49C1B;
L_2B49C1B:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) | (uint32_t)0x80000000u), &f));
L_2B49C22:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_2B49C08;
    goto L_2B49C28;
L_2B49C28:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B49C34;
    goto L_2B49C2C;
L_2B49C2C:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    ST(0) = -ST(0);
L_2B49C31:
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
L_2B49C34:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFECu)));
    MF64((uint32_t)(edi)) = ST(0); fpop(c);
    goto L_2B49C3D;
L_2B49C3B:
    esi = (uint32_t)(ebx);
L_2B49C3D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B49C4A;
    goto L_2B49C42;
L_2B49C42:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49C49u; SPILL(); f_2B49EDF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B49C4A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0xFFFFFFFDu), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B49C51:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B49C68;
    goto L_2B49C57;
L_2B49C57:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B49C68;
    goto L_2B49C5D;
L_2B49C5D:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49C64u; SPILL(); f_2B49EDF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFEFu), &f));
L_2B49C68:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B49C73(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49C73:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2B49C93;
    goto L_2B49C7E;
L_2B49C7E:
    if ((f.zf || f.sf != f.of)) goto L_2B49C9E;
    goto L_2B49C80;
L_2B49C80:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x3u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B49C9E;
    goto L_2B49C86;
L_2B49C86:
    esp -= 4; M32(esp) = 0x2B49C8Bu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49C93:
    esp -= 4; M32(esp) = 0x2B49C98u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_2B49C9E:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49CA0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B49CB0;
    goto L_2B49CAC;
L_2B49CAC:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    goto L_2B49CC7;
L_2B49CB0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B49CB9;
    goto L_2B49CB4;
L_2B49CB4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49CB9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B49CC1;
    goto L_2B49CBD;
L_2B49CBD:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_2B49CC7;
L_2B49CC1:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B49CCA;
    goto L_2B49CC5;
L_2B49CC5:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2B49CC7:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49CCA:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49CD4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49CD4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2B49CDE:
    ecx = (uint32_t)(TL32((uint32_t)(eax*8 + 0x2B684D0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_2B49D4E;
    goto L_2B49CEA;
L_2B49CEA:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((f.sf != f.of)) goto L_2B49CDE;
    goto L_2B49CF0;
L_2B49CF0:
    eax = (uint32_t)(logic32(0, &f));
L_2B49CF2:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B49D57;
    goto L_2B49CF9;
L_2B49CF9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B49D31u; SPILL(); f_2B49EB4(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49D3Au; SPILL(); f_2B4978D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B49D48;
    goto L_2B49D41;
L_2B49D41:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49D47u; SPILL(); f_2B49C73(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B49D48:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B49D4E:
    eax = (uint32_t)(TL32((uint32_t)(eax*8 + 0x2B684D4u)));
    goto L_2B49CF2;
L_2B49D57:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49D64u; SPILL(); f_2B49EB4(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49D6Cu; SPILL(); f_2B49C73(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B49D74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49D74:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2B684C8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B49DAA;
    goto L_2B49D82;
L_2B49D82:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49DA5u; SPILL(); f_2B49CD4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B49DAA:
    esp -= 4; M32(esp) = 0x2B49DAFu; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
    esp -= 4; M32(esp) = 0x2B49DC2u; SPILL(); f_2B49EB4(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49DC9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49DC9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49DFFu; SPILL(); f_2B49A8F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B49E29;
    goto L_2B49E06;
L_2B49E06:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)) & (uint32_t)0xFFFFFFFEu), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49E26u; SPILL(); f_2B49790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_2B49E29:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49E31u; SPILL(); f_2B49CA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(0x2B684C8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B49E68;
    goto L_2B49E3D;
L_2B49E3D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B49E68;
    goto L_2B49E41;
L_2B49E41:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebx + 0x10u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49E63u; SPILL(); f_2B49CD4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_2B49E82;
L_2B49E68:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49E6Eu; SPILL(); f_2B49C73(c); RELOAD();
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49E7Du; SPILL(); f_2B49EB4(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B49E82:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B49E8Cu; SPILL(); f_2B394ED(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B49E93(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49E93:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B49EA3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49EA3:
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

void f_2B49EB4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49EB4:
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

void f_2B49EDF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49EDF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B49EF8;
    goto L_2B49EEE;
L_2B49EEE:
    fpush(c, f80_load((uint32_t)(0x2B685B8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
L_2B49EF8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B49F0D;
    goto L_2B49EFD;
L_2B49EFD:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, f80_load((uint32_t)(0x2B685B8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
L_2B49F0D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_2B49F1C;
    goto L_2B49F12;
L_2B49F12:
    fpush(c, f80_load((uint32_t)(0x2B685C4u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_2B49F1C:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B49F2A;
    goto L_2B49F21;
L_2B49F21:
    fpush(c, 0.0);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = ST(0); fpop(c);
L_2B49F2A:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_2B49F35;
    goto L_2B49F2F;
L_2B49F2F:
    fpush(c, M_PI);
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
L_2B49F35:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B49F37(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49F37:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62EC8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49F43u; SPILL(); f_2B3E960(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x2B80344u)), eax, &f);
    if (f.zf) goto L_2B49FA3;
    goto L_2B49F4D;
L_2B49F4D:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_2B49F9B;
    goto L_2B49F53;
L_2B49F53:
    (void)sub32(TL32((uint32_t)(0x2B685D0u)), eax, &f);
    if (f.zf) goto L_2B49F9B;
    goto L_2B49F5B;
L_2B49F5B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    goto L_2B49F92;
L_2B49F92:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_2B49FA3;
L_2B49F9B:
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
L_2B49FA3:
    esp -= 4; M32(esp) = 0x2B49FA8u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B49F64(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49F64:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xC0000005u, &f);
    if (f.zf) goto L_2B49F7C;
    goto L_2B49F72;
L_2B49F72:
    (void)sub32(eax, (uint32_t)0xC000001Du, &f);
    if (f.zf) goto L_2B49F7C;
    goto L_2B49F79;
L_2B49F79:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_2B49F7C:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_2B49F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49F80:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0x2B685D0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x2B685D0u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_2B49FA3;
L_2B49FA3:
    esp -= 4; M32(esp) = 0x2B49FA8u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B49FA9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B49FA9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_2B4A101;
    goto L_2B49FCB;
L_2B49FCB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49FD1u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)0x2B68028u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A00A;
    goto L_2B49FDC;
L_2B49FDC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49FE2u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4A00A;
    goto L_2B49FE8;
L_2B49FE8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B49FEEu; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B49FFEu; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4A00C;
L_2B4A00A:
    eax = (uint32_t)(ebx);
L_2B4A00C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x2u, &f);
    if (f.zf) goto L_2B4A101;
    goto L_2B4A019;
L_2B4A019:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A01Fu; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A053;
    goto L_2B4A025;
L_2B4A025:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A02Bu; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4A053;
    goto L_2B4A031;
L_2B4A031:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A037u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B4A047u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4A055;
L_2B4A053:
    eax = (uint32_t)(ebx);
L_2B4A055:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x24u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7Fu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if (f.zf) goto L_2B4A101;
    goto L_2B4A062;
L_2B4A062:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A068u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A09C;
    goto L_2B4A06E;
L_2B4A06E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A074u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4A09C;
    goto L_2B4A07A;
L_2B4A07A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A080u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B4A090u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4A09E;
L_2B4A09C:
    eax = (uint32_t)(ebx);
L_2B4A09E:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2B4A101;
    goto L_2B4A0A4;
L_2B4A0A4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A0B6u; SPILL(); f_2B493BF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4A0C4;
    goto L_2B4A0BD;
L_2B4A0BD:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B4A121;
L_2B4A0C4:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4A0FB;
    goto L_2B4A0CB;
L_2B4A0CB:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (f.sf) goto L_2B4A0E2;
    goto L_2B4A0D0;
L_2B4A0D0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + edi + 0xFFFFFFF4u)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2B4A0F0;
L_2B4A0E2:
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + edi + 0xFFFFFFF4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A0EEu; SPILL(); f_2B3FE48(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4A0F0:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A0BD;
    goto L_2B4A0F5;
L_2B4A0F5:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_2B4A0CB;
    goto L_2B4A0FB;
L_2B4A0FB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2B4A121;
L_2B4A101:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFEu, &f)));
    if (f.sf) goto L_2B4A114;
    goto L_2B4A107;
L_2B4A107:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), (uint32_t)0x2u, &f)));
    goto L_2B4A121;
L_2B4A114:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A11Fu; SPILL(); f_2B4CF9A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4A121:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B4A12Eu; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4A130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4A130:
    { uint32_t v_ = 0x2B3E9C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_2B4A178(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4A178:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B4A182u; SPILL(); f_2B394ED(c); RELOAD();
    { SPILL(); f_2B3E9A5(c); return; }
}

void f_2B4A187(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4A187:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)eax), (uint16_t)0x30u, &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A19A;
L_2B4A19A:
    (void)sub16(((uint16_t)eax), (uint16_t)0x3Au, &f);
    if (!f.cf) goto L_2B4A1A8;
    goto L_2B4A1A0;
L_2B4A1A0:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x30u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4A1A8:
    ecx = (uint32_t)((uint32_t)0xFF10u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_2B4A314;
    goto L_2B4A1B6;
L_2B4A1B6:
    ecx = (uint32_t)((uint32_t)0x660u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A1C4;
L_2B4A1C4:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.cf) goto L_2B4A1D3;
    goto L_2B4A1CC;
L_2B4A1CC:
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4A1D3:
    ecx = (uint32_t)((uint32_t)0x6F0u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A1E1;
L_2B4A1E1:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A1E9;
L_2B4A1E9:
    ecx = (uint32_t)((uint32_t)0x966u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A1F7;
L_2B4A1F7:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A1FF;
L_2B4A1FF:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A20B;
L_2B4A20B:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A213;
L_2B4A213:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A21F;
L_2B4A21F:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A227;
L_2B4A227:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A233;
L_2B4A233:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A23B;
L_2B4A23B:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A247;
L_2B4A247:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A253;
L_2B4A253:
    ecx = (uint32_t)((uint32_t)0xC66u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A261;
L_2B4A261:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A26D;
L_2B4A26D:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A279;
L_2B4A279:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A285;
L_2B4A285:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A291;
L_2B4A291:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A29D;
L_2B4A29D:
    ecx = (uint32_t)((uint32_t)0xE50u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A2A7;
L_2B4A2A7:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A2B3;
L_2B4A2B3:
    ecx = (uint32_t)((uint32_t)(edx + 0x76u));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A2BB;
L_2B4A2BB:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A2C7;
L_2B4A2C7:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A2CF;
L_2B4A2CF:
    edx = (uint32_t)(add32(edx, (uint32_t)0x50u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A2DB;
L_2B4A2DB:
    ecx = (uint32_t)((uint32_t)0x1040u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A2E5;
L_2B4A2E5:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A2F1;
L_2B4A2F1:
    ecx = (uint32_t)((uint32_t)0x17E0u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A2FB;
L_2B4A2FB:
    edx = (uint32_t)((uint32_t)(ecx + 0xAu));
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A307;
L_2B4A307:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4A322;
    goto L_2B4A30F;
L_2B4A30F:
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    goto L_2B4A319;
L_2B4A314:
    edx = (uint32_t)((uint32_t)0xFF1Au);
L_2B4A319:
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4A1CC;
    goto L_2B4A322;
L_2B4A322:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4A327(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4A327:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2B68028u);
    if (!f.zf) goto L_2B4A4B4;
    goto L_2B4A342;
L_2B4A342:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A348u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A37C;
    goto L_2B4A34E;
L_2B4A34E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A354u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4A37C;
    goto L_2B4A35A;
L_2B4A35A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A360u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B4A370u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4A37E;
L_2B4A37C:
    eax = (uint32_t)(ebx);
L_2B4A37E:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (f.zf) goto L_2B4A3D3;
    goto L_2B4A384;
L_2B4A384:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (f.sf) goto L_2B4A393;
    goto L_2B4A389;
L_2B4A389:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2B4A39A;
L_2B4A393:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A399u; SPILL(); f_2B47A95(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4A39A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4A3A9;
    goto L_2B4A39F;
L_2B4A39F:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B4A4CD;
L_2B4A3A9:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    M8((uint32_t)(ebp + 0x8u)) = (uint8_t)(((uint8_t)eax));
    if (f.sf) goto L_2B4A3BB;
    goto L_2B4A3B1;
L_2B4A3B1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2B4A3C2;
L_2B4A3BB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A3C1u; SPILL(); f_2B47A95(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4A3C2:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A39F;
    goto L_2B4A3C7;
L_2B4A3C7:
    M8((uint32_t)(ebp + 0x9u)) = (uint8_t)(((uint8_t)eax));
L_2B4A3CA:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_2B4A4CD;
L_2B4A3D3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B4A4B4;
    goto L_2B4A3DD;
L_2B4A3DD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A3E3u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A417;
    goto L_2B4A3E9;
L_2B4A3E9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A3EFu; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B4A417;
    goto L_2B4A3F5;
L_2B4A3F5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A3FBu; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B4A40Bu; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4A419;
L_2B4A417:
    eax = (uint32_t)(ebx);
L_2B4A419:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x4u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2B4A4B4;
    goto L_2B4A423;
L_2B4A423:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (f.sf) goto L_2B4A435;
    goto L_2B4A42B;
L_2B4A42B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2B4A43C;
L_2B4A435:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A43Bu; SPILL(); f_2B47A95(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4A43C:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A39F;
    goto L_2B4A445;
L_2B4A445:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A451u; SPILL(); f_2B3FCB3(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4A48A;
    goto L_2B4A456;
L_2B4A456:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    if (f.sf) goto L_2B4A465;
    goto L_2B4A45B;
L_2B4A45B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2B4A46C;
L_2B4A465:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A46Bu; SPILL(); f_2B47A95(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4A46C:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4A484;
    goto L_2B4A471;
L_2B4A471:
    eax = (uint32_t)((uint32_t)(int8_t)M8((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A47Cu; SPILL(); f_2B47C9A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    goto L_2B4A4CC;
L_2B4A484:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B4A48A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A498u; SPILL(); f_2B47E19(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4A3CA;
    goto L_2B4A4A4;
L_2B4A4A4:
    esp -= 4; M32(esp) = 0x2B4A4A9u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_2B4A39F;
L_2B4A4B4:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xFFFFFFFEu, &f)));
    if (f.sf) goto L_2B4A4C6;
    goto L_2B4A4BA;
L_2B4A4BA:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2B4A4CD;
L_2B4A4C6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A4CCu; SPILL(); f_2B4D10E(c); RELOAD();
L_2B4A4CC:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4A4CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4A68C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4A68C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2B4A6BF;
    goto L_2B4A6B3;
L_2B4A6B3:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (!f.zf) goto L_2B4A6BF;
    goto L_2B4A6B8;
L_2B4A6B8:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B4A8E4;
L_2B4A6BF:
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_2B4A6D8;
    goto L_2B4A6C3;
L_2B4A6C3:
    esp -= 4; M32(esp) = 0x2B4A6C8u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B4A6D3u; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B4A8E1;
L_2B4A6D8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x2B4A6E3u; SPILL(); f_2B39709(c); RELOAD();
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2B4A882;
    goto L_2B4A6EB;
L_2B4A6EB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2B4A736;
    goto L_2B4A6F3;
L_2B4A6F3:
    eax = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_2B4A721;
    goto L_2B4A6FA;
L_2B4A6FA:
    ecx = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(TL16((uint32_t)(esi)), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_2B4A8CA;
    goto L_2B4A708;
L_2B4A708:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2B4A721;
    goto L_2B4A71B;
L_2B4A71B:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2B4A6FA;
    goto L_2B4A721;
L_2B4A721:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B4A8E4;
    goto L_2B4A72A;
L_2B4A72A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2B4A8E4;
L_2B4A736:
    (void)sub32(TL32((uint32_t)(edi + 0xACu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B4A799;
    goto L_2B4A73F;
L_2B4A73F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, ebx, &f);
    if ((f.cf || f.zf)) goto L_2B4A764;
    goto L_2B4A746;
L_2B4A746:
    eax = (uint32_t)(esi);
L_2B4A748:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B4A753;
    goto L_2B4A74D;
L_2B4A74D:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_2B4A748;
    goto L_2B4A753;
L_2B4A753:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2B4A764;
    goto L_2B4A757;
L_2B4A757:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B4A764;
    goto L_2B4A75C;
L_2B4A75C:
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
L_2B4A764:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B4u)); esp -= 4; M32(esp) = 0x2B4A77Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B4A8CA;
    goto L_2B4A785;
L_2B4A785:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2B4A8CA;
    goto L_2B4A78E;
L_2B4A78E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub8(TL8((uint32_t)(ecx + eax + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2B4A721;
    goto L_2B4A797;
L_2B4A797:
    goto L_2B4A7C1;
L_2B4A799:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B4u)); esp -= 4; M32(esp) = 0x2B4A7B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B4A7C7;
    goto L_2B4A7B8;
L_2B4A7B8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2B4A8CA;
    goto L_2B4A7C1;
L_2B4A7C1:
    eax = (uint32_t)(dec32(eax, &f));
    goto L_2B4A721;
L_2B4A7C7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2B4A8CA;
    goto L_2B4A7D0;
L_2B4A7D0:
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0DCu)); esp -= 4; M32(esp) = 0x2B4A7D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_2B4A8CA;
    goto L_2B4A7DF;
L_2B4A7DF:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_2B4A871;
    goto L_2B4A7E8;
L_2B4A7E8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0xACu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B4u)); esp -= 4; M32(esp) = 0x2B4A804u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edx);
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_2B4A8CA;
    goto L_2B4A811;
L_2B4A811:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2B4A8CA;
    goto L_2B4A81A;
L_2B4A81A:
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_2B4A8CA;
    goto L_2B4A822;
L_2B4A822:
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2B4A8CA;
    goto L_2B4A82B;
L_2B4A82B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B4A721;
    goto L_2B4A83A;
L_2B4A83A:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)sub32(edx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4A865;
    goto L_2B4A843;
L_2B4A843:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ecx)));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B4A721;
    goto L_2B4A855;
L_2B4A855:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f);
    if ((f.sf != f.of)) goto L_2B4A843;
    goto L_2B4A865;
L_2B4A865:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (f.cf) goto L_2B4A7E8;
    goto L_2B4A871;
L_2B4A871:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B4A87D;
    goto L_2B4A876;
L_2B4A876:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B4A87D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    goto L_2B4A8E4;
L_2B4A882:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2B4A8AE;
    goto L_2B4A88A;
L_2B4A88A:
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(esi);
    goto L_2B4A8A4;
L_2B4A893:
    esi = (uint32_t)((uint32_t)0xFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2B4A8CA;
    goto L_2B4A89D;
L_2B4A89D:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
L_2B4A8A4:
    (void)sub16(((uint16_t)ecx), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_2B4A893;
    goto L_2B4A8A9;
L_2B4A8A9:
    goto L_2B4A721;
L_2B4A8AE:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B4u)); esp -= 4; M32(esp) = 0x2B4A8C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2B4A7B8;
    goto L_2B4A8CA;
L_2B4A8CA:
    esp -= 4; M32(esp) = 0x2B4A8CFu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B4A8E1;
    goto L_2B4A8DA;
L_2B4A8DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B4A8E1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B4A8E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B4A8F1u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4A8F3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4A8F3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B4A952;
    goto L_2B4A90B;
L_2B4A90B:
    (void)sub32(edi, ebx, &f);
    if ((f.cf || f.zf)) goto L_2B4A956;
    goto L_2B4A90F;
L_2B4A90F:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B4A915;
    goto L_2B4A913;
L_2B4A913:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
L_2B4A915:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B4A91E;
    goto L_2B4A91C;
L_2B4A91C:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
L_2B4A91E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_2B4A927;
    goto L_2B4A925;
L_2B4A925:
    eax = (uint32_t)(edi);
L_2B4A927:
    (void)sub32(eax, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_2B4A956;
    goto L_2B4A92E;
L_2B4A92E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A93Bu; SPILL(); f_2B4A68C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4A969;
    goto L_2B4A943;
L_2B4A943:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B4A949;
    goto L_2B4A947;
L_2B4A947:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
L_2B4A949:
    esp -= 4; M32(esp) = 0x2B4A94Eu; SPILL(); f_2B3D58D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_2B4A9A0;
L_2B4A952:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2B4A90F;
    goto L_2B4A956;
L_2B4A956:
    esp -= 4; M32(esp) = 0x2B4A95Bu; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_2B4A95D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B4A965u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2B4A9A0;
L_2B4A969:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B4A994;
    goto L_2B4A96E;
L_2B4A96E:
    (void)sub32(eax, edi, &f);
    if ((f.cf || f.zf)) goto L_2B4A990;
    goto L_2B4A972;
L_2B4A972:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B4A987;
    goto L_2B4A978;
L_2B4A978:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ebx)));
    (void)sub32(edi, eax, &f);
    if ((!f.cf && !f.zf)) goto L_2B4A987;
    goto L_2B4A97E;
L_2B4A97E:
    esp -= 4; M32(esp) = 0x2B4A983u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_2B4A95D;
L_2B4A987:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x50u);
L_2B4A990:
    TS8((uint32_t)(eax + esi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
L_2B4A994:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_2B4A99D;
    goto L_2B4A99B;
L_2B4A99B:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_2B4A99D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_2B4A9A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4A9A5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4A9A5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4A9C0u; SPILL(); f_2B4A8F3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B4A9C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4A9C5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFu), &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x3FFFu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFC001u, &f);
    if (!f.zf) goto L_2B4AA41;
    goto L_2B4AA1A;
L_2B4AA1A:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2B4AA1E:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2B4AA31;
    goto L_2B4AA24;
L_2B4AA24:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2B4AA1E;
    goto L_2B4AA2A;
L_2B4AA2A:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B4AEC9;
L_2B4AA31:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2B4AEC9;
L_2B4AA41:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)(TL32((uint32_t)(0x2B685E8u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_2B4AA78;
    goto L_2B4AA73;
L_2B4AA73:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4AA78:
    esi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f);
    if (f.zf) goto L_2B4AB1E;
    goto L_2B4AA91;
L_2B4AA91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_2B4AAA6;
L_2B4AAA1:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_2B4AAA6:
    if (!f.zf) goto L_2B4AAB0;
    goto L_2B4AAA8;
L_2B4AAA8:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2B4AAA1;
    goto L_2B4AAAE;
L_2B4AAAE:
    goto L_2B4AB1E;
L_2B4AAB0:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4AACA;
    goto L_2B4AAC5;
L_2B4AAC5:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_2B4AACA:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.cf) goto L_2B4AB09;
    goto L_2B4AAE7;
L_2B4AAE7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f);
    goto L_2B4AB07;
L_2B4AAEC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4AB1B;
    goto L_2B4AAF0;
L_2B4AAF0:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_2B4AB09;
    goto L_2B4AB04;
L_2B4AB04:
    (void)sub32(edi, (uint32_t)0x1u, &f);
L_2B4AB07:
    if (!f.cf) goto L_2B4AB10;
    goto L_2B4AB09;
L_2B4AB09:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
L_2B4AB10:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.sf) goto L_2B4AAEC;
    goto L_2B4AB1B;
L_2B4AB1B:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_2B4AB1E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B4AB3D;
    goto L_2B4AB33;
L_2B4AB33:
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2B4AB3D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4AB44;
    goto L_2B4AB43;
L_2B4AB43:
    ebx = (uint32_t)(inc32(ebx, &f));
L_2B4AB44:
    eax = (uint32_t)(TL32((uint32_t)(0x2B685E4u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x2B685E8u)), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_2B4AB62;
    goto L_2B4AB55;
L_2B4AB55:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_2B4AD6B;
L_2B4AB62:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4AD75;
    goto L_2B4AB6A;
L_2B4AB6A:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    if (!f.sf) goto L_2B4AB90;
    goto L_2B4AB8B;
L_2B4AB8B:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4AB90:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2B4ABAB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2B4ABAB;
    goto L_2B4ABD8;
L_2B4ABD8:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2B4ABE5:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2B4ABF1;
    goto L_2B4ABE9;
L_2B4ABE9:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2B4ABF6;
L_2B4ABF1:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2B4ABF6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2B4ABE5;
    goto L_2B4ABFC;
L_2B4ABFC:
    esi = (uint32_t)(TL32((uint32_t)(0x2B685E8u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (!f.sf) goto L_2B4AC22;
    goto L_2B4AC1D;
L_2B4AC1D:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4AC22:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & edx), &f);
    if (f.zf) goto L_2B4ACBD;
    goto L_2B4AC3B;
L_2B4AC3B:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_2B4AC4D;
L_2B4AC48:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_2B4AC4D:
    if (!f.zf) goto L_2B4AC57;
    goto L_2B4AC4F;
L_2B4AC4F:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2B4AC48;
    goto L_2B4AC55;
L_2B4AC55:
    goto L_2B4ACBD;
L_2B4AC57:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4AC71;
    goto L_2B4AC6C;
L_2B4AC6C:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2B4AC71:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2B4AC8D;
    goto L_2B4AC89;
L_2B4AC89:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2B4AC94;
    goto L_2B4AC8D;
L_2B4AC8D:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
L_2B4AC94:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_2B4ACBA;
L_2B4AC9B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4ACBD;
    goto L_2B4AC9F;
L_2B4AC9F:
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2B4ACB3;
    goto L_2B4ACAE;
L_2B4ACAE:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2B4ACB6;
    goto L_2B4ACB3;
L_2B4ACB3:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_2B4ACB6:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
L_2B4ACBA:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_2B4AC9B;
    goto L_2B4ACBD;
L_2B4ACBD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_2B4ACDD;
    goto L_2B4ACD0;
L_2B4ACD0:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2B4ACDD:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B685ECu)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4ACFF;
    goto L_2B4ACFA;
L_2B4ACFA:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4ACFF:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2B4AD1A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2B4AD1A;
    goto L_2B4AD47;
L_2B4AD47:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2B4AD54:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2B4AD60;
    goto L_2B4AD58;
L_2B4AD58:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2B4AD65;
L_2B4AD60:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2B4AD65:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2B4AD54;
    goto L_2B4AD6B;
L_2B4AD6B:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2B4AEC8;
L_2B4AD75:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B685ECu)));
    (void)sub32(ebx, TL32((uint32_t)(0x2B685E0u)), &f);
    if ((f.sf != f.of)) goto L_2B4AE30;
    goto L_2B4AD87;
L_2B4AD87:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4ADB0;
    goto L_2B4ADAB;
L_2B4ADAB:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4ADB0:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2B4ADCB:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2B4ADCB;
    goto L_2B4ADF8;
L_2B4ADF8:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2B4AE05:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2B4AE11;
    goto L_2B4AE09;
L_2B4AE09:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2B4AE16;
L_2B4AE11:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2B4AE16:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2B4AE05;
    goto L_2B4AE1C;
L_2B4AE1C:
    ebx = (uint32_t)(TL32((uint32_t)(0x2B685F4u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2B685E0u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2B4AEC8;
L_2B4AE30:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2B685F4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4AE57;
    goto L_2B4AE52;
L_2B4AE52:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4AE57:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    esi = (uint32_t)(~esi);
L_2B4AE72:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_2B4AE72;
    goto L_2B4AEA2;
L_2B4AEA2:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2B4AEAF:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2B4AEBB;
    goto L_2B4AEB3;
L_2B4AEB3:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2B4AEC0;
L_2B4AEBB:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2B4AEC0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2B4AEAF;
    goto L_2B4AEC6;
L_2B4AEC6:
    eax = (uint32_t)(logic32(0, &f));
L_2B4AEC8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B4AEC9:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x2B685ECu)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B685F0u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_2B4AEFE;
    goto L_2B4AEF1;
L_2B4AEF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_2B4AF08;
L_2B4AEFE:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2B4AF08;
    goto L_2B4AF03;
L_2B4AF03:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_2B4AF08:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B4AF14u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4AF16(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4AF16:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x6u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x7FFFu), &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x3FFFu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFC001u, &f);
    if (!f.zf) goto L_2B4AF92;
    goto L_2B4AF6B;
L_2B4AF6B:
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2B4AF6F:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), ebx, &f);
    if (!f.zf) goto L_2B4AF82;
    goto L_2B4AF75;
L_2B4AF75:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2B4AF6F;
    goto L_2B4AF7B;
L_2B4AF7B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B4B41A;
L_2B4AF82:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2B4B41A;
L_2B4AF92:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edi = (uint32_t)(TL32((uint32_t)(0x2B68600u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(edi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.sf) goto L_2B4AFC9;
    goto L_2B4AFC4;
L_2B4AFC4:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4AFC9:
    esi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f);
    if (f.zf) goto L_2B4B06F;
    goto L_2B4AFE2;
L_2B4AFE2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_2B4AFF7;
L_2B4AFF2:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_2B4AFF7:
    if (!f.zf) goto L_2B4B001;
    goto L_2B4AFF9;
L_2B4AFF9:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2B4AFF2;
    goto L_2B4AFFF;
L_2B4AFFF:
    goto L_2B4B06F;
L_2B4B001:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4B01B;
    goto L_2B4B016;
L_2B4B016:
    edi = (uint32_t)(dec32(edi, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFE0u), &f));
    edi = (uint32_t)(inc32(edi, &f));
L_2B4B01B:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edi, &f);
    if (f.cf) goto L_2B4B05A;
    goto L_2B4B038;
L_2B4B038:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), edx, &f);
    goto L_2B4B058;
L_2B4B03D:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4B06C;
    goto L_2B4B041;
L_2B4B041:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edx + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (f.cf) goto L_2B4B05A;
    goto L_2B4B055;
L_2B4B055:
    (void)sub32(edi, (uint32_t)0x1u, &f);
L_2B4B058:
    if (!f.cf) goto L_2B4B061;
    goto L_2B4B05A;
L_2B4B05A:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
L_2B4B061:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    if (!f.sf) goto L_2B4B03D;
    goto L_2B4B06C;
L_2B4B06C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_2B4B06F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_2B4B08E;
    goto L_2B4B084;
L_2B4B084:
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2B4B08E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4B095;
    goto L_2B4B094;
L_2B4B094:
    ebx = (uint32_t)(inc32(ebx, &f));
L_2B4B095:
    eax = (uint32_t)(TL32((uint32_t)(0x2B685FCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x2B68600u)), &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf == f.of)) goto L_2B4B0B3;
    goto L_2B4B0A6;
L_2B4B0A6:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_2B4B2BC;
L_2B4B0B3:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4B2C6;
    goto L_2B4B0BB;
L_2B4B0BB:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    ecx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    if (!f.sf) goto L_2B4B0E1;
    goto L_2B4B0DC;
L_2B4B0DC:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4B0E1:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2B4B0FC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2B4B0FC;
    goto L_2B4B129;
L_2B4B129:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2B4B136:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2B4B142;
    goto L_2B4B13A;
L_2B4B13A:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2B4B147;
L_2B4B142:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2B4B147:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2B4B136;
    goto L_2B4B14D;
L_2B4B14D:
    esi = (uint32_t)(TL32((uint32_t)(0x2B68600u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    if (!f.sf) goto L_2B4B173;
    goto L_2B4B16E;
L_2B4B16E:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4B173:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ebx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx)) & edx), &f);
    if (f.zf) goto L_2B4B20E;
    goto L_2B4B18C;
L_2B4B18C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(~edx);
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)) & edx), &f);
    goto L_2B4B19E;
L_2B4B199:
    (void)sub32(M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)), (uint32_t)0x0u, &f);
L_2B4B19E:
    if (!f.zf) goto L_2B4B1A8;
    goto L_2B4B1A0;
L_2B4B1A0:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_2B4B199;
    goto L_2B4B1A6;
L_2B4B1A6:
    goto L_2B4B20E;
L_2B4B1A8:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4B1C2;
    goto L_2B4B1BD;
L_2B4B1BD:
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFE0u), &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2B4B1C2:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(esi + edx));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2B4B1DE;
    goto L_2B4B1DA;
L_2B4B1DA:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2B4B1E5;
    goto L_2B4B1DE;
L_2B4B1DE:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1u);
L_2B4B1E5:
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_2B4B20B;
L_2B4B1EC:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2B4B20E;
    goto L_2B4B1F0;
L_2B4B1F0:
    ecx = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)((uint32_t)(edx + 0x1u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2B4B204;
    goto L_2B4B1FF;
L_2B4B1FF:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2B4B207;
    goto L_2B4B204;
L_2B4B204:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_2B4B207:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    ecx = (uint32_t)(edi);
L_2B4B20B:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_2B4B1EC;
    goto L_2B4B20E;
L_2B4B20E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & eax), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_2B4B22E;
    goto L_2B4B221;
L_2B4B221:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_2B4B22E:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B68604u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4B250;
    goto L_2B4B24B;
L_2B4B24B:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4B250:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2B4B26B:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2B4B26B;
    goto L_2B4B298;
L_2B4B298:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2B4B2A5:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2B4B2B1;
    goto L_2B4B2A9;
L_2B4B2A9:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2B4B2B6;
L_2B4B2B1:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2B4B2B6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2B4B2A5;
    goto L_2B4B2BC;
L_2B4B2BC:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2B4B419;
L_2B4B2C6:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B68604u)));
    (void)sub32(ebx, TL32((uint32_t)(0x2B685F8u)), &f);
    if ((f.sf != f.of)) goto L_2B4B381;
    goto L_2B4B2D8;
L_2B4B2D8:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4B301;
    goto L_2B4B2FC;
L_2B4B2FC:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4B301:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    edi = (uint32_t)(~edi);
L_2B4B31C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)((uint32_t)(ebp + ebx*4 + 0xFFFFFFF0u));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_2B4B31C;
    goto L_2B4B349;
L_2B4B349:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2B4B356:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2B4B362;
    goto L_2B4B35A;
L_2B4B35A:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2B4B367;
L_2B4B362:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2B4B367:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2B4B356;
    goto L_2B4B36D;
L_2B4B36D:
    ebx = (uint32_t)(TL32((uint32_t)(0x2B6860Cu)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2B685F8u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2B4B419;
L_2B4B381:
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x2B6860Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint32_t)0x7FFFFFFFu), &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_2B4B3A8;
    goto L_2B4B3A3;
L_2B4B3A3:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4B3A8:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(shl32(esi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x20u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    esi = (uint32_t)(~esi);
L_2B4B3C3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFD8u))), &f));
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x3u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_2B4B3C3;
    goto L_2B4B3F3;
L_2B4B3F3:
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(shl32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_2B4B400:
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_2B4B40C;
    goto L_2B4B404;
L_2B4B404:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(esi);
    goto L_2B4B411;
L_2B4B40C:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) & (uint32_t)0x0u), &f));
L_2B4B411:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_2B4B400;
    goto L_2B4B417;
L_2B4B417:
    eax = (uint32_t)(logic32(0, &f));
L_2B4B419:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B4B41A:
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x2B68604u)), &f));
    ebx = (uint32_t)(shl32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ecx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B68608u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | M32((uint32_t)(ebp + 0xFFFFFFF0u))), &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if (!f.zf) goto L_2B4B44F;
    goto L_2B4B442;
L_2B4B442:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_2B4B459;
L_2B4B44F:
    (void)sub32(ecx, (uint32_t)0x20u, &f);
    if (!f.zf) goto L_2B4B459;
    goto L_2B4B454;
L_2B4B454:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
L_2B4B459:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B4B465u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4B467(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4B467:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x404Eu);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if ((f.cf || f.zf)) goto L_2B4B5D4;
    goto L_2B4B48F;
L_2B4B48F:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_2B4B494:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(ecx + ecx));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_2B4B4ED;
    goto L_2B4B4E8;
L_2B4B4E8:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.cf) goto L_2B4B4F4;
    goto L_2B4B4ED;
L_2B4B4ED:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_2B4B4F4:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_2B4B523;
    goto L_2B4B4FC;
L_2B4B4FC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_2B4B50F;
    goto L_2B4B50A;
L_2B4B50A:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2B4B516;
    goto L_2B4B50F;
L_2B4B50F:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_2B4B516:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    if (f.zf) goto L_2B4B523;
    goto L_2B4B51F;
L_2B4B51F:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_2B4B523:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    ebx = (uint32_t)((uint32_t)(edi + esi));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_2B4B535;
    goto L_2B4B531;
L_2B4B531:
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_2B4B53C;
    goto L_2B4B535;
L_2B4B535:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_2B4B53C:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    if (f.zf) goto L_2B4B549;
    goto L_2B4B545;
L_2B4B545:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_2B4B549:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(ebx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | esi), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(edx + esi));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_2B4B586;
    goto L_2B4B582;
L_2B4B582:
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_2B4B58D;
    goto L_2B4B586;
L_2B4B586:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
L_2B4B58D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    if (f.zf) goto L_2B4B5B9;
    goto L_2B4B595;
L_2B4B595:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_2B4B5A3;
    goto L_2B4B59E;
L_2B4B59E:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2B4B5A6;
    goto L_2B4B5A3;
L_2B4B5A3:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_2B4B5A6:
    ebx = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B4B5B9;
    goto L_2B4B5AF;
L_2B4B5AF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_2B4B5B9:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    if ((!f.cf && !f.zf)) goto L_2B4B494;
    goto L_2B4B5D2;
L_2B4B5D2:
    ebx = (uint32_t)(logic32(0, &f));
L_2B4B5D4:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_2B4B603;
    goto L_2B4B5D9;
L_2B4B5D9:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2B4B5DC:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xFFF0u, &f));
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_2B4B5DC;
    goto L_2B4B600;
L_2B4B600:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_2B4B603:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_2B4B63E;
    goto L_2B4B60E;
L_2B4B60E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_2B4B611:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xFFFFu, &f));
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_2B4B611;
    goto L_2B4B63E;
L_2B4B63E:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4B64B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4B64B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x8000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), (uint16_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3FFBCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2B4B6A6;
    goto L_2B4B6A0;
L_2B4B6A0:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x2Du));
    goto L_2B4B6AA;
L_2B4B6A6:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x20u));
L_2B4B6AA:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_2B4B6EC;
    goto L_2B4B6B5;
L_2B4B6B5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B4B78C;
    goto L_2B4B6BD;
L_2B4B6BD:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4B78C;
    goto L_2B4B6C5;
L_2B4B6C5:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)ecx), &f);
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(ebx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    TS8((uint32_t)(ebx + 0x5u), (uint8_t)((uint8_t)0x0u));
L_2B4B6E4:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2B4BEF7;
L_2B4B6EC:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B4B78C;
    goto L_2B4B6F5;
L_2B4B6F5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x80000000u);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2B4B70D;
    goto L_2B4B707;
L_2B4B707:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B4B728;
    goto L_2B4B70D;
L_2B4B70D:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000000u), &f);
    if (!f.zf) goto L_2B4B728;
    goto L_2B4B715;
L_2B4B715:
    { uint32_t v_ = 0x2B601DCu; esp -= 4; M32(esp) = v_; }
    goto L_2B4B76F;
L_2B4B71C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4B728u; SPILL(); f_2B39E02(c); RELOAD();
L_2B4B728:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_2B4B744;
    goto L_2B4B730;
L_2B4B730:
    (void)sub32(ecx, (uint32_t)0xC0000000u, &f);
    if (!f.zf) goto L_2B4B744;
    goto L_2B4B738;
L_2B4B738:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2B4B76A;
    goto L_2B4B73D;
L_2B4B73D:
    { uint32_t v_ = 0x2B601D4u; esp -= 4; M32(esp) = v_; }
    goto L_2B4B752;
L_2B4B744:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_2B4B76A;
    goto L_2B4B748;
L_2B4B748:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_2B4B76A;
    goto L_2B4B74D;
L_2B4B74D:
    { uint32_t v_ = 0x2B601CCu; esp -= 4; M32(esp) = v_; }
L_2B4B752:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4B75Du; SPILL(); f_2B44B43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4B71C;
    goto L_2B4B764;
L_2B4B764:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x5u));
    goto L_2B4B785;
L_2B4B76A:
    { uint32_t v_ = 0x2B601C4u; esp -= 4; M32(esp) = v_; }
L_2B4B76F:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4B77Au; SPILL(); f_2B44B43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B4B71C;
    goto L_2B4B781;
L_2B4B781:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x6u));
L_2B4B785:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B4BEF7;
L_2B4B78C:
    ecx = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x4D10u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x4Du; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xECBCED0Cu));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)ecx));
    ebx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0x2B68610u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    if (f.zf) goto L_2B4BA77;
    goto L_2B4B7DB;
L_2B4B7DB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_2B4B7EE;
    goto L_2B4B7DF;
L_2B4B7DF:
    eax = (uint32_t)((uint32_t)0x2B68770u);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
L_2B4B7EE:
    if (f.zf) goto L_2B4BA77;
    goto L_2B4B7F4;
L_2B4B7F4:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x54u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if (f.zf) goto L_2B4BA6D;
    goto L_2B4B806;
L_2B4B806:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_2B4B82C;
    goto L_2B4B81B;
L_2B4B81B:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC6u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
L_2B4B82C:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ M32((uint32_t)(ebp + 0xFFFFFFEAu))), &f));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    esi = (uint32_t)((uint32_t)(ecx + edx));
    edi = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_2B4BB13;
    goto L_2B4B86C;
L_2B4B86C:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_2B4BB13;
    goto L_2B4B875;
L_2B4B875:
    esi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2B4BB13;
    goto L_2B4B883;
L_2B4B883:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2B4B89D;
    goto L_2B4B88D;
L_2B4B88D:
    esi = (uint32_t)(logic32(0, &f));
L_2B4B88F:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
L_2B4B892:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    goto L_2B4BA6F;
L_2B4B89D:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2B4B8C3;
    goto L_2B4B8A4;
L_2B4B8A4:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2B4B8C3;
    goto L_2B4B8AE;
L_2B4B8AE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_2B4B8C3;
    goto L_2B4B8B3;
L_2B4B8B3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_2B4B8C3;
    goto L_2B4B8B8;
L_2B4B8B8:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_2B4BA6F;
L_2B4B8C3:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2B4B8DB;
    goto L_2B4B8C8;
L_2B4B8C8:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2B4B8DB;
    goto L_2B4B8D2;
L_2B4B8D2:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_2B4B8DB;
    goto L_2B4B8D7;
L_2B4B8D7:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_2B4B88F;
    goto L_2B4B8DB;
L_2B4B8DB:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & esi), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_2B4B8E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4B94C;
    goto L_2B4B8F7;
L_2B4B8F7:
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFFE0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_2B4B904:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_2B4B925;
    goto L_2B4B921;
L_2B4B921:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2B4B92C;
    goto L_2B4B925;
L_2B4B925:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x1u);
L_2B4B92C:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    if (f.zf) goto L_2B4B938;
    goto L_2B4B935;
L_2B4B935:
    TS16((uint32_t)(esi), (uint16_t)(inc16(TL16((uint32_t)(esi)), &f)));
L_2B4B938:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4B904;
    goto L_2B4B949;
L_2B4B949:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_2B4B94C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4B8E8;
    goto L_2B4B95B;
L_2B4B95B:
    edi = (uint32_t)(add32(edi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4B9A1;
    goto L_2B4B966;
L_2B4B966:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_2B4B99C;
    goto L_2B4B96F;
L_2B4B96F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4B966;
    goto L_2B4B99C;
L_2B4B99C:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4B9EE;
    goto L_2B4B9A1;
L_2B4B9A1:
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_2B4B9EE;
    goto L_2B4B9AC;
L_2B4B9AC:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, eax, &f));
L_2B4B9B5:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4B9BE;
    goto L_2B4B9BB;
L_2B4B9BB:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
L_2B4B9BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2B4B9B5;
    goto L_2B4B9E4;
L_2B4B9E4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f);
    if (f.zf) goto L_2B4B9EE;
    goto L_2B4B9E9;
L_2B4B9E9:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_2B4B9EE:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2B4BA0A;
    goto L_2B4B9F9;
L_2B4B9F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2B4BA3E;
    goto L_2B4BA0A;
L_2B4BA0A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4BA3B;
    goto L_2B4BA10;
L_2B4BA10:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4BA36;
    goto L_2B4BA1A;
L_2B4BA1A:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2B4BA30;
    goto L_2B4BA29;
L_2B4BA29:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2B4BA3E;
L_2B4BA30:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_2B4BA3E;
L_2B4BA36:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_2B4BA3E;
L_2B4BA3B:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_2B4BA3E:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_2B4BAF3;
    goto L_2B4BA4C;
L_2B4BA4C:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
L_2B4BA6D:
    esi = (uint32_t)(logic32(0, &f));
L_2B4BA6F:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_2B4B7F4;
    goto L_2B4BA77;
L_2B4BA77:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x3FFFu);
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.cf) goto L_2B4BD2F;
    goto L_2B4BA90;
L_2B4BA90:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000u), &f));
    esi = (uint32_t)((uint32_t)(edx + ecx));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)esi));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2B4BD11;
    goto L_2B4BAC5;
L_2B4BAC5:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_2B4BD11;
    goto L_2B4BACE;
L_2B4BACE:
    eax = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2B4BD11;
    goto L_2B4BADC;
L_2B4BADC:
    eax = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2B4BB31;
    goto L_2B4BAE6;
L_2B4BAE6:
    eax = (uint32_t)(logic32(0, &f));
L_2B4BAE8:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_2B4BD2C;
L_2B4BAF3:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFA8u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edi));
    goto L_2B4BA6D;
L_2B4BB13:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_2B4B892;
L_2B4BB31:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B4BB55;
    goto L_2B4BB38;
L_2B4BB38:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2B4BB55;
    goto L_2B4BB42;
L_2B4BB42:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (!f.zf) goto L_2B4BB55;
    goto L_2B4BB47;
L_2B4BB47:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_2B4BB55;
    goto L_2B4BB4C;
L_2B4BB4C:
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_2B4BD2F;
L_2B4BB55:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_2B4BB72;
    goto L_2B4BB5A;
L_2B4BB5A:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2B4BB72;
    goto L_2B4BB64;
L_2B4BB64:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_2B4BB72;
    goto L_2B4BB69;
L_2B4BB69:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f);
    if (f.zf) goto L_2B4BAE8;
    goto L_2B4BB72;
L_2B4BB72:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_2B4BB7F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4BBD9;
    goto L_2B4BB8E;
L_2B4BB8E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFE0u));
L_2B4BB98:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_2B4BBB6;
    goto L_2B4BBB2;
L_2B4BBB2:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_2B4BBBD;
    goto L_2B4BBB6;
L_2B4BBB6:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1u);
L_2B4BBBD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(ebx));
    if (f.zf) goto L_2B4BBC9;
    goto L_2B4BBC6;
L_2B4BBC6:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2B4BBC9:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4BB98;
    goto L_2B4BBD9;
L_2B4BBD9:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4BB7F;
    goto L_2B4BBE8;
L_2B4BBE8:
    esi = (uint32_t)(add32(esi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4BC2A;
    goto L_2B4BBF3;
L_2B4BBF3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B4BC25;
    goto L_2B4BBFA;
L_2B4BBFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4BBF3;
    goto L_2B4BC25;
L_2B4BC25:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4BC77;
    goto L_2B4BC2A;
L_2B4BC2A:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.sf) goto L_2B4BC77;
    goto L_2B4BC35;
L_2B4BC35:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, eax, &f));
L_2B4BC3E:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B4BC47;
    goto L_2B4BC44;
L_2B4BC44:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2B4BC47:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_2B4BC3E;
    goto L_2B4BC6D;
L_2B4BC6D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), eax, &f);
    if (f.zf) goto L_2B4BC77;
    goto L_2B4BC72;
L_2B4BC72:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_2B4BC77:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2B4BC93;
    goto L_2B4BC82;
L_2B4BC82:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2B4BCC7;
    goto L_2B4BC93;
L_2B4BC93:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4BCC4;
    goto L_2B4BC99;
L_2B4BC99:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4BCBF;
    goto L_2B4BCA3;
L_2B4BCA3:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_2B4BCB9;
    goto L_2B4BCB2;
L_2B4BCB2:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_2B4BCC7;
L_2B4BCB9:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_2B4BCC7;
L_2B4BCBF:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_2B4BCC7;
L_2B4BCC4:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_2B4BCC7:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_2B4BCF4;
    goto L_2B4BCD1;
L_2B4BCD1:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA4u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_2B4BD2F;
L_2B4BCF4:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFA4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)esi));
    goto L_2B4BD2F;
L_2B4BD11:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
L_2B4BD2C:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_2B4BD2F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_2B4BD71;
    goto L_2B4BD41;
L_2B4BD41:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4BD71;
    goto L_2B4BD48;
L_2B4BD48:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)eax), &f);
    TS16((uint32_t)(edx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_2B4B6E4;
L_2B4BD71:
    (void)sub32(edi, (uint32_t)0x15u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4BD79;
    goto L_2B4BD76;
L_2B4BD76:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B4BD79:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3FFEu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x8u);
L_2B4BD92:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2B4BD92;
    goto L_2B4BDBA;
L_2B4BDBA:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_2B4BDF0;
    goto L_2B4BDBE;
L_2B4BDBE:
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    if ((f.zf || f.sf != f.of)) goto L_2B4BDF0;
    goto L_2B4BDC8;
L_2B4BDC8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4BDC8;
    goto L_2B4BDF0;
L_2B4BDF0:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)(edx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4BEB9;
    goto L_2B4BE04;
L_2B4BE04:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_2B4BE53;
    goto L_2B4BE4F;
L_2B4BE4F:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2B4BE6B;
    goto L_2B4BE53;
L_2B4BE53:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2B4BE61;
    goto L_2B4BE5C;
L_2B4BE5C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_2B4BE64;
    goto L_2B4BE61;
L_2B4BE61:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4BE64:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B4BE6B;
    goto L_2B4BE6A;
L_2B4BE6A:
    ecx = (uint32_t)(inc32(ecx, &f));
L_2B4BE6B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_2B4BE7C;
    goto L_2B4BE78;
L_2B4BE78:
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_2B4BE7D;
    goto L_2B4BE7C;
L_2B4BE7C:
    ecx = (uint32_t)(inc32(ecx, &f));
L_2B4BE7D:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esi = (uint32_t)((uint32_t)(edi + edi));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)((uint8_t)0x0u);
    if ((!f.zf && f.sf == f.of)) goto L_2B4BE04;
    goto L_2B4BEB9;
L_2B4BEB9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x35u, &f);
    if ((f.sf == f.of)) goto L_2B4BED1;
    goto L_2B4BEC3;
L_2B4BEC3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    goto L_2B4BF0C;
L_2B4BEC8:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_2B4BED6;
    goto L_2B4BECD;
L_2B4BECD:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x30u));
    ebx = (uint32_t)(dec32(ebx, &f));
L_2B4BED1:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_2B4BEC8;
    goto L_2B4BED6;
L_2B4BED6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_2B4BEE2;
    goto L_2B4BEDE;
L_2B4BEDE:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS16((uint32_t)(eax), (uint16_t)(inc16(TL16((uint32_t)(eax)), &f)));
L_2B4BEE2:
    TS8((uint32_t)(ebx), (uint8_t)(inc8(TL8((uint32_t)(ebx)), &f)));
L_2B4BEE4:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), ((uint8_t)eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
L_2B4BEF7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B4BF04u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B4BF06:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_2B4BF10;
    goto L_2B4BF0B;
L_2B4BF0B:
    ebx = (uint32_t)(dec32(ebx, &f));
L_2B4BF0C:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_2B4BF06;
    goto L_2B4BF10;
L_2B4BF10:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_2B4BEE4;
    goto L_2B4BF17;
L_2B4BF17:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xDu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_2B4B6E4;
}

