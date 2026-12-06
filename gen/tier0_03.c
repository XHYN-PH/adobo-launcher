#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1006EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1006EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1006EDD;
    goto L_1006EC0;
L_1006EC0:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | eax), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x1006ED0u; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1006EDAu; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1006EDD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x1006EFBu; SPILL(); f_1006C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1006F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1006F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x804u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1006F2Cu; SPILL(); f_101DA35(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1006F59;
    goto L_1006F3C;
L_1006F3C:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | eax), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x1006F4Cu; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1006F56u; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1006F59:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x1006F76u; SPILL(); f_1006D30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1006F80u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1006F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1006F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1006FBD;
    goto L_1006FA0;
L_1006FA0:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | eax), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x1006FB0u; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1006FBAu; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1006FBD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x1006FD7u; SPILL(); f_1006D30(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1006FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1006FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x804u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100700Cu; SPILL(); f_101DA35(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x10443E8u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1007039;
    goto L_100701C;
L_100701C:
    TS32((uint32_t)(0x10443E8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x10443E8u)) | eax), &f)));
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x100702Cu; SPILL(); f_1006200(c); RELOAD();
    { uint32_t v_ = 0x102FC60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007036u; SPILL(); f_101D5FD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1007039:
    ecx = (uint32_t)(TL32((uint32_t)(0x103CEE8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x103CEF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF7FCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x103CF08u);
    esp -= 4; M32(esp) = 0x100705Au; SPILL(); f_1006D30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1007064u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1007070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1044474u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(TL32((uint32_t)(0x1044478u)), eax, &f);
    if ((f.sf == f.of)) goto L_10070C6;
    goto L_1007086;
L_1007086:
    TS32((uint32_t)(0x1044478u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if ((f.sf == f.of)) goto L_100709C;
    goto L_1007092;
L_1007092:
    eax = (uint32_t)((uint32_t)0x800u);
    TS32((uint32_t)(0x1044478u), (uint32_t)(eax));
L_100709C:
    edx = (uint32_t)(TL32((uint32_t)(0x1044470u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x103B6D0u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_10070B9;
    goto L_10070AC;
L_10070AC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x10070B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_10070C1;
L_10070B9:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10070C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10070C1:
    TS32((uint32_t)(0x1044470u), (uint32_t)(eax));
L_10070C6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1044474u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(0x1044474u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x103B5C4u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x1044470u)), &f));
    TS32((uint32_t)(ecx*4 + 0x10443F0u), (uint32_t)(esi));
    TS32((uint32_t)(0x103B5C4u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1007100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007100:
    eax = (uint32_t)(TL32((uint32_t)(0x103B5C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x10443F0u)));
    TS32((uint32_t)(0x1044474u), (uint32_t)(sub32(TL32((uint32_t)(0x1044474u)), ecx, &f)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x103B5C4u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_1007120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007120:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(ebx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1007146;
    goto L_1007136;
L_1007136:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xFFEEFFEEu);
    ecx = (uint32_t)(edx);
    edi = (uint32_t)(ebx);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)((uint32_t)(ebx + edx*4));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1007146:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_100715D;
    goto L_100714D;
L_100714D:
    esi = (uint32_t)((uint32_t)0x103B5CCu);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_1007154:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1007154;
    goto L_100715D;
L_100715D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1007170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_10071A1;
    goto L_100717C;
L_100717C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1007180:
    edx = (uint32_t)(TL32((uint32_t)(0x104447Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x103B5D0u)));
    TS8((uint32_t)(eax + esi), (uint8_t)(((uint8_t)edx)));
    TS32((uint32_t)(0x104447Cu), (uint32_t)(inc32(TL32((uint32_t)(0x104447Cu)), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1007180;
    goto L_10071A0;
L_10071A0:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_10071A1:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10071B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10071B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_10072A5;
    goto L_10071CF;
L_10071CF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1044484u)) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_10071F2;
    goto L_10071DD;
L_10071DD:
    TS32((uint32_t)(0x1044484u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1044484u)) | ebx), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10071EAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS8((uint32_t)(0x1044482u), (uint8_t)(((uint8_t)eax)));
L_10071F2:
    (void)sub8(TL8((uint32_t)(0x1044481u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1007269;
    goto L_10071FB;
L_10071FB:
    TS8((uint32_t)(0x1044481u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1007206u; SPILL(); f_1009D80(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1007269;
    goto L_100720A;
L_100720A:
    { uint32_t v_ = 0x1FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100721Cu; SPILL(); f_101C460(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x100722Cu; SPILL(); f_101DD79(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x1030AB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100723Du; SPILL(); f_101C210(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_100724A;
    goto L_1007244;
L_1007244:
    TS8((uint32_t)(0x1044480u), (uint8_t)(((uint8_t)ebx)));
L_100724A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x1030AA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100725Bu; SPILL(); f_101C210(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1007269;
    goto L_1007262;
L_1007262:
    TS8((uint32_t)(0x103B5C8u), (uint8_t)((uint8_t)0x0u));
L_1007269:
    (void)sub8(TL8((uint32_t)(0x1044480u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_100728F;
    goto L_1007273;
L_1007273:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100727Du; SPILL(); f_1007170(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x100728Bu; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100728F:
    (void)sub8(TL8((uint32_t)(0x1044482u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10072A5;
    goto L_1007298;
L_1007298:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10072A2u; SPILL(); f_1007120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10072A5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x10072B0u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10072C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10072C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x10072D5u; SPILL(); f_101DDD6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_1007300;
    goto L_10072DD;
L_10072DD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_10072E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(~ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0xFFFFFFF8u))), &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, ecx, &f));
    esp -= 4; M32(esp) = 0x10072F8u; SPILL(); f_101DDD6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_10072E0;
    goto L_1007300;
L_1007300:
    (void)sub32(eax, (uint32_t)0xFFFFFFFBu, &f);
    if (f.zf) goto L_1007312;
    goto L_1007305;
L_1007305:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1007312;
    goto L_100730A;
L_100730A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1007312:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1007320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x10001u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1007342u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1007370;
    goto L_1007349;
L_1007349:
    esp = (uint32_t)((uint32_t)(esp));
L_1007350:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x10001u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1007369u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1007350;
    goto L_1007370;
L_1007370:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1007380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007380:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_10073B1;
    goto L_100738D;
L_100738D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1007390:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100739Fu; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10073B6;
    goto L_10073A6;
L_10073A6:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1007390;
    goto L_10073B1;
L_10073B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10073B6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10073C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10073C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
L_10073C4:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_10073EE;
    goto L_10073CF;
L_10073CF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFF0000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10073E2u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10073C4;
    goto L_10073E9;
L_10073E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10073EE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1007400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007400:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)((uint32_t)(esp));
L_1007410:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x106D250u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100741Cu; SPILL(); f_101BA00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x106D250u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    esp -= 4; M32(esp) = 0x100742Cu; SPILL(); f_101B940(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x106D250u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007438u; SPILL(); f_101BA00(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if (f.cf) goto L_1007410;
    goto L_1007445;
L_1007445:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1007450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x158u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
L_1007471:
    ecx = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x106D250u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007485u; SPILL(); f_101BA80(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0xAu);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFEE0u)), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xAu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030AE8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10074CFu; SPILL(); f_101DF02(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10074EE;
    goto L_10074DC;
L_10074DC:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10074E9u; SPILL(); f_101D87D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_10074FD;
L_10074EE:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10074FAu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_10074FD:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1007471;
    goto L_1007507;
L_1007507:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1007514u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1007520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007520:
    eax = (uint32_t)(logic32(0, &f));
    esp += 12; SPILL(); return;
}

void f_1007530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007530:
    eax = (uint32_t)(logic32(0, &f));
    esp += 20; SPILL(); return;
}

void f_1007540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007540:
    esp += 12; SPILL(); return;
}

void f_1007550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007550:
    esp += 4; SPILL(); return;
}

void f_1007560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007560:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1007570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007570:
    eax = (uint32_t)(logic32(0, &f));
    esp += 12; SPILL(); return;
}

void f_1007580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007580:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 8; SPILL(); return;
}

void f_1007590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007590:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 16; SPILL(); return;
}

void f_10075A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10075A0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_10075B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10075B0:
    esp += 8; SPILL(); return;
}

void f_10075C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10075C0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 12; SPILL(); return;
}

void f_10075D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10075D0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_10075E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10075E0:
    eax = (uint32_t)(logic32(0, &f));
    esp += 24; SPILL(); return;
}

void f_10075F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10075F0:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x10075F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)0xFFFFFFFEu);
    esp += 4; SPILL(); return;
}

void f_1007600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007600:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = 0x1030B44u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x100760Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_1007610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007610:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1007620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_100763D;
    goto L_100762A;
L_100762A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_100763D;
    goto L_1007631;
L_1007631:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
L_100763D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1007650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD60u)));
    TS32((uint32_t)(ecx + 0xD60u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1007670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007670:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1007680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0xD64u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x10076A4u; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10076AC;
    goto L_10076AB;
L_10076AB:
    SPILL(); rt_int3(c, 0x10076ABu);
L_10076AC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030B50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10076C3u; SPILL(); f_101DF02(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300F8u)); esp -= 4; M32(esp) = 0x10076D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10076DAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10076EC;
    goto L_10076E2;
L_10076E2:
    esp -= 4; M32(esp) = 0x10076E7u; SPILL(); f_10095C0(c); RELOAD();
    esp -= 4; M32(esp) = 0x10076ECu; SPILL(); f_101E0F0(c); RELOAD();
L_10076EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x10076F6u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1007700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007700:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD64u)));
    esp += 4; SPILL(); return;
}

void f_1007710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x10444A4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x10444A4u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1007740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(0x103B6D4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1007836;
    goto L_1007755;
L_1007755:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x814u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if (f.zf) goto L_10077CD;
    goto L_1007764;
L_1007764:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1007767:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0xEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x4000u);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030C18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007793u; SPILL(); f_101D87D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xEu, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x2Au, &f);
    if ((f.sf != f.of)) goto L_1007767;
    goto L_10077AC;
L_10077AC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030BE8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10077C1u; SPILL(); f_101D87D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_10077CD:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_10077D0:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shl32(eax, (uint8_t)0xEu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0xAu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x4000u);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030B90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007804u; SPILL(); f_1004270(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xEu, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x2Au, &f);
    if ((f.sf != f.of)) goto L_10077D0;
    goto L_100781D;
L_100781D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0xAu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030BE8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007831u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1007836:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1007840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x106C4B0u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1007877;
    goto L_1007854;
L_1007854:
    eax = (uint32_t)(TL32((uint32_t)(0x106C4ACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x106C4A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100786Eu; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1007877;
    goto L_1007875;
L_1007875:
    goto L_1007881;
L_1007877:
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    esp -= 4; M32(esp) = 0x1007881u; SPILL(); f_100CE40(c); RELOAD();
L_1007881:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_10078B2;
    goto L_1007891;
L_1007891:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10078A0u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10078B6;
    goto L_10078A7;
L_10078A7:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1007891;
    goto L_10078B2;
L_10078B2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_10078B8;
L_10078B6:
    eax = (uint32_t)(esi);
L_10078B8:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10078F8;
    goto L_10078BE;
L_10078BE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(edi + 0x8u));
L_10078C7:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1007925;
    goto L_10078CD;
L_10078CD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(ecx + esi));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFFu), &f));
    edx = (uint32_t)(add32(edx, ecx, &f));
    (void)sub32(edx, (uint32_t)0x4000u, &f);
    if ((f.cf || f.zf)) goto L_10078E8;
    goto L_10078E6;
