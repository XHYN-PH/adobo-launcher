#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A0F600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A0F600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A0F64C;
    goto L_1A0F612;
L_1A0F612:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A0F617:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A0F617;
    goto L_1A0F61E;
L_1A0F61E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0F631u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A0F64C;
    goto L_1A0F635;
L_1A0F635:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    goto L_1A0F640;
L_1A0F640:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A0F640;
    goto L_1A0F64A;
L_1A0F64A:
    goto L_1A0F64E;
L_1A0F64C:
    eax = (uint32_t)(logic32(0, &f));
L_1A0F64E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A0F66Cu; SPILL(); f_1A05510(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A0F673u; SPILL(); f_1A05860(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A0F685u; SPILL(); f_1A09EB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A0F6A1;
    goto L_1A0F696;
L_1A0F696:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_1A0F6A1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A0F6B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A0F6B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A0F6FC;
    goto L_1A0F6C2;
L_1A0F6C2:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A0F6C7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A0F6C7;
    goto L_1A0F6CE;
L_1A0F6CE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0F6E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A0F6FC;
    goto L_1A0F6E5;
L_1A0F6E5:
    esi = (uint32_t)(eax);
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, ebx, &f));
    goto L_1A0F6F0;
L_1A0F6F0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    TS8((uint32_t)(esi + ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A0F6F0;
    goto L_1A0F6FA;
L_1A0F6FA:
    goto L_1A0F6FE;
L_1A0F6FC:
    eax = (uint32_t)(logic32(0, &f));
L_1A0F6FE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A0F71Cu; SPILL(); f_1A05770(c); RELOAD();
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A0F723u; SPILL(); f_1A05920(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A0F735u; SPILL(); f_1A09F20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    edx = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)((uint32_t)(eax + edx*8 + 0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A0F751;
    goto L_1A0F746;
L_1A0F746:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_1A0F751:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A0F760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A0F760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1A0F787;
    goto L_1A0F774;
L_1A0F774:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A0F782u; SPILL(); f_1A08310(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A0F7E6;
    goto L_1A0F787;
L_1A0F787:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0F78Eu; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A0F7A5;
    goto L_1A0F795;
L_1A0F795:
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
L_1A0F7A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A0F7B4u; SPILL(); f_1A26BF0(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFEu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(((uint16_t)edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A0F7D1u; SPILL(); f_1A07FA0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A0F7DDu; SPILL(); f_1A0F6B0(c); RELOAD();
L_1A0F7DD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A0F7E6:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*8 + 0x14u)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A0F7DD;
    goto L_1A0F7F5;
L_1A0F7F5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + esi*8 + 0x4u)), ecx, &f);
    ebx = (uint32_t)((uint32_t)(eax + esi*8));
    if (!f.zf) goto L_1A0F81B;
    goto L_1A0F803;
L_1A0F803:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A0F80Eu; SPILL(); f_1A26C40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0F814u; SPILL(); f_1A24230(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A0F82A;
    goto L_1A0F81B;
L_1A0F81B:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1A0F7F5;
    goto L_1A0F821;
L_1A0F821:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A0F82A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A0F840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A0F840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6C8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFF940u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFF93Cu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A0F87Cu; SPILL(); f_1A245D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0F888u; SPILL(); f_1A24830(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAF0u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFF944u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF93Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF944u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A0F8B3u; SPILL(); f_1A02A10(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF944u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0F8BFu; SPILL(); f_1A24E80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A0F904;
    goto L_1A0F8C6;
L_1A0F8C6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x220u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFACCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A0F8DAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A0F8EF;
    goto L_1A0F8DF;
L_1A0F8DF:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAD2u)) & (uint32_t)0x4000u), &f);
    if (!f.zf) goto L_1A0FDE6;
    goto L_1A0F8EF;
L_1A0F8EF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A0F8FEu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A0F904:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF93Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF944u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF970u));
    esp -= 4; M32(esp) = 0x1A0F920u; SPILL(); f_1A0CC40(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF984u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A0FD97;
    goto L_1A0F92D;
L_1A0F92D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF970u));
    M32((uint32_t)(ebp + 0xFFFFF998u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFF970u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M8((uint32_t)(ebp + 0xFFFFFAC8u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1A0F953u; SPILL(); f_1A0B840(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A0FA0F;
    goto L_1A0F95B;
L_1A0F95B:
    edi = (uint32_t)(TL32((uint32_t)(0x1A4623Cu)));
    ebx = (uint32_t)(TL32((uint32_t)(0x1A46240u)));
    goto L_1A0F970;
L_1A0F970:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xAu)));
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A0F97Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1A52270u);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1A0F98Bu; SPILL(); f_1A25EA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    esi = (uint32_t)(eax);
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1A0F994u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF944u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A466D0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF4u));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0F9B2u; SPILL(); f_1A24640(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF4u));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0F9C0u; SPILL(); f_1A249F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF940u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x220u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFACCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A0F9E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A0F9F6;
    goto L_1A0F9E6;
L_1A0F9E6:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAD2u)) & (uint32_t)0x4000u), &f);
    if (!f.zf) goto L_1A0FDA2;
    goto L_1A0F9F6;
L_1A0F9F6:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF970u));
    esp -= 4; M32(esp) = 0x1A0FA01u; SPILL(); f_1A0B840(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A0F970;
    goto L_1A0FA09;
L_1A0FA09:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF940u)));
L_1A0FA0F:
    (void)sub32(TL32((uint32_t)(esi + 0x1F4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A0FDFB;
    goto L_1A0FA1C;
L_1A0FA1C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF940u)));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF95Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFF960u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFF964u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFF968u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFF96Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFF948u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFF94Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFF950u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFF954u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFF958u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(edi + 0x1D8u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A0FAAA;
    goto L_1A0FA70;
L_1A0FA70:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1CCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF948u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF95Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0FA8Fu; SPILL(); f_1A30E60(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x1D8u)), &f);
    if ((f.sf != f.of)) goto L_1A0FA70;
    goto L_1A0FA98;
L_1A0FA98:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF968u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF948u)));
L_1A0FAAA:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A0FAE3;
    goto L_1A0FAB0;
L_1A0FAB0:
    M32((uint32_t)(ebp + 0xFFFFF93Cu)) = (uint32_t)(ebx);
L_1A0FAB6:
    edx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF93Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x1E0u));
    esp -= 4; M32(esp) = 0x1A0FACCu; SPILL(); f_1A0F600(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF968u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ecx, &f);
    if ((f.sf != f.of)) goto L_1A0FAB6;
    goto L_1A0FADD;
L_1A0FADD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF948u)));
L_1A0FAE3:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A0FB11;
    goto L_1A0FAE9;
L_1A0FAE9:
    esp = (uint32_t)((uint32_t)(esp));
L_1A0FAF0:
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0FAF9u; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF968u)), &f);
    if ((f.sf != f.of)) goto L_1A0FAF0;
    goto L_1A0FB0B;
L_1A0FB0B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF948u)));
L_1A0FB11:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF968u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF964u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A0FB49;
    goto L_1A0FB21;
L_1A0FB21:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A0FB43;
    goto L_1A0FB25;
L_1A0FB25:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FB35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF948u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF95Cu)) = (uint32_t)(eax);
L_1A0FB43:
    M32((uint32_t)(ebp + 0xFFFFF960u)) = (uint32_t)(esi);
L_1A0FB49:
    M32((uint32_t)(ebp + 0xFFFFF96Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF954u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A0FB78;
    goto L_1A0FB57;
L_1A0FB57:
    ecx = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0FB60u; SPILL(); f_1A1ABE0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF948u)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF954u)), &f);
    if ((f.sf != f.of)) goto L_1A0FB57;
    goto L_1A0FB72;
L_1A0FB72:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
L_1A0FB78:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF954u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF950u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A0FBAF;
    goto L_1A0FB88;
L_1A0FB88:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1A0FBA9;
    goto L_1A0FB8C;
L_1A0FB8C:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A0FB9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF948u)) = (uint32_t)(edx);
L_1A0FBA9:
    M32((uint32_t)(ebp + 0xFFFFF94Cu)) = (uint32_t)(esi);
L_1A0FBAF:
    M32((uint32_t)(ebp + 0xFFFFF958u)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF954u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A0FBE1;
    goto L_1A0FBBD;
L_1A0FBBD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A0FBC0:
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0FBC9u; SPILL(); f_1A1ABE0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF948u)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF954u)), &f);
    if ((f.sf != f.of)) goto L_1A0FBC0;
    goto L_1A0FBDB;
L_1A0FBDB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
L_1A0FBE1:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF954u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF950u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A0FC19;
    goto L_1A0FBF1;
L_1A0FBF1:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1A0FC13;
    goto L_1A0FBF5;
L_1A0FBF5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A0FC05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF948u)) = (uint32_t)(edx);
L_1A0FC13:
    M32((uint32_t)(ebp + 0xFFFFF94Cu)) = (uint32_t)(esi);
L_1A0FC19:
    M32((uint32_t)(ebp + 0xFFFFF958u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFF954u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF950u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A0FC54;
    goto L_1A0FC2D;
L_1A0FC2D:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1A0FC4E;
    goto L_1A0FC31;
L_1A0FC31:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A0FC40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF948u)) = (uint32_t)(edx);
L_1A0FC4E:
    M32((uint32_t)(ebp + 0xFFFFF94Cu)) = (uint32_t)(esi);
L_1A0FC54:
    M32((uint32_t)(ebp + 0xFFFFF958u)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF950u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A0FC87;
    goto L_1A0FC62;
L_1A0FC62:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_1A0FC81;
    goto L_1A0FC66;
L_1A0FC66:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A0FC75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    M32((uint32_t)(ebp + 0xFFFFF948u)) = (uint32_t)(esi);
L_1A0FC81:
    M32((uint32_t)(ebp + 0xFFFFF94Cu)) = (uint32_t)(esi);
L_1A0FC87:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF968u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A0FCAB;
    goto L_1A0FC8F;
L_1A0FC8F:
L_1A0FC90:
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0FC99u; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF968u)), &f);
    if ((f.sf != f.of)) goto L_1A0FC90;
    goto L_1A0FCAB;
L_1A0FCAB:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF968u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF964u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A0FCDD;
    goto L_1A0FCBB;
L_1A0FCBB:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A0FCD7;
    goto L_1A0FCBF;
L_1A0FCBF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FCCFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF95Cu)) = (uint32_t)(eax);
L_1A0FCD7:
    M32((uint32_t)(ebp + 0xFFFFF960u)) = (uint32_t)(esi);
L_1A0FCDD:
    M32((uint32_t)(ebp + 0xFFFFF96Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF968u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A0FD0B;
    goto L_1A0FCEB;
L_1A0FCEB:
    goto L_1A0FCF0;
L_1A0FCF0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0FCF9u; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF95Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFF968u)), &f);
    if ((f.sf != f.of)) goto L_1A0FCF0;
    goto L_1A0FD0B;
L_1A0FD0B:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF968u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF964u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A0FD3D;
    goto L_1A0FD1B;
L_1A0FD1B:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A0FD37;
    goto L_1A0FD1F;
L_1A0FD1F:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FD2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF95Cu)) = (uint32_t)(eax);
L_1A0FD37:
    M32((uint32_t)(ebp + 0xFFFFF960u)) = (uint32_t)(edi);
L_1A0FD3D:
    M32((uint32_t)(ebp + 0xFFFFF96Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFF968u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF964u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A0FD73;
    goto L_1A0FD51;
L_1A0FD51:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A0FD6D;
    goto L_1A0FD55;
L_1A0FD55:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FD65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF95Cu)) = (uint32_t)(eax);
L_1A0FD6D:
    M32((uint32_t)(ebp + 0xFFFFF960u)) = (uint32_t)(edi);
L_1A0FD73:
    M32((uint32_t)(ebp + 0xFFFFF96Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF964u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A0FDFD;
    goto L_1A0FD81;
L_1A0FD81:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A0FDFD;
    goto L_1A0FD85;
L_1A0FD85:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FD95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A0FDFD;
L_1A0FD97:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF9A0u));
    goto L_1A0F95B;
L_1A0FDA2:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9B0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A0FDD0;
    goto L_1A0FDAC;
L_1A0FDAC:
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1A0FDD0;
    goto L_1A0FDB9;
L_1A0FDB9:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FDC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A0FDD0;
    goto L_1A0FDC6;
L_1A0FDC6:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FDD0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A0FDD0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF98Cu));
    esp -= 4; M32(esp) = 0x1A0FDDBu; SPILL(); f_1A07A10(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF978u));
    esp -= 4; M32(esp) = 0x1A0FDE6u; SPILL(); f_1A0CA80(c); RELOAD();
L_1A0FDE6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A0FDF5u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A0FDFB:
    edi = (uint32_t)(logic32(0, &f));
L_1A0FDFD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF944u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0FE15u; SPILL(); f_1A245D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A0FE23u; SPILL(); f_1A249F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(ebp + 0xFFFFF938u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF940u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF938u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1E0u, &f));
    esp -= 4; M32(esp) = 0x1A0FE4Au; SPILL(); f_1A08010(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF9B0u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A0FE80;
    goto L_1A0FE5A;
L_1A0FE5A:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1A0FE80;
    goto L_1A0FE69;
L_1A0FE69:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FE72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A0FE80;
    goto L_1A0FE76;
L_1A0FE76:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FE80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A0FE80:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF98Cu)));
    M32((uint32_t)(ebp + 0xFFFFF998u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF994u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A0FEB6;
    goto L_1A0FE94;
L_1A0FE94:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A0FEB0;
    goto L_1A0FE98;
L_1A0FE98:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FEA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF98Cu)) = (uint32_t)(eax);
L_1A0FEB0:
    M32((uint32_t)(ebp + 0xFFFFF990u)) = (uint32_t)(edi);
L_1A0FEB6:
    M32((uint32_t)(ebp + 0xFFFFF99Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF994u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A0FEE4;
    goto L_1A0FEC4;
L_1A0FEC4:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A0FEDE;
    goto L_1A0FEC8;
L_1A0FEC8:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FED8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFF98Cu)) = (uint32_t)(edi);
L_1A0FEDE:
    M32((uint32_t)(ebp + 0xFFFFF990u)) = (uint32_t)(edi);
L_1A0FEE4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF978u));
    esp -= 4; M32(esp) = 0x1A0FEEFu; SPILL(); f_1A09DA0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF978u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF980u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A0FF1F;
    goto L_1A0FEFD;