L_10078E6:
    eax = (uint32_t)(logic32(0, &f));
L_10078E8:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(ebx);
    eax = (uint32_t)(esi);
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_10078C7;
    goto L_10078F6;
L_10078F6:
    eax = (uint32_t)(esi);
L_10078F8:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(0x106C4BCu)), &f));
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shr32(eax, (uint8_t)0xEu, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10444B0u, &f));
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    esp -= 4; M32(esp) = 0x100791Cu; SPILL(); f_100D070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1007925:
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x100792Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1007945;
    goto L_1007932;
L_1007932:
    edx = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(edi + 0x18u));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1007A54;
    goto L_1007945;
L_1007945:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1007A3C;
    goto L_1007952;
L_1007952:
    esi = (uint32_t)(TL32((uint32_t)(0x106C498u)));
    eax = (uint32_t)(TL32((uint32_t)(0x106C49Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_100798C;
    goto L_1007961;
L_1007961:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x106C498u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007974u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10079EC;
    goto L_100797B;
L_100797B:
    esi = (uint32_t)(TL32((uint32_t)(0x106C498u)));
    eax = (uint32_t)(TL32((uint32_t)(0x106C49Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1007961;
    goto L_100798C;
L_100798C:
    esi = (uint32_t)(TL32((uint32_t)(0x106C4B8u)));
    (void)sub32(esi, TL32((uint32_t)(0x106C4C0u)), &f);
    if (!f.cf) goto L_10079C3;
    goto L_100799A;
L_100799A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_10079A0:
    ecx = (uint32_t)((uint32_t)(esi + 0x4000u));
    edx = (uint32_t)((uint32_t)0x106C4B8u);
    eax = (uint32_t)(esi);
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), &exp_, (uint32_t)ecx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_10079F9;
    goto L_10079B5;
L_10079B5:
    esi = (uint32_t)(TL32((uint32_t)(0x106C4B8u)));
    (void)sub32(esi, TL32((uint32_t)(0x106C4C0u)), &f);
    if (f.cf) goto L_10079A0;
    goto L_10079C3;
L_10079C3:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_10079D9;
    goto L_10079D5;
L_10079D5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_10079D9:
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    esp -= 4; M32(esp) = 0x10079E3u; SPILL(); f_100D070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10079EC:
    eax = (uint32_t)(esi);
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1044498u, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x5u, &f));
    goto L_1007A0C;
L_10079F9:
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(0x106C4BCu)), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0xEu, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1044498u, &f));
L_1007A0C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10079C3;
    goto L_1007A10;