L_1A0FEFD:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A0FF19;
    goto L_1A0FF01;
L_1A0FF01:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FF11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFF978u)) = (uint32_t)(eax);
L_1A0FF19:
    M32((uint32_t)(ebp + 0xFFFFF97Cu)) = (uint32_t)(edi);
L_1A0FF1F:
    M32((uint32_t)(ebp + 0xFFFFF988u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF980u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A0FF41;
    goto L_1A0FF2D;
L_1A0FF2D:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A0FF41;
    goto L_1A0FF31;
L_1A0FF31:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A0FF41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A0FF41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A0FF50u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A0FF70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A0FF70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x428u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFC34u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFBF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFBFCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFC00u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ecx, &f);
    if (f.zf) goto L_1A0FFED;
    goto L_1A0FFB3;
L_1A0FFB3:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1A475D8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1A465F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A5234Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A0FFE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1A0FFED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBFCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t v_ = 0x1A475D8u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFBDCu)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46234u)); esp -= 4; M32(esp) = 0x1A1002Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A10031u; SPILL(); f_1A0CB60(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebx + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1A1005A;
    goto L_1A10037;
L_1A10037:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A10053;
    goto L_1A1003D;
L_1A1003D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1004Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
L_1A10053:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1A1005A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC38u));
    esp -= 4; M32(esp) = 0x1A1006Au; SPILL(); f_1A0ECF0(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A100A4;
    goto L_1A1006E;
L_1A1006E:
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    { uint32_t t_ = TL32((uint32_t)(0x1A46244u)); esp -= 4; M32(esp) = 0x1A10079u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC1Eu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52270u);
    esp -= 4; M32(esp) = 0x1A1008Bu; SPILL(); f_1A26980(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    { uint32_t t_ = TL32((uint32_t)(0x1A46248u)); esp -= 4; M32(esp) = 0x1A10096u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFC1Eu)));
    M16((uint32_t)(ebp + 0xFFFFFDACu)) = (uint16_t)(((uint16_t)eax));
L_1A100A4:
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esp = (uint32_t)((uint32_t)(esp));
L_1A100B0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A100B0;
    goto L_1A100B7;
L_1A100B7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD88u)));
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A1011A;
    goto L_1A100C8;
L_1A100C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A100EB;
    goto L_1A100D5;
L_1A100D5:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD7Cu));
    esp -= 4; M32(esp) = 0x1A100E5u; SPILL(); f_1A02440(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD88u)));
L_1A100EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1011A;
    goto L_1A10107;
L_1A10107:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1011A;
    goto L_1A1010B;
L_1A1010B:
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A10117u; SPILL(); f_1A241A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A1011A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC00u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1012Eu; SPILL(); f_1A245D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1013Cu; SPILL(); f_1A249F0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFD90u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1A1014Cu; SPILL(); f_1A24E80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A1016C;
    goto L_1A10153;
L_1A10153:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC34u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC38u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A10167u; SPILL(); f_1A0B3B0(c); RELOAD();
    goto L_1A1030C;
L_1A1016C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC34u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x58u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC04u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFD78u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1030C;
    goto L_1A1018B;
L_1A1018B:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDACu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    goto L_1A101A0;
L_1A101A0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC34u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    ecx = (uint32_t)((uint32_t)(esi + esi*2));
    (void)sub32(TL32((uint32_t)(edi + ecx*8 + 0x10u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(edi + ecx*8));
    if (!f.zf) goto L_1A102F9;
    goto L_1A101BA;
L_1A101BA:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A101CB;
    goto L_1A101C4;
L_1A101C4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    goto L_1A101E2;
L_1A101CB:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(0x1A4F010u)), &f);
    if (f.zf) goto L_1A102F9;
    goto L_1A101D8;
L_1A101D8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), ((uint16_t)edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_1A101E2:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A102F9;
    goto L_1A101EA;
L_1A101EA:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1020D;
    goto L_1A101F0;
L_1A101F0:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
L_1A101F8:
    (void)sub32(TL32((uint32_t)(esi + ecx*4)), edx, &f);
    if (f.zf) goto L_1A10204;
    goto L_1A101FD;
L_1A101FD:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A101F8;
    goto L_1A10202;
L_1A10202:
    goto L_1A1020D;
L_1A10204:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A102EC;
    goto L_1A1020D;
L_1A1020D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD98u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    esi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A10231;
    goto L_1A1021C;
L_1A1021C:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD94u));
    esp -= 4; M32(esp) = 0x1A1022Bu; SPILL(); f_1A03920(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
L_1A10231:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A10260;
    goto L_1A1024B;
L_1A1024B:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + esi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1025Du; SPILL(); f_1A241A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A10260:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    esi = (uint32_t)((uint32_t)(ecx + esi*4));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A10271;
    goto L_1A1026D;
L_1A1026D:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_1A10271:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0xAu)));
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    { uint32_t t_ = TL32((uint32_t)(0x1A4623Cu)); esp -= 4; M32(esp) = 0x1A10286u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1A52270u);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x1A10296u; SPILL(); f_1A25EA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A46240u)); esp -= 4; M32(esp) = 0x1A102A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A466D0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A102BBu; SPILL(); f_1A24640(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A102C9u; SPILL(); f_1A249F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A102E6u; SPILL(); f_1A0B3B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
L_1A102EC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDACu)));
L_1A102F9:
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFD78u)) = (uint32_t)(esi);
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFC04u)), &f);
    if ((f.sf != f.of)) goto L_1A101A0;
    goto L_1A1030C;
L_1A1030C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC34u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x1D8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFC1Cu)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1A10705;
    goto L_1A10329;
L_1A10329:
    esp = (uint32_t)((uint32_t)(esp));
L_1A10330:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC00u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFC20u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC34u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1CCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFC08u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC0Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC10u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC14u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC18u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC20u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC28u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC2Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFC30u)) = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    esp -= 4; M32(esp) = 0x1A103A1u; SPILL(); f_1A30660(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFC04u)) = (uint32_t)(edi);
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A104B3;
    goto L_1A103B5;
L_1A103B5:
    goto L_1A103C0;
L_1A103C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC04u)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC34u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1CCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x104u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A103FCu; SPILL(); f_1A25140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    esp -= 4; M32(esp) = 0x1A10411u; SPILL(); f_1A26E20(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1042B;
    goto L_1A1041E;
L_1A1041E:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A1042Bu; SPILL(); f_1A024D0(c); RELOAD();
L_1A1042B:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0xCu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(ecx));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A10455;
    goto L_1A1043D;
L_1A1043D:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A10452u; SPILL(); f_1A241A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A10455:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx)), &f));
    if (f.zf) goto L_1A1046A;
    goto L_1A1045C;
L_1A1045C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A1046Au; SPILL(); f_1A26E60(c); RELOAD();
L_1A1046A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBF0u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10498;
    goto L_1A10472;
L_1A10472:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A10492;
    goto L_1A1047C;
L_1A1047C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1048Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint32_t)(edi);
L_1A10492:
    M32((uint32_t)(ebp + 0xFFFFFBECu)) = (uint32_t)(edi);
L_1A10498:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC04u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC2Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFC04u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1A103C0;
    goto L_1A104B3;
L_1A104B3:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A104DB;
    goto L_1A104B9;
L_1A104B9:
    esp = (uint32_t)((uint32_t)(esp));
L_1A104C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A104CFu; SPILL(); f_1A1ABE0(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFC2Cu)), &f);
    if ((f.sf != f.of)) goto L_1A104C0;
    goto L_1A104DB;
L_1A104DB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    M32((uint32_t)(ebp + 0xFFFFFC2Cu)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC28u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10511;
    goto L_1A104EF;
L_1A104EF:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A1050B;
    goto L_1A104F3;
L_1A104F3:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10503u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC20u)) = (uint32_t)(eax);
L_1A1050B:
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(edi);
L_1A10511:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC30u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC2Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1053C;
    goto L_1A10521;
L_1A10521:
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1052Au; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC20u)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFC2Cu)), &f);
    if ((f.sf != f.of)) goto L_1A10521;
    goto L_1A1053C;
L_1A1053C:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC2Cu)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC28u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A1056E;
    goto L_1A1054C;
L_1A1054C:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A10568;
    goto L_1A10550;
L_1A10550:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10560u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC20u)) = (uint32_t)(eax);
L_1A10568:
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(edi);
L_1A1056E:
    M32((uint32_t)(ebp + 0xFFFFFC30u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC2Cu)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC28u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A105A4;
    goto L_1A10582;
L_1A10582:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A1059E;
    goto L_1A10586;
L_1A10586:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10596u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC20u)) = (uint32_t)(eax);
L_1A1059E:
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(edi);
L_1A105A4:
    M32((uint32_t)(ebp + 0xFFFFFC30u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC28u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A105D2;
    goto L_1A105B2;
L_1A105B2:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A105CC;
    goto L_1A105B6;
L_1A105B6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A105C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFC20u)) = (uint32_t)(edi);
L_1A105CC:
    M32((uint32_t)(ebp + 0xFFFFFC24u)) = (uint32_t)(edi);
L_1A105D2:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC14u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A105FB;
    goto L_1A105DC;
L_1A105DC:
    esp = (uint32_t)((uint32_t)(esp));
L_1A105E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC08u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A105EFu; SPILL(); f_1A1ABE0(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFC14u)), &f);
    if ((f.sf != f.of)) goto L_1A105E0;
    goto L_1A105FB;
L_1A105FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC08u)));
    M32((uint32_t)(ebp + 0xFFFFFC14u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC10u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10631;
    goto L_1A1060F;
L_1A1060F:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A1062B;
    goto L_1A10613;
L_1A10613:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10623u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC08u)) = (uint32_t)(eax);
L_1A1062B:
    M32((uint32_t)(ebp + 0xFFFFFC0Cu)) = (uint32_t)(edi);
L_1A10631:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC18u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC14u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1065C;
    goto L_1A10641;
L_1A10641:
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1064Au; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC08u)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFC14u)), &f);
    if ((f.sf != f.of)) goto L_1A10641;
    goto L_1A1065C;
L_1A1065C:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC14u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC10u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A1068E;
    goto L_1A1066C;
L_1A1066C:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A10688;
    goto L_1A10670;
L_1A10670:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10680u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC08u)) = (uint32_t)(eax);
L_1A10688:
    M32((uint32_t)(ebp + 0xFFFFFC0Cu)) = (uint32_t)(esi);
L_1A1068E:
    M32((uint32_t)(ebp + 0xFFFFFC18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFC14u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC10u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A106C4;
    goto L_1A106A2;
L_1A106A2:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A106BE;
    goto L_1A106A6;
L_1A106A6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A106B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFC08u)) = (uint32_t)(eax);
L_1A106BE:
    M32((uint32_t)(ebp + 0xFFFFFC0Cu)) = (uint32_t)(esi);
L_1A106C4:
    M32((uint32_t)(ebp + 0xFFFFFC18u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFC10u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A106E6;
    goto L_1A106D2;
L_1A106D2:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A106E6;
    goto L_1A106D6;
L_1A106D6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A106E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A106E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFC34u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFC1Cu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x1D8u)), &f);
    if ((f.sf != f.of)) goto L_1A10330;
    goto L_1A10705;
L_1A10705:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF4u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1072C;
    goto L_1A10711;
L_1A10711:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A10720u; SPILL(); f_1A1ABE0(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFDF4u)), &f);
    if ((f.sf != f.of)) goto L_1A10711;
    goto L_1A1072C;
L_1A1072C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10762;
    goto L_1A10740;
L_1A10740:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A1075C;
    goto L_1A10744;
L_1A10744:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10754u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1A1075C:
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edi);
L_1A10762:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF4u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1078D;
    goto L_1A10772;
L_1A10772:
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1077Bu; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFDF4u)), &f);
    if ((f.sf != f.of)) goto L_1A10772;
    goto L_1A1078D;
L_1A1078D:
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A107BF;
    goto L_1A1079D;
L_1A1079D:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A107B9;
    goto L_1A107A1;
L_1A107A1:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A107B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1A107B9:
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(esi);
L_1A107BF:
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A107F5;
    goto L_1A107D3;
L_1A107D3:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A107EF;
    goto L_1A107D7;
L_1A107D7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A107E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
L_1A107EF:
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(esi);
L_1A107F5:
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), esi, &f);
    if ((f.sf != f.of)) goto L_1A10823;
    goto L_1A10803;
L_1A10803:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1081D;
    goto L_1A10807;
L_1A10807:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10817u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
L_1A1081D:
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(esi);
L_1A10823:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE0u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1084B;
    goto L_1A1082D;
L_1A1082D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A10830:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1083Fu; SPILL(); f_1A1ABE0(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f);
    if ((f.sf != f.of)) goto L_1A10830;
    goto L_1A1084B;
L_1A1084B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), esi, &f);
    if ((f.sf != f.of)) goto L_1A10881;
    goto L_1A1085F;
L_1A1085F:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A1087B;
    goto L_1A10863;
L_1A10863:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10873u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(eax);
L_1A1087B:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(esi);
L_1A10881:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDE0u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A108AB;
    goto L_1A1088F;
L_1A1088F:
L_1A10890:
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A10899u; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFDE0u)), &f);
    if ((f.sf != f.of)) goto L_1A10890;
    goto L_1A108AB;
L_1A108AB:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A108DD;
    goto L_1A108BB;
L_1A108BB:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A108D7;
    goto L_1A108BF;
L_1A108BF:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A108CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(eax);
L_1A108D7:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(edi);
L_1A108DD:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10913;
    goto L_1A108F1;
L_1A108F1:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A1090D;
    goto L_1A108F5;
L_1A108F5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10905u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(eax);
L_1A1090D:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(edi);
L_1A10913:
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDDCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10941;
    goto L_1A10921;
L_1A10921:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A1093B;
    goto L_1A10925;
L_1A10925:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10935u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(edi);
L_1A1093B:
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(edi);
L_1A10941:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB0u));
    esp -= 4; M32(esp) = 0x1A1094Cu; SPILL(); f_1A08100(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A10990;
    goto L_1A10953;
L_1A10953:
    goto L_1A10960;
L_1A10960:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1097Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB0u));
    esp -= 4; M32(esp) = 0x1A10989u; SPILL(); f_1A081A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A10960;
    goto L_1A10990;