L_1007A10:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0xEu, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(0x106C4BCu)), &f));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(eax + 0x18u));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x14u)), &f)));
    ebx = (uint32_t)((uint32_t)(edi + 0x8u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)esi, __ATOMIC_SEQ_CST); esi = (uint32_t)(o_); }
L_1007A3C:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
    if (!f.zf) goto L_10078C7;
    goto L_1007A4B;
L_1007A4B:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(eax)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    goto L_10078C7;
L_1007A54:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x7FFFFFFFu, &f);
    if (!f.zf) goto L_1007A6A;
    goto L_1007A5D;
L_1007A5D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007A64u; SPILL(); f_100BFA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
L_1007A6A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_10078C7;
    goto L_1007A74;
L_1007A74:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007A7Bu; SPILL(); f_100BF60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10078C7;
}

void f_1007A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x106C4B0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(0x106C4BCu)), &f));
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0xEu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1007AD1;
    goto L_1007AAC;
L_1007AAC:
    eax = (uint32_t)(TL32((uint32_t)(0x106C4ACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x106C4A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007AC7u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1007AD1;
    goto L_1007ACF;
L_1007ACF:
    goto L_1007ADB;
L_1007AD1:
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    esp -= 4; M32(esp) = 0x1007ADBu; SPILL(); f_100CE40(c); RELOAD();
L_1007ADB:
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10444B0u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(esi)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1007AF6u; SPILL(); f_1007320(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    esp -= 4; M32(esp) = 0x1007B00u; SPILL(); f_100D070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1007B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi*4 + 0xFu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1007B37u; SPILL(); f_101E470(c); RELOAD();
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1007B8D;
    goto L_1007B47;
L_1007B47:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_1007B52:
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4000u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    (void)sub32(eax, TL32((uint32_t)(esi + ecx)), &f);
    if (f.cf) goto L_1007B82;
    goto L_1007B65;
L_1007B65:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_1007B82;
    goto L_1007B6E;
L_1007B6E:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ebx + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_1007B82:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    if (!f.zf) goto L_1007B52;
    goto L_1007B8A;
L_1007B8A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1007B8D:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x4000u);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ebx + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    if (f.zf) goto L_1007DA9;
    goto L_1007BB3;
L_1007BB3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1007DA9;
    goto L_1007BC1;
L_1007BC1:
    ecx = (uint32_t)(TL32((uint32_t)(0x106C4BCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1007BD1u; SPILL(); f_10073C0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)((uint32_t)(eax*4 + 0xFu));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1007BECu; SPILL(); f_101E470(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esp);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1007CD1;
    goto L_1007BF7;
L_1007BF7:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1007C25;
    goto L_1007C02;
L_1007C02:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1007C10:
    (void)sub32(edi, TL32((uint32_t)(eax + edx)), &f);
    if (f.cf) goto L_1007C1D;
    goto L_1007C15;
L_1007C15:
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    if (f.cf) goto L_1007CCC;
    goto L_1007C1D;
L_1007C1D:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1007C10;
    goto L_1007C25;
L_1007C25:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFFu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0xEu, &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    (void)sub16(TL16((uint32_t)(ecx + 0x10444A4u)), (uint16_t)0x0u, &f);
    ecx = (uint32_t)((uint32_t)(ecx + 0x1044498u));
    if (!f.zf) goto L_1007C58;
    goto L_1007C4B;
L_1007C4B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + edx*4), (uint32_t)(eax));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
L_1007C58:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x10001u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1007C73u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1007CA0;
    goto L_1007C7A;
L_1007C7A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1007C80:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x10001u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1007C99u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1007C80;
    goto L_1007CA0;
L_1007CA0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1007CA3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1007BF7;
    goto L_1007CAE;
L_1007CAE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1007CD4;
    goto L_1007CB6;
L_1007CB6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x1007710u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007CC7u; SPILL(); f_101E1E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_1007CD4;
L_1007CCC:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    goto L_1007CA3;
L_1007CD1:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1007CD4:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1007D2D;
    goto L_1007CDF;
L_1007CDF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x5u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10444A0u, &f));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1007D21;
    goto L_1007CFA;
L_1007CFA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1007D00:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007D0Fu; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1007D62;
    goto L_1007D16;
L_1007D16:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1007D00;
    goto L_1007D21;
L_1007D21:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf != f.of)) goto L_1007CDF;
    goto L_1007D2D;
L_1007D2D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1007D30:
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_1007D44;
    goto L_1007D35;
L_1007D35:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007D3Cu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1007D44;
    goto L_1007D43;
L_1007D43:
    SPILL(); rt_int3(c, 0x1007D43u);
L_1007D44:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1007D5Cu; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1007D62:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x10001u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1007D79u; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1007CDF;
    goto L_1007D84;
L_1007D84:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + 0x10001u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1007D9Du; SPILL(); f_100C400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1007D84;
    goto L_1007DA4;
L_1007DA4:
    goto L_1007CDF;
L_1007DA9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1007D30;
    goto L_1007DB6;
L_1007DB6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edi, &f);
    if (f.zf) goto L_1007D44;
    goto L_1007DBB;
L_1007DBB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1007DDC;
    goto L_1007DC1;
L_1007DC1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esp);
    edx = (uint32_t)(sub32(edx, eax, &f));
L_1007DC8:
    (void)sub32(ebx, TL32((uint32_t)(eax + edx)), &f);
    if (f.cf) goto L_1007DD1;
    goto L_1007DCD;
L_1007DCD:
    (void)sub32(ebx, TL32((uint32_t)(eax)), &f);
    if (f.cf) goto L_1007DEF;
    goto L_1007DD1;
L_1007DD1:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1007DC8;
    goto L_1007DD9;
L_1007DD9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1007DDC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_1007DE4:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1007DB6;
    goto L_1007DEA;
L_1007DEA:
    goto L_1007D30;
L_1007DEF:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_1007DE4;
}

void f_1007E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1007E15;
    goto L_1007E0B;
L_1007E0B:
    esp -= 4; M32(esp) = 0x1007E10u; SPILL(); f_10072C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1007E15:
    (void)sub8(TL8((uint32_t)(0x103B6D4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1007E73;
    goto L_1007E1F;
L_1007E1F:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xD50u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28024u)));
    (void)sub32(esi, eax, &f);
    if (f.cf) goto L_1007E73;
    goto L_1007E2F;
L_1007E2F:
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFFu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0xEu, &f));
    (void)sub32(eax, (uint32_t)0x1400u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1007E73;
    goto L_1007E4D;
L_1007E4D:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0xEu, &f));
    (void)sub32(ecx, (uint32_t)0x1400u, &f);
    if (!f.cf) goto L_1007E68;
    goto L_1007E58;
L_1007E58:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1007E68:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1007E73:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007E79u; SPILL(); f_101AD30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1007E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030CB8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x1FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1007EC2u; SPILL(); f_101DF02(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x1030CB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1007ED7u; SPILL(); f_101C961(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_1007EE0:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1007F17;
    goto L_1007EE4;
L_1007EE4:
    edx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x106D250u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007EF1u; SPILL(); f_101BA40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi*4 + 0x106D250u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007F02u; SPILL(); f_101BA00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030C88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007F12u; SPILL(); f_101D87D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_1007F47;
L_1007F17:
    ecx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x106D250u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007F24u; SPILL(); f_101BA40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi*4 + 0x106D250u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007F35u; SPILL(); f_101BA00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030C88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007F44u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1007F47:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (f.cf) goto L_1007EE0;
    goto L_1007F4D;
L_1007F4D:
    { uint32_t v_ = 0x1030C74u; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1007F61;
    goto L_1007F56;
L_1007F56:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007F5Cu; SPILL(); f_101D87D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    goto L_1007F69;
L_1007F61:
    esp -= 4; M32(esp) = 0x1007F66u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1007F69:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030C64u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0x1007F77u; SPILL(); f_1007740(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007F7Du; SPILL(); f_1007450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1007F8D;
    goto L_1007F84;
L_1007F84:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1007F8Au; SPILL(); f_101C73D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1007F8D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1007F9Au; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1007FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1007FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1007FB2;
    goto L_1007FAD;
L_1007FAD:
    esi = (uint32_t)((uint32_t)0x1u);
L_1007FB2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xD40u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edx + 0x28024u)), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xEu, &f));
    (void)sub32(eax, (uint32_t)0x1400u, &f);
    if (!f.cf) goto L_1007FD6;
    goto L_1007FCD;
L_1007FCD:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + edx + 0x10u)));
    goto L_1007FD8;