L_1A10990:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB0u));
    esp -= 4; M32(esp) = 0x1A1099Bu; SPILL(); f_1A08790(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB0u));
    esp -= 4; M32(esp) = 0x1A109A6u; SPILL(); f_1A08790(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDB4u)));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDBCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A109E0;
    goto L_1A109BE;
L_1A109BE:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A109DA;
    goto L_1A109C2;
L_1A109C2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A109D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(eax);
L_1A109DA:
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(edi);
L_1A109E0:
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDBCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10A12;
    goto L_1A109F2;
L_1A109F2:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A10A0C;
    goto L_1A109F6;
L_1A109F6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10A06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFDB4u)) = (uint32_t)(edi);
L_1A10A0C:
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = (uint32_t)(edi);
L_1A10A12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD9Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10A48;
    goto L_1A10A26;
L_1A10A26:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A10A42;
    goto L_1A10A2A;
L_1A10A2A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10A3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(eax);
L_1A10A42:
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(edi);
L_1A10A48:
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD9Cu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10A76;
    goto L_1A10A56;
L_1A10A56:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A10A70;
    goto L_1A10A5A;
L_1A10A5A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10A6Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFD94u)) = (uint32_t)(edi);
L_1A10A70:
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = (uint32_t)(edi);
L_1A10A76:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFD88u)) = (uint32_t)(edi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD84u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10AAC;
    goto L_1A10A8A;
L_1A10A8A:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A10AA6;
    goto L_1A10A8E;
L_1A10A8E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10A9Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFD7Cu)) = (uint32_t)(eax);
L_1A10AA6:
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(edi);
L_1A10AAC:
    M32((uint32_t)(ebp + 0xFFFFFD8Cu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD84u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A10ADA;
    goto L_1A10ABA;
L_1A10ABA:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A10AD4;
    goto L_1A10ABE;
L_1A10ABE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10ACEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFD7Cu)) = (uint32_t)(edi);
L_1A10AD4:
    M32((uint32_t)(ebp + 0xFFFFFD80u)) = (uint32_t)(edi);
L_1A10ADA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t t_ = TL32((uint32_t)(0x1A4622Cu)); esp -= 4; M32(esp) = 0x1A10AE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A10B07;
    goto L_1A10AF0;
L_1A10AF0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBDCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10B07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A10B07:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A10B14u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A10B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10B20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), esi, &f);
    if (f.zf) goto L_1A10B74;
    goto L_1A10B3D;
L_1A10B3D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1A47600u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1A465F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A52350u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A10B6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1A10B74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t v_ = 0x1A47600u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A46234u)); esp -= 4; M32(esp) = 0x1A10B9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x1C8u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x74u)), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A10BB4u; SPILL(); f_1A0B540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A10C3A;
    goto L_1A10BBC;
L_1A10BBC:
    eax = (uint32_t)((uint32_t)(esi + 0x2Cu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1A10BC2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A10BF3;
    goto L_1A10BC6;
L_1A10BC6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x178u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A10BD8u; SPILL(); f_1A08010(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A10BF0;
    goto L_1A10BDD;
L_1A10BDD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A10BE7u; SPILL(); f_1A0B540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A10C3A;
    goto L_1A10BEB;
L_1A10BEB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1A10BC2;
L_1A10BF0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A10BF3:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x178u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1A10C0Au; SPILL(); f_1A0F600(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t t_ = TL32((uint32_t)(0x1A4622Cu)); esp -= 4; M32(esp) = 0x1A10C16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A10C2E;
    goto L_1A10C1A;
L_1A10C1A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A10C2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A10C2E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A10C3A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t t_ = TL32((uint32_t)(0x1A4622Cu)); esp -= 4; M32(esp) = 0x1A10C46u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A10C5E;
    goto L_1A10C4A;
L_1A10C4A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A10C5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A10C5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A10C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub16(TL16((uint32_t)(ecx + 0x16u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A10CFD;
    goto L_1A10C82;
L_1A10C82:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(eax);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A10CDD;
    goto L_1A10C8E;
L_1A10C8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1A10C90:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(((uint16_t)ebx));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x1C8u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(TL16((uint32_t)(esi + ecx + 0x1C6u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A10CACu; SPILL(); f_1A0EDD0(c); RELOAD();
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x1C4u), (uint16_t)(((uint16_t)ebx)));
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A10CC6;
    goto L_1A10CBD;
L_1A10CBD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x10u)));
    goto L_1A10CC8;
L_1A10CC6:
    eax = (uint32_t)(edi);
L_1A10CC8:
    ecx = (uint32_t)(edx);
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(esi + 0x1C6u), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(edi);
    if (!f.zf) goto L_1A10C90;
    goto L_1A10CDB;
L_1A10CDB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A10CDD:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_1A10CF0;
    goto L_1A10CEC;
L_1A10CEC:
    TS16((uint32_t)(ecx + 0x10u), (uint16_t)(((uint16_t)eax)));
L_1A10CF0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS16((uint32_t)(ecx + 0x12u), (uint16_t)(((uint16_t)eax)));
L_1A10CFD:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A10D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10D10:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A46524u));
    ebx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A4766Cu));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x1A47624u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(0x1A461BCu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A10D63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x74u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x78u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(ebx));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x8Au), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(eax));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x88u), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(esi + 0x94u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x98u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x9Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(ebx));
    ecx = (uint32_t)((uint32_t)(esi + 0xDCu));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(ebx));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x1A10E08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x118u));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1A10E32u; SPILL(); f_1A275F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x150u));
    { uint32_t t_ = TL32((uint32_t)(0x1A4624Cu)); esp -= 4; M32(esp) = 0x1A10E3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x160u));
    esp -= 4; M32(esp) = 0x1A10E4Au; SPILL(); f_1A19A00(c); RELOAD();
    TS32((uint32_t)(esi + 0x1CCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1D0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1D4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1D8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1DCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1E4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1E8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1ECu), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x1F0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1F4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1F8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x1FCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1E4u)));
    TS32((uint32_t)(esi + 0x200u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi + 0x1E0u)), ebx, &f);
    if (!f.zf) goto L_1A10EB9;
    goto L_1A10EAF;
L_1A10EAF:
    TS32((uint32_t)(esi + 0x1E0u), (uint32_t)((uint32_t)0x1A01070u));
L_1A10EB9:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(0x1A548ECu), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x1C4u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x114u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0xACu), (uint8_t)(((uint8_t)ebx)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x110u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0x1A520A4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A520A0u), (uint32_t)(esi));
    M32((uint32_t)(esi + 0xD0u)) = c->xmm[0].u[0];
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A10F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x134u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A10F63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1A10F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10F70:
    eax = (uint32_t)(TL32((uint32_t)(0x1A520A4u)));
    esp += 4; SPILL(); return;
}

void f_1A10F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10F80:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1A520ABu)));
    esp += 4; SPILL(); return;
}

void f_1A10F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10F90:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1A520A8u)));
    esp += 4; SPILL(); return;
}

void f_1A10FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10FA0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1A520ACu)));
    esp += 4; SPILL(); return;
}

void f_1A10FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10FB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1A520AAu)));
    esp += 4; SPILL(); return;
}

void f_1A10FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10FC0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1C8u)));
    esp += 4; SPILL(); return;
}

void f_1A10FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10FD0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1A10FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A10FE0:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 8; SPILL(); return;
}

void f_1A11120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x240u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), edi, &f);
    if (f.zf) goto L_1A111AE;
    goto L_1A11174;
L_1A11174:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1A478A4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1A465F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A52354u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1504u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A111A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
L_1A111AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDCCu)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A465F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t v_ = 0x1A478A4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46234u)); esp -= 4; M32(esp) = 0x1A111E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)((uint32_t)(ebx + 0x74u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A111FAu; SPILL(); f_1A051F0(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A11223;
    goto L_1A11207;
L_1A11207:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A11210u; SPILL(); f_1A09E10(c); RELOAD();
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x1C8u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi)), &f));
    if (f.zf) goto L_1A11221;
    goto L_1A1121C;
L_1A1121C:
    esp -= 4; M32(esp) = 0x1A11221u; SPILL(); f_1A0ECF0(c); RELOAD();
L_1A11221:
    eax = (uint32_t)(edi);
L_1A11223:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1C8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDC4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A1127F;
    goto L_1A11249;
L_1A11249:
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    { uint32_t t_ = TL32((uint32_t)(0x1A46244u)); esp -= 4; M32(esp) = 0x1A11254u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1A52270u);
    esp -= 4; M32(esp) = 0x1A11266u; SPILL(); f_1A26980(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    { uint32_t t_ = TL32((uint32_t)(0x1A46248u)); esp -= 4; M32(esp) = 0x1A11271u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDFAu)));
    TS16((uint32_t)(esi + 0x174u), (uint16_t)(((uint16_t)edx)));
L_1A1127F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A11288:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A11288;
    goto L_1A1128F;
L_1A1128F:
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(edx);
    if (f.zf) goto L_1A1131F;
    goto L_1A112A6;
L_1A112A6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x148u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A112CE;
    goto L_1A112B2;
L_1A112B2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x144u));
    esp -= 4; M32(esp) = 0x1A112C8u; SPILL(); f_1A02440(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
L_1A112CE:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    TS32((uint32_t)(esi + 0x150u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x150u)), eax, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x150u)));
    TS32((uint32_t)(esi + 0x154u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1131F;
    goto L_1A112FA;
L_1A112FA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1131F;
    goto L_1A112FE;
L_1A112FE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11316u; SPILL(); f_1A241A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A1131F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11333u; SPILL(); f_1A245D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11341u; SPILL(); f_1A249F0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x158u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1A11357u; SPILL(); f_1A24E80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A11381;
    goto L_1A1135E;
L_1A1135E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x228u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1136Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x140u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_1A114C3;
L_1A11381:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x140u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A114C3;
    goto L_1A1139C;
L_1A1139C:
    esp = (uint32_t)((uint32_t)(esp));
L_1A113A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x140u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub32(TL32((uint32_t)(edx + eax*8 + 0x10u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(edx + eax*8));
    if (!f.zf) goto L_1A114B1;
    goto L_1A113BA;
L_1A113BA:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x174u)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (!f.zf) goto L_1A113D2;
    goto L_1A113CB;
L_1A113CB:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    goto L_1A113E9;
L_1A113D2:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(0x1A4F010u)), &f);
    if (f.zf) goto L_1A114B1;
    goto L_1A113DF;
L_1A113DF:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub16(TL16((uint32_t)(edx + 0x2u)), ((uint16_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_1A113E9:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A114B1;
    goto L_1A113F1;
L_1A113F1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x15Cu));
    esp -= 4; M32(esp) = 0x1A113FDu; SPILL(); f_1A09F90(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A114AB;
    goto L_1A11405;
L_1A11405:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0xAu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    M16((uint32_t)(ebp + 0xFFFFFDFAu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A4623Cu)); esp -= 4; M32(esp) = 0x1A11427u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDFAu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1A52270u);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x1A1143Eu; SPILL(); f_1A25EA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A46240u)); esp -= 4; M32(esp) = 0x1A1144Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A466D0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11473u; SPILL(); f_1A24640(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11481u; SPILL(); f_1A249F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x228u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11498u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x158u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + 0x170u), (uint32_t)(ecx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A114C3;
    goto L_1A114AB;
L_1A114AB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE0u)));
L_1A114B1:
    TS32((uint32_t)(esi + 0x140u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x140u)), &f)));
    (void)sub32(TL32((uint32_t)(esi + 0x140u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1A113A0;
    goto L_1A114C3;
L_1A114C3:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x1D8u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A11500;
    goto L_1A114CD;
L_1A114CD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A114D0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x19Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1B0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1CCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A114F7u; SPILL(); f_1A30660(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x1D8u)), &f);
    if ((f.sf != f.of)) goto L_1A114D0;
    goto L_1A11500;
L_1A11500:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(esi + 0x158u)), ebx, &f);
    if (f.zf) goto L_1A11594;
    goto L_1A1150F;
L_1A1150F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x2Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x178u));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1A1152Fu; SPILL(); f_1A0F600(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A11541;
    goto L_1A11539;
L_1A11539:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x170u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
L_1A11541:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t t_ = TL32((uint32_t)(0x1A4622Cu)); esp -= 4; M32(esp) = 0x1A1155Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1157F;
    goto L_1A11565;
L_1A11565:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1157Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1157F:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1158Eu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A11594:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x1A8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A11682;
    goto L_1A115A2;
L_1A115A2:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A115BDu; SPILL(); f_1A24B40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x178u));
    esp -= 4; M32(esp) = 0x1A115CCu; SPILL(); f_1A0F600(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0x1A115F0u; SPILL(); f_1A24B40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A115FAu; SPILL(); f_1A245D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1160Eu; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1A8u)));
    eax = (uint32_t)(dec32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A11637;
    goto L_1A1161C;
L_1A1161C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x19Cu)));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11634u; SPILL(); f_1A241A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A11637:
    TS32((uint32_t)(esi + 0x1A8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1A8u)), ebx, &f)));
L_1A1163D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t t_ = TL32((uint32_t)(0x1A4622Cu)); esp -= 4; M32(esp) = 0x1A11649u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1166D;
    goto L_1A11653;
L_1A11653:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1166Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1166D:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A1167Cu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A11682:
    (void)sub32(TL32((uint32_t)(esi + 0x1BCu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A1172E;
    goto L_1A1168E;
L_1A1168E:
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A116A9u; SPILL(); f_1A24B40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x178u));
    esp -= 4; M32(esp) = 0x1A116B8u; SPILL(); f_1A0F600(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x2Cu));
    esp -= 4; M32(esp) = 0x1A116DCu; SPILL(); f_1A24B40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A116E6u; SPILL(); f_1A245D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A116FAu; SPILL(); f_1A1ABE0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1BCu)));
    eax = (uint32_t)(dec32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A11723;
    goto L_1A11708;
L_1A11708:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1B0u)));
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11720u; SPILL(); f_1A241A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A11723:
    TS32((uint32_t)(esi + 0x1BCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x1BCu)), ebx, &f)));
    goto L_1A1163D;