L_1007FD6:
    ebx = (uint32_t)(logic32(0, &f));
L_1007FD8:
    (void)sub8(TL8((uint32_t)(0x103B6D4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1007FF4;
    goto L_1007FE1;
L_1007FE1:
    (void)sub32(esi, (uint32_t)0x800u, &f);
    if ((!f.cf && !f.zf)) goto L_1007FF4;
    goto L_1007FE9;
L_1007FE9:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    goto L_1007FF6;
L_1007FF4:
    eax = (uint32_t)(logic32(0, &f));
L_1007FF6:
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_1008051;
    goto L_1007FFA;
L_1007FFA:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B6D0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1008008u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_100802F;
    goto L_100800E;
L_100800E:
    (void)sub32(esi, (uint32_t)0x10000u, &f);
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x106D250u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008026u; SPILL(); f_101AEE0(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_100805A;
    goto L_100802F;
L_100802F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_1008038;
    goto L_1008036;
L_1008036:
    eax = (uint32_t)(esi);
L_1008038:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008043u; SPILL(); f_101CC00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1008046:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1008051u; SPILL(); f_1007A90(c); RELOAD();
L_1008051:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_100805A:
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x10u)), &f);
    if (!f.cf) goto L_1008046;
    goto L_100805F;
L_100805F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1008070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xD40u)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x28024u)), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xEu, &f));
    (void)sub32(eax, (uint32_t)0x1400u, &f);
    if (!f.cf) goto L_10080A3;
    goto L_100808E;
L_100808E:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_10080A3;
    goto L_1008099;
L_1008099:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100809Fu; SPILL(); f_1007A90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_10080A3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10080AAu; SPILL(); f_1009CD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10080B2;
    goto L_10080B1;
L_10080B1:
    SPILL(); rt_int3(c, 0x10080B1u);
L_10080B2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_10080C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10080C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x10080EDu; SPILL(); f_1001CC0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1008226;
    goto L_10080F8;
L_10080F8:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)((uint32_t)(esi*4 + 0xFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x100810Cu; SPILL(); f_101E470(c); RELOAD();
    ebx = (uint32_t)(esp);
    eax = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1008118u; SPILL(); f_101E470(c); RELOAD();
    eax = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x1008122u; SPILL(); f_101E470(c); RELOAD();
    edx = (uint32_t)(esp);
    ecx = (uint32_t)(edi);
    edi = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    eax = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esp = (uint32_t)((uint32_t)(esp));
L_1008140:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1008175;
    goto L_1008147;
L_1008147:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1044498u, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x5u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0xEu, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x106C4BCu)), &f));
    TS32((uint32_t)(edi + eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebx + eax), (uint32_t)(edx));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(esp);
    if (!f.zf) goto L_100817F;
    goto L_1008175;
L_1008175:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1008140;
    goto L_100817F;
L_100817F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1008226;
    goto L_100818A;
L_100818A:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x100819Eu; SPILL(); f_1007B10(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_10081B5;
    goto L_10081A2;
L_10081A2:
    (void)sub8(TL8((uint32_t)(0x1044488u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_10081B5;
    goto L_10081AA;
L_10081AA:
    TS8((uint32_t)(0x1044488u), (uint8_t)((uint8_t)0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x1u);
L_10081B5:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(sub32(TL32((uint32_t)(ebx + 0x14u)), esi, &f)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0xEu, &f));
    edx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1008204;
    goto L_10081C7;
L_10081C7:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)(edi + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    goto L_10081DA;
L_10081D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_10081DA:
    edi = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10081EE;
    goto L_10081E3;
L_10081E3:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_10081F4;
L_10081EE:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(edi));
L_10081F4:
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edi));
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_10081D7;
    goto L_1008204;
L_1008204:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1008226;
    goto L_100820A;
L_100820A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1008210:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106C498u);
    esp -= 4; M32(esp) = 0x1008221u; SPILL(); f_1007320(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, esi, &f);
    if ((f.sf != f.of)) goto L_1008210;
    goto L_1008226;
L_1008226:
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    esp -= 4; M32(esp) = 0x1008230u; SPILL(); f_100D920(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_100824C;
    goto L_1008236;
L_1008236:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = 0x1030D28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1030CC0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008249u; SPILL(); f_1004300(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_100824C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x100825Fu; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1008270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008270:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1008296u; SPILL(); f_1001CC0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)((uint32_t)(eax*4));
    edi = (uint32_t)((uint32_t)(ebx + 0xFu));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x10082ADu; SPILL(); f_101E470(c); RELOAD();
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x10082B7u; SPILL(); f_101E470(c); RELOAD();
    eax = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x10082C5u; SPILL(); f_101D460(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_10082E9;
    goto L_10082D4;
L_10082D4:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), edi, &f);
    if (f.zf) goto L_1008379;
    goto L_10082DD;
L_10082DD:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2F1u);
    goto L_10083F9;
L_10082E9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_10082F4:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1044498u, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xEu, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0x106C4BCu)), &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), esi, &f);
    if (!f.zf) goto L_1008361;
    goto L_100830E;
L_100830E:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_100836D;
    goto L_1008313;
L_1008313:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edx, eax, &f);
    if (f.cf) goto L_1008342;
    goto L_100831D;
L_100831D:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + 0x4000u));
    (void)sub32(edi, edx, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    if (!f.cf) goto L_1008342;
    goto L_100832D;
L_100832D:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4000u, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(esi + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edx + ebx), (uint32_t)(eax));
L_1008342:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_10082F4;
    goto L_1008350;
L_1008350:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x14u)), &f);
    if (f.zf) goto L_1008379;
    goto L_1008355;
L_1008355:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x311u);
    goto L_10083F9;