L_1A1172E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A11742u; SPILL(); f_1A086D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFDC4u)), &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A11751u; SPILL(); f_1A0EDD0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    TS16((uint32_t)(esi + 0x1C6u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)ebx)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46230u)));
    { uint32_t t_ = TL32((uint32_t)(0x1A4622Cu)); esp -= 4; M32(esp) = 0x1A11778u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A1179C;
    goto L_1A11782;
L_1A11782:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1179Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1179C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A117ABu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A117C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A117C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1A1187A;
    goto L_1A117CE;
L_1A117CE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x74u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1A11878;
    goto L_1A117DE;
L_1A117DE:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1A11878;
    goto L_1A117E7;
L_1A117E7:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(edi + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A11878;
    goto L_1A117F1;
L_1A117F1:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0x1C8u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub16(TL16((uint32_t)(edx + ebx + 0x1C4u)), ((uint16_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A11878;
    goto L_1A11808;
L_1A11808:
    eax = (uint32_t)(TL32((uint32_t)(ebx + edx + 0x158u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + edx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A11823;
    goto L_1A11818;
L_1A11818:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x230u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A11823u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A11823:
    ecx = (uint32_t)((uint32_t)(esi + 0x144u));
    TS32((uint32_t)(esi + 0x158u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1A11838u; SPILL(); f_1A07AF0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x19Cu));
    esp -= 4; M32(esp) = 0x1A11843u; SPILL(); f_1A09110(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x1B0u));
    esp -= 4; M32(esp) = 0x1A1184Eu; SPILL(); f_1A09110(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A11859u; SPILL(); f_1A086D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(add32(esi, ebx, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A11864u; SPILL(); f_1A0EDD0(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    TS16((uint32_t)(esi + 0x1C6u), (uint16_t)(((uint16_t)edx)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1A11878:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A1187A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A11880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x350u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFCD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFCE0u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFCEFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1A118D6;
    goto L_1A118BD;
L_1A118BD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A46404u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A118D4u; SPILL(); f_1A24640(c); RELOAD();
    goto L_1A11917;
L_1A118D6:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A118F4;
    goto L_1A118DB;
L_1A118DB:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A478C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A118F2u; SPILL(); f_1A25140(c); RELOAD();
    goto L_1A11917;
L_1A118F4:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1A1191A;
    goto L_1A118F9;
L_1A118F9:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A478C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11910u; SPILL(); f_1A25140(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFCEFu)) = (uint8_t)((uint8_t)0x1u);
L_1A11917:
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1A1191A:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11932u; SPILL(); f_1A245D0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11943u; SPILL(); f_1A24A90(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFCB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFCB8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFCBCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFCC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFCC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFCCCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFCD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFCB0u)) = (uint32_t)((uint32_t)0x1A01070u);
    esp -= 4; M32(esp) = 0x1A1198Cu; SPILL(); f_1A08100(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A11B14;
    goto L_1A1199A;
L_1A1199A:
    goto L_1A119AC;
L_1A119A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE0u)));
L_1A119AC:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x10u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A119D3u; SPILL(); f_1A11120(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A11AE1;
    goto L_1A119DD;
L_1A119DD:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFCE4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x1C8u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFCD4u)) = (uint32_t)(eax);
L_1A119F0:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x2Eu, &f);
    if (f.zf) goto L_1A11ABC;
    goto L_1A119F9;
L_1A119F9:
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11A12u; SPILL(); f_1A25140(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x78u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11A25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A11A58;
    goto L_1A11A29;
L_1A11A29:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFCEFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A11ABC;
    goto L_1A11A36;
L_1A11A36:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A11A56u; SPILL(); f_1A11880(c); RELOAD();
    goto L_1A11ABC;
L_1A11A58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11A6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A11ABC;
    goto L_1A11A6F;
L_1A11A6F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCDCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCB0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A11A85u; SPILL(); f_1A0F760(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A11AA9;
    goto L_1A11A8C;
L_1A11A8C:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A11A93u; SPILL(); f_1A26C40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x160u));
    esp -= 4; M32(esp) = 0x1A11AA7u; SPILL(); f_1A1A740(c); RELOAD();
    goto L_1A11ABC;
L_1A11AA9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x160u));
    esp -= 4; M32(esp) = 0x1A11ABCu; SPILL(); f_1A1A6D0(c); RELOAD();
L_1A11ABC:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFCD4u)), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A11AD4u; SPILL(); f_1A0B540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A11AE1;
    goto L_1A11AD8;
L_1A11AD8:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2Cu, &f));
    if (!f.zf) goto L_1A119F0;
    goto L_1A11AE1;
L_1A11AE1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x7Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11AF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11B03u; SPILL(); f_1A081A0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFCE8u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A119A0;
    goto L_1A11B12;
L_1A11B12:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
L_1A11B14:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCB0u));
    esp -= 4; M32(esp) = 0x1A11B1Fu; SPILL(); f_1A0BAA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCB0u));
    esp -= 4; M32(esp) = 0x1A11B2Au; SPILL(); f_1A084C0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A11B5F;
    goto L_1A11B30;
L_1A11B30:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCB4u)));
L_1A11B36:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*8 + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11B4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCB0u));
    esp -= 4; M32(esp) = 0x1A11B59u; SPILL(); f_1A08560(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1A11B36;
    goto L_1A11B5F;
L_1A11B5F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCB0u));
    esp -= 4; M32(esp) = 0x1A11B6Au; SPILL(); f_1A08400(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCB0u));
    esp -= 4; M32(esp) = 0x1A11B75u; SPILL(); f_1A08400(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFCBCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if ((f.sf != f.of)) goto L_1A11BB1;
    goto L_1A11B81;
L_1A11B81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFCB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A11BB1;
    goto L_1A11B8B;
L_1A11B8B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A11B9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A11BB1;
    goto L_1A11BA1;
L_1A11BA1:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A11BB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A11BB1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A11BBBu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A11BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11BE6u; SPILL(); f_1A11120(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A11BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x1A01070u);
    { uint32_t t_ = TL32((uint32_t)(0x1A461E8u)); esp -= 4; M32(esp) = 0x1A11C28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(ebx + 0x58u)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A11CDB;
    goto L_1A11C34;
L_1A11C34:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    goto L_1A11C40;
L_1A11C40:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (edi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    { uint32_t t_ = TL32((uint32_t)(0x1A4623Cu)); esp -= 4; M32(esp) = 0x1A11C58u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1A52270u);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x1A11C68u; SPILL(); f_1A25EA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A46240u)); esp -= 4; M32(esp) = 0x1A11C75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A11C8D;
    goto L_1A11C79;
L_1A11C79:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A11C88u; SPILL(); f_1A08010(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A11CC5;
    goto L_1A11C8D;
L_1A11C8D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + 0x2u)));
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    { uint32_t t_ = TL32((uint32_t)(0x1A4623Cu)); esp -= 4; M32(esp) = 0x1A11C9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)0x1A52270u);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    esp -= 4; M32(esp) = 0x1A11CAFu; SPILL(); f_1A25EA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1A522A8u);
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A46240u)); esp -= 4; M32(esp) = 0x1A11CBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1A11CC5u; SPILL(); f_1A0F550(c); RELOAD();
L_1A11CC5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x18u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x58u)), &f);
    if ((f.sf != f.of)) goto L_1A11C40;
    goto L_1A11CD9;
L_1A11CD9:
    edi = (uint32_t)(logic32(0, &f));