L_1008361:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x2FDu);
    goto L_10083F9;
L_100836D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x302u);
    goto L_10083F9;
L_1008379:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x4000u);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(esi + 0x10u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_10083C1;
    goto L_1008389;
L_1008389:
    esp = (uint32_t)((uint32_t)(esp));
L_1008390:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_10083B7;
    goto L_1008396;
L_1008396:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_10083AA;
    goto L_10083A0;
L_10083A0:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4000u, &f));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_10083B1;
    goto L_10083AA;
L_10083AA:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_1008396;
    goto L_10083AF;
L_10083AF:
    goto L_10083B7;
L_10083B1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(inc32(TL32((uint32_t)(edx + ecx*4)), &f)));
L_10083B7:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_10083E9;
    goto L_10083BB;
L_10083BB:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1008390;
    goto L_10083C1;
L_10083C1:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_10083F9;
    goto L_10083C8;
L_10083C8:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_10083D0;
L_10083D0:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if (!f.zf) goto L_10083F2;
    goto L_10083E0;
L_10083E0:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_10083D0;
    goto L_10083E7;
L_10083E7:
    goto L_10083F9;
L_10083E9:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x32Bu);
    goto L_10083F9;
L_10083F2:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x339u);
L_10083F9:
    ecx = (uint32_t)((uint32_t)0x106C4A8u);
    esp -= 4; M32(esp) = 0x1008403u; SPILL(); f_100D920(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x100841Au; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1008420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x13FFu);
    ebx = (uint32_t)((uint32_t)(edi + 0x18u));
    esi = (uint32_t)(logic32(0, &f));
L_1008435:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_1008448;
    goto L_100843A;
L_100843A:
    { uint32_t v_ = 0x1030AC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008444u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x1008447u);
L_1008448:
    TS32((uint32_t)(ebx + 0xFFFFFFF0u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0xFFFFFFF4u), (uint32_t)(esi));
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0xFFFFFFF8u), (uint32_t)(esi));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(ebx);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(ebx + 0xFFFFFFFCu), (uint32_t)(esi));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.sf) goto L_1008435;
    goto L_1008467;
L_1008467:
    ebx = (uint32_t)((uint32_t)(edi + 0x28000u));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_1008480;
    goto L_1008472;
L_1008472:
    { uint32_t v_ = 0x1030AC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100847Cu; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x100847Fu);
L_1008480:
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x28018u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x28010u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x28014u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x28018u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x2801Cu), (uint32_t)(esi));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10084B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10084B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1008507;
    goto L_10084BB;
L_10084BB:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x103B6D4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10084FE;
    goto L_10084C7;
L_10084C7:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28024u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_10084FE;
    goto L_10084D7;
L_10084D7:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFFu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0xEu, &f));
    (void)sub32(eax, (uint32_t)0x1400u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_10084FE;
    goto L_10084F3;
L_10084F3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10084F9u; SPILL(); f_1008070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_10084FE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008504u; SPILL(); f_101A610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1008507:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1008510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1008567;
    goto L_100851B;
L_100851B:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x103B6D4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_100855E;
    goto L_1008527;
L_1008527:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD40u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28024u)));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_100855E;
    goto L_1008537;
L_1008537:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3FFFu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0xEu, &f));
    (void)sub32(eax, (uint32_t)0x1400u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_100855E;
    goto L_1008553;
L_1008553:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008559u; SPILL(); f_1008070(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_100855E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008564u; SPILL(); f_101A610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1008567:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1008570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)(esi + 0x800u));
    edi = (uint32_t)((uint32_t)0x29u);
    esp = (uint32_t)((uint32_t)(esp));
L_1008590:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (f.zf) goto L_10085A3;
    goto L_1008595;
L_1008595:
    { uint32_t v_ = 0x1030AC4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100859Fu; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    SPILL(); rt_int3(c, 0x10085A2u);
L_10085A3:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1008590;
    goto L_10085C2;
L_10085C2:
    (void)sub8(TL8((uint32_t)(0x103B6D4u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_10089F6;
    goto L_10085CE;
L_10085CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xD40u), (uint32_t)((uint32_t)0x1044498u));
    ecx = (uint32_t)((uint32_t)(eax + 0x808u));
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ecx));
L_10085F0:
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000001u), &f));
    if (!f.sf) goto L_1008603;
    goto L_10085FE;
L_10085FE:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFEu), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1008603:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_100866C;
    goto L_1008608;
L_1008608:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(0x106C4BCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    if (!f.zf) goto L_1008647;
    goto L_1008617;
L_1008617:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x100862Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0x5000000u));
    TS32((uint32_t)(0x106C4BCu), (uint32_t)(eax));
    TS32((uint32_t)(0x106C4C0u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(0x106C4B8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1008647:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_1008651;
    goto L_100864C;
L_100864C:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_1008652;
    goto L_1008651;
L_1008651:
    SPILL(); rt_int3(c, 0x1008651u);
L_1008652:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_100866C:
    TS32((uint32_t)(eax + esi*4), (uint32_t)(edi));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(esi, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_10085F0;
    goto L_100867B;
L_100867B:
    (void)sub32(esi, (uint32_t)0x40u, &f);
    if ((f.sf == f.of)) goto L_100872A;
    goto L_1008684;
L_1008684:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0x808u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(ebx));
L_10086A0:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_10086AD;
    goto L_10086A8;
L_10086A8:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFCu), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_10086AD:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1008716;
    goto L_10086B2;
L_10086B2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(0x106C4BCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    if (!f.zf) goto L_10086F1;
    goto L_10086C1;
L_10086C1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x10086D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x5000000u));
    TS32((uint32_t)(0x106C4BCu), (uint32_t)(eax));
    TS32((uint32_t)(0x106C4B8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(0x106C4C0u), (uint32_t)(edx));
L_10086F1:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_10086FB;
    goto L_10086F6;
L_10086F6:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_10086FC;
    goto L_10086FB;
L_10086FB:
    SPILL(); rt_int3(c, 0x10086FBu);
L_10086FC:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_1008716:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(edi));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_10086A0;
    goto L_100872A;
L_100872A:
    (void)sub32(esi, (uint32_t)0x80u, &f);
    if ((f.sf == f.of)) goto L_10087DC;
    goto L_1008736;
L_1008736:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0x808u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esp = (uint32_t)((uint32_t)(esp));
L_1008750:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000007u), &f));
    if (!f.sf) goto L_100875D;
    goto L_1008758;
L_1008758:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFF8u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_100875D:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10087C5;
    goto L_1008762;
L_1008762:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    (void)sub32(TL32((uint32_t)(0x106C4BCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    if (!f.zf) goto L_100879E;
    goto L_1008771;
L_1008771:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x1008785u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((uint32_t)(eax + 0x5000000u));
    TS32((uint32_t)(0x106C4BCu), (uint32_t)(eax));
    TS32((uint32_t)(0x106C4C0u), (uint32_t)(edx));
    TS32((uint32_t)(0x106C4B8u), (uint32_t)(eax));
L_100879E:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_10087A8;
    goto L_10087A3;
L_10087A3:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_10087A9;
    goto L_10087A8;
L_10087A8:
    SPILL(); rt_int3(c, 0x10087A8u);
L_10087A9:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(ecx);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
L_10087C5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(edi));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x81u, &f);
    if ((f.sf != f.of)) goto L_1008750;
    goto L_10087DC;
L_10087DC:
    (void)sub32(esi, (uint32_t)0xC0u, &f);
    if ((f.sf == f.of)) goto L_100888D;
    goto L_10087E8;
L_10087E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0x808u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_1008800:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000000Fu), &f));
    if (!f.sf) goto L_100880D;
    goto L_1008808;
L_1008808:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFF0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_100880D:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1008876;
    goto L_1008812;
L_1008812:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x40u, &f));
    (void)sub32(TL32((uint32_t)(0x106C4BCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    if (!f.zf) goto L_1008851;
    goto L_1008821;
L_1008821:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x1008835u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x5000000u));
    TS32((uint32_t)(0x106C4BCu), (uint32_t)(eax));
    TS32((uint32_t)(0x106C4B8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(0x106C4C0u), (uint32_t)(edx));
L_1008851:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_100885B;
    goto L_1008856;
L_1008856:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_100885C;
    goto L_100885B;
L_100885B:
    SPILL(); rt_int3(c, 0x100885Bu);
L_100885C:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_1008876:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(edi));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0xC1u, &f);
    if ((f.sf != f.of)) goto L_1008800;
    goto L_100888D;
L_100888D:
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_100893D;
    goto L_1008899;
L_1008899:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    ecx = (uint32_t)((uint32_t)(ecx + eax + 0x808u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_10088B0:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_10088BD;
    goto L_10088B8;
L_10088B8:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFE0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_10088BD:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1008926;
    goto L_10088C2;
L_10088C2:
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0xFFFFFF80u, &f));
    (void)sub32(TL32((uint32_t)(0x106C4BCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF8u));
    if (!f.zf) goto L_1008901;
    goto L_10088D1;
L_10088D1:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x10088E5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)((uint32_t)(eax + 0x5000000u));
    TS32((uint32_t)(0x106C4BCu), (uint32_t)(eax));
    TS32((uint32_t)(0x106C4B8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(0x106C4C0u), (uint32_t)(edx));
L_1008901:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_100890B;
    goto L_1008906;
L_1008906:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_100890C;
    goto L_100890B;
L_100890B:
    SPILL(); rt_int3(c, 0x100890Bu);
L_100890C:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_1008926:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(edi));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x101u, &f);
    if ((f.sf != f.of)) goto L_10088B0;
    goto L_100893D;
L_100893D:
    (void)sub32(esi, (uint32_t)0x200u, &f);
    if ((f.sf == f.of)) goto L_10089F8;
    goto L_1008949;
L_1008949:
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)((uint32_t)(eax + esi*4));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(esi + eax + 0x808u));
L_1008962:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000003Fu), &f));
    if (!f.sf) goto L_1008971;
    goto L_100896C;
L_100896C:
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFC0u), &f));
    edx = (uint32_t)(inc32(edx, &f));
L_1008971:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10089D6;
    goto L_1008976;
L_1008976:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x100u, &f));
    (void)sub32(TL32((uint32_t)(0x106C4BCu)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFF8u));
    if (!f.zf) goto L_10089B5;
    goto L_1008988;
L_1008988:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300FCu)); esp -= 4; M32(esp) = 0x100899Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(eax + 0x5000000u));
    TS32((uint32_t)(0x106C4BCu), (uint32_t)(eax));
    TS32((uint32_t)(0x106C4B8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(0x106C4C0u), (uint32_t)(ecx));
L_10089B5:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_10089BF;
    goto L_10089BA;
L_10089BA:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_10089C0;
    goto L_10089BF;
L_10089BF:
    SPILL(); rt_int3(c, 0x10089BFu);
L_10089C0:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
L_10089D6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x201u, &f);
    if ((f.sf != f.of)) goto L_1008962;
    goto L_10089EF;
L_10089EF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10089F6:
    eax = (uint32_t)(esi);
L_10089F8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1008A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    ebx = (uint32_t)(ecx);
    if (f.zf) goto L_1008A56;
    goto L_1008A10;
L_1008A10:
    TS32((uint32_t)(0x104448Cu), (uint32_t)(inc32(TL32((uint32_t)(0x104448Cu)), &f)));