L_1A11CDB:
    eax = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D4u)); esp -= 4; M32(esp) = 0x1A11CE5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A11CFCu; SPILL(); f_1A11880(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1A11D04u; SPILL(); f_1A08100(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A11D3A;
    goto L_1A11D0B;
L_1A11D0B:
    goto L_1A11D10;
L_1A11D10:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)((uint32_t)(esi + esi*2));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11D2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1A11D33u; SPILL(); f_1A081A0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A11D10;
    goto L_1A11D3A;
L_1A11D3A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1A11D42u; SPILL(); f_1A08790(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x1A11D4Au; SPILL(); f_1A08790(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A11D74;
    goto L_1A11D58;
L_1A11D58:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A11D71;
    goto L_1A11D5C;
L_1A11D5C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A11D6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
L_1A11D71:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edi);
L_1A11D74:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), edi, &f);
    if ((f.sf != f.of)) goto L_1A11D90;
    goto L_1A11D7C;
L_1A11D7C:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A11D90;
    goto L_1A11D80;
L_1A11D80:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A11D90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A11D90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A11DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11DA0:
    esp -= 4; M32(esp) = 0x1A11DA5u; SPILL(); f_1A01360(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1A11DA0u: goto L_1A11DA0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A11DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11DC0:
    esp -= 4; M32(esp) = 0x1A11DC5u; SPILL(); f_1A01360(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x1A11DC0u: goto L_1A11DC0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1A11DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1A11E0A;
    goto L_1A11DF5;
L_1A11DF5:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x1Cu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1A11E0A;
    goto L_1A11DFB;
L_1A11DFB:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(edi));
L_1A11E0A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A11E2E;
    goto L_1A11E14;
L_1A11E14:
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A11E2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A11E2E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A11E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x13Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A11E5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A11E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4F2B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A4F2A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A11E8Au; SPILL(); f_1A322EC(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A11EA5;
    goto L_1A11E91;
L_1A11E91:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A11E9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A11EA5;
    goto L_1A11E9E;
L_1A11E9E:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A11EA5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A11EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11EB0:
    (void)sub32(TL32((uint32_t)(ecx + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A11EC6;
    goto L_1A11EB9;
L_1A11EB9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11EC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A11EC6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1A11ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11ED0:
    (void)sub32(TL32((uint32_t)(ecx + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A11EE6;
    goto L_1A11ED9;
L_1A11ED9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11EE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A11EE6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1A11EF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11EF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A11F01;
    goto L_1A11EFB;
L_1A11EFB:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1A11F01:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1A11F0E;
    goto L_1A11F08;
L_1A11F08:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
L_1A11F0E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1A11F1D;
    goto L_1A11F15;
L_1A11F15:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFBu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A11F1D:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1A11F3D;
    goto L_1A11F25;
L_1A11F25:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1A11F3D;
    goto L_1A11F2A;
L_1A11F2A:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_1A11F3D;
    goto L_1A11F2F;
L_1A11F2F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11F38u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A11F3D:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A11F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A11F63;
    goto L_1A11F5A;
L_1A11F5A:
    eax = (uint32_t)((uint32_t)0xFFFFFFFBu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A11F63:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A11F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11F70:
    (void)sub32(TL32((uint32_t)(ecx + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A11F86;
    goto L_1A11F79;
L_1A11F79:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11F86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A11F86:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1A11F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0xB0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A11FDD;
    goto L_1A11F9F;
L_1A11F9F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1A11FAE;
    goto L_1A11FA6;
L_1A11FA6:
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFBu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A11FAE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A11FBC;
    goto L_1A11FB5;
L_1A11FB5:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1A11FC9;
L_1A11FBC:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.zf || f.sf != f.of));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
L_1A11FC9:
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (f.zf) goto L_1A11FDD;
    goto L_1A11FCE;
L_1A11FCE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A11FDDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A11FDD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A11FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A11FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A12000;
    goto L_1A11FFA;
L_1A11FFA:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12000u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A12000:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12010(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12010:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A12021;
    goto L_1A1201A;
L_1A1201A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12021u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A12021:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A12030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0x1A479C8u);
    if (!f.zf) goto L_1A12047;
    goto L_1A12042;
L_1A12042:
    eax = (uint32_t)((uint32_t)0x1A46580u);
L_1A12047:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1205Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A120C8;
    goto L_1A12062;
L_1A12062:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1206Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12083u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1208Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_1A120A2;
    goto L_1A12096;
L_1A12096:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A1209Fu; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A120A2:
    (void)sub32(TL32((uint32_t)(esi + 0x110u)), (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1A120C0;
    goto L_1A120AB;
L_1A120AB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A479BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A120C0u; SPILL(); f_1A03FC0(c); RELOAD();
L_1A120C0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_1A120C8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1A120E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A120E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A479C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12109u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)0xFFFFFFFBu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1A12204;
    goto L_1A1211E;
L_1A1211E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1212Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x114u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A46578u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12145u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1A121F5;
    goto L_1A12152;
L_1A12152:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1215Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A1216Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = 0x20000u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12181u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A121CB;
    goto L_1A12188;
L_1A12188:
    goto L_1A12190;
L_1A12190:
    ebx = (uint32_t)((uint32_t)0x20000u);
    (void)sub32(edi, (uint32_t)0x20000u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A1219F;
    goto L_1A1219D;
L_1A1219D:
    ebx = (uint32_t)(edi);
L_1A1219F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A121B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A121C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(sub32(edi, ebx, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A12190;
    goto L_1A121C8;
L_1A121C8:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1A121CB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A121DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A121EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
L_1A121F5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A12201u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1A12204:
    (void)sub32(TL32((uint32_t)(ebx + 0x110u)), (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1A12222;
    goto L_1A1220D;
L_1A1220D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A479CCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A12222u; SPILL(); f_1A03FC0(c); RELOAD();
L_1A12222:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A12230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A12230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1A1224F;
    goto L_1A12241;
L_1A12241:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1A1224F;
    goto L_1A12246;
L_1A12246:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1A12341;
    goto L_1A1224F;
L_1A1224F:
    eax = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A122B1;
    goto L_1A12264;
L_1A12264:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1226Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1227Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A47A28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A47A1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A52358u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4EBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A479D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1A122AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x34u, &f));
L_1A122B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1A461D8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(esi + 0x14u));
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A461E8u)); esp -= 4; M32(esp) = 0x1A122D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A122D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_1A12311;
    goto L_1A122E0;
L_1A122E0:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1A12348u)); goto L_dispatch; }
L_1A122E7:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x2u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A122F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A12306u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t t_ = TL32((uint32_t)(0x1A461F4u)); esp -= 4; M32(esp) = 0x1A1230Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1A12314;
L_1A12311:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1A12314:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1231Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D4u)); esp -= 4; M32(esp) = 0x1A12324u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1A1233C;
    goto L_1A12328;
L_1A12328:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A1233Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A1233C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A12341:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1A12230u: goto L_1A12230; case 0x1A12241u: goto L_1A12241; case 0x1A12246u: goto L_1A12246; case 0x1A1224Fu: goto L_1A1224F; case 0x1A12264u: goto L_1A12264; case 0x1A122B1u: goto L_1A122B1; case 0x1A122E0u: goto L_1A122E0; case 0x1A122E7u: goto L_1A122E7; case 0x1A12311u: goto L_1A12311; case 0x1A12314u: goto L_1A12314; case 0x1A12328u: goto L_1A12328; case 0x1A1233Cu: goto L_1A1233C; case 0x1A12341u: goto L_1A12341; default: SPILL(); rt_call(c, jt_); return; }
}