L_1008A16:
    eax = (uint32_t)(TL32((uint32_t)(0x104448Cu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0x2Au);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    esi = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    esp -= 4; M32(esp) = 0x1008A38u; SPILL(); f_10080C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1008A49;
    goto L_1008A3C;
L_1008A3C:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x2Au, &f);
    if ((f.sf != f.of)) goto L_1008A16;
    goto L_1008A42;
L_1008A42:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1008A49:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0x104448Cu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1008A56:
    esi = (uint32_t)((uint32_t)(ebx + 0x800u));
    ebx = (uint32_t)((uint32_t)0x2Au);
L_1008A61:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1008A6Au; SPILL(); f_10080C0(c); RELOAD();
    edi = (uint32_t)(add32(edi, eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1008A61;
    goto L_1008A72;
L_1008A72:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1008A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008A80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x204u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1030D64u));
    esp -= 4; M32(esp) = 0x1008AA5u; SPILL(); f_1008570(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xD60u), (uint32_t)((uint32_t)0x1007670u));
    TS32((uint32_t)(esi + 0xD64u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD68u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD6Cu), (uint32_t)(ebx));
    TS8((uint32_t)(esi + 0xD70u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1008ACEu; SPILL(); f_1009D80(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1008B35;
    goto L_1008AD2;
L_1008AD2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1FFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008AE5u; SPILL(); f_101C460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)(((uint8_t)ebx));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
L_1008AF1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1008B09;
    goto L_1008AF7;
L_1008AF7:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008B00u; SPILL(); f_101E0C4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS8((uint32_t)(edi + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    if (!f.zf) goto L_1008AF1;
    goto L_1008B09;
L_1008B09:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = 0x1030D54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008B1Au; SPILL(); f_101C210(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1008B35;
    goto L_1008B22;
L_1008B22:
    { uint32_t v_ = 0x1030D34u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x103B6D4u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1008B32u; SPILL(); f_1009CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1008B35:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1008B43u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1008B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008B50:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_1008B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008B60:
    esp += 12; SPILL(); return;
}

void f_1008B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008B70:
    esp += 24; SPILL(); return;
}

void f_1008B80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008B80:
    esp += 24; SPILL(); return;
}

void f_1008B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008B90:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1008BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008BA0:
    esp += 8; SPILL(); return;
}

void f_1008BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1007680(c); return; }
}

void f_1008BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)((uint32_t)(ecx + 0x810u));
    edi = (uint32_t)((uint32_t)0x2Au);
L_1008BD8:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1008BDFu; SPILL(); f_1008270(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1008BEB;
    goto L_1008BE3;
L_1008BE3:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1008BEB;
    goto L_1008BE7;
L_1008BE7:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1008BED;
L_1008BEB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1008BED:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1008BD8;
    goto L_1008BF3;
L_1008BF3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (!f.zf) goto L_1008C29;
    goto L_1008BFA;
L_1008BFA:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(0x1044490u)), eax, &f);
    if ((f.sf == f.of)) goto L_1008C1A;
    goto L_1008C07;
L_1008C07:
    TS32((uint32_t)(0x1044490u), (uint32_t)(add32(TL32((uint32_t)(0x1044490u)), eax, &f)));
    { uint32_t v_ = 0x1030E00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1008C17u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1008C1A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1008C29:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1008C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x103B6D4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    if (f.zf) goto L_1008CC2;
    goto L_1008C53;
L_1008C53:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x1008C5Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xD68u)));
    edi = (uint32_t)((uint32_t)(esi + 0xD68u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1008C78;
    goto L_1008C6A;
L_1008C6A:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1008CC1;
    goto L_1008C78;
L_1008C78:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    (void)sub8(TL8((uint32_t)(esi + 0xD70u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1008CB5;
    goto L_1008C84;
L_1008C84:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0xD70u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x810u, &f));
    ebx = (uint32_t)((uint32_t)0x2Au);
L_1008C97:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1008CA0u; SPILL(); f_10080C0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_1008C97;
    goto L_1008CA6;
L_1008CA6:
    esp -= 4; M32(esp) = 0x1008CABu; SPILL(); f_1007400(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS8((uint32_t)(ecx + 0xD70u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1008CB5:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    if (!f.zf) goto L_1008CC1;
    goto L_1008CBD;
L_1008CBD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
L_1008CC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1008CC2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1008CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1008CD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x103B6D4u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1008D4B;
    goto L_1008CE0;
L_1008CE0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x1008CE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xD68u)));
    esi = (uint32_t)((uint32_t)(edi + 0xD68u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1008D05;
    goto L_1008CF7;
L_1008CF7:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t exp_ = (uint32_t)eax; __atomic_compare_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), &exp_, (uint32_t)edx, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); (void)sub32((uint32_t)eax, exp_, &f); if (!f.zf) { eax = (uint32_t)(exp_); } }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1008D4A;
    goto L_1008D05;
L_1008D05:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), eax, &f)));
    (void)sub8(TL8((uint32_t)(edi + 0xD70u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1008D28;
    goto L_1008D16;
L_1008D16:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_1008D4A;
    goto L_1008D1E;
L_1008D1E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1008D28:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    TS8((uint32_t)(edi + 0xD70u), (uint8_t)(((uint8_t)eax)));
    esp -= 4; M32(esp) = 0x1008D37u; SPILL(); f_1008A00(c); RELOAD();
    TS8((uint32_t)(edi + 0xD70u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    if (!f.zf) goto L_1008D4A;
    goto L_1008D46;
L_1008D46:
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esi)), (uint32_t)edx, __ATOMIC_SEQ_CST); edx = (uint32_t)(o_); }
L_1008D4A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1008D4B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

