#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_42EF40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42EF40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CC70u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_42EF75:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_42EF8D;
    goto L_42EF79;
L_42EF79:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_42EF81;
    goto L_42EF7D;
L_42EF7D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_42EF81:
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_42EF75;
L_42EF8D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_42EFA6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42EFA6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42EFAFu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x42EFAFu);
    { SPILL(); f_42EFB0(c); return; }
}

void f_42EFB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42EFB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CC90u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x78u);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFF89u));
    esp -= 4; M32(esp) = 0x42EFE9u; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_42EFFC;
    goto L_42EFF6;
L_42EFF6:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    goto L_42EFFF;
L_42EFFC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_42EFFF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_42F00C;
    goto L_42F00A;
L_42F00A:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_42F00C:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_42F015;
    goto L_42F013;
L_42F013:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_42F015:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_42F030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F030:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F038u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F044u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x42F044u);
    { SPILL(); rt_call(c, 0x42F045u); return; }
}

void f_42F050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CCB0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x70u);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFF91u));
    esp -= 4; M32(esp) = 0x42F089u; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_42F09C;
    goto L_42F096;
L_42F096:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    goto L_42F09F;
L_42F09C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_42F09F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_42F0AC;
    goto L_42F0AA;
L_42F0AA:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_42F0AC:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_42F0B5;
    goto L_42F0B3;
L_42F0B3:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_42F0B5:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_42F0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F0D0:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F0D8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F0E4u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x42F0E4u);
    { SPILL(); rt_call(c, 0x42F0E5u); return; }
}

void f_42F160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CD28u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_42F1A7;
    goto L_42F19D;
L_42F19D:
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F1A4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_42F1A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_42F1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CD50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_42F1F5:
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_42F20F;
    goto L_42F1F9;
L_42F1F9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_42F201;
    goto L_42F1FD;
L_42F1FD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_42F201:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    goto L_42F1F5;
L_42F20F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_42F22A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F22A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F233u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x42F233u);
    { SPILL(); rt_call(c, 0x42F234u); return; }
}

void f_42F240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58C708u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C6254u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C6194u));
    if (f.zf) goto L_42F28D;
    goto L_42F282;
L_42F282:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F28Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_42F28D:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_42F2B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F2B0:
    eax = (uint32_t)((uint32_t)(ecx + 0x10u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    { uint32_t v_ = TL32((uint32_t)(ecx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65A1C0u)); esp -= 4; M32(esp) = 0x42F2C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_42F2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    esi = (uint32_t)(((uint8_t)eax));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x1u, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(esi);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x2u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x4u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x5u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x6u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)ebx), (uint8_t)0x7u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x200u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    (void)sub8(TL8((uint32_t)(edi + 0x16u)), (uint8_t)0x3Fu, &f);
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    if ((f.cf || f.zf)) { edx = (uint32_t)(eax); }
    ecx = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    (void)sub8(TL8((uint32_t)(edi + 0x17u)), (uint8_t)0x3Fu, &f);
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    if ((f.cf || f.zf)) { edx = (uint32_t)(eax); }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xCu, &f));
    edx = (uint32_t)(((uint16_t)edx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xDu, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xEu, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ebx = (uint32_t)(TL16((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    if (f.zf) { ecx = (uint32_t)(eax); }
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0xFu, &f));
    edx = (uint32_t)(((uint16_t)ecx));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) { ecx = (uint32_t)(eax); }
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0x18u)));
    c->xmm[2].u[0] = eax; c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0x1Au)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = (float)s_.i[k_]; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    c->xmm[3].u[0] = eax; c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = (float)s_.i[k_]; }
    c->xmm[0] = c->xmm[2];
    c->xmm[1] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x633D8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_42F4AD;
    goto L_42F4A4;
L_42F4A4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_42F4AD:
    c->xmm[4].u[0] = M32((uint32_t)(0x6339BCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x633DE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_42F4D3;
    goto L_42F4CE;
L_42F4CE:
    c->xmm[2] = c->xmm[0];
    goto L_42F4D7;
L_42F4D3:
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
L_42F4D7:
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_42F4E7;
    goto L_42F4E0;
L_42F4E0:
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 1; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
L_42F4E7:
    c->xmm[4].u[0] = M32((uint32_t)(0x633DDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[5].u[0] = M32((uint32_t)(0x633A40u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x633A94u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x633DD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    if ((f.cf || f.zf)) goto L_42F512;
    goto L_42F50E;
L_42F50E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x4u);
    goto L_42F532;
L_42F512:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_42F51B;
    goto L_42F517;
L_42F517:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x40u);
    goto L_42F532;
L_42F51B:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_42F524;
    goto L_42F520;
L_42F520:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    goto L_42F532;
L_42F524:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)0x80u);
    if ((!f.cf && !f.zf)) { eax = (uint32_t)(ecx); }
L_42F532:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_42F540;
    goto L_42F537;
L_42F537:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x1u), &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_42F540:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_42F54E;
    goto L_42F545;
L_42F545:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x10u), &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_42F54E:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_42F55C;
    goto L_42F553;
L_42F553:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_42F55C:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_42F563;
    goto L_42F561;
L_42F561:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x20u), &f));
L_42F563:
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_42F570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F570:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_42F5DC;
    goto L_42F57B;
L_42F57B:
    { jt_ = TL32((uint32_t)(eax*4 + 0x42F5E0u)); goto L_dispatch; }
L_42F582:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65A1C4u)); esp -= 4; M32(esp) = 0x42F594u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_42F598:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x40004000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65A1C4u)); esp -= 4; M32(esp) = 0x42F5ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_42F5B0:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x80008000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65A1C4u)); esp -= 4; M32(esp) = 0x42F5C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_42F5C8:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0xF000F000u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x65A1C4u)); esp -= 4; M32(esp) = 0x42F5DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_42F5DC:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x42F570u: goto L_42F570; case 0x42F57Bu: goto L_42F57B; case 0x42F582u: goto L_42F582; case 0x42F598u: goto L_42F598; case 0x42F5B0u: goto L_42F5B0; case 0x42F5C8u: goto L_42F5C8; case 0x42F5DCu: goto L_42F5DC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_42F5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x5C6274u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6378u)); esp -= 4; M32(esp) = 0x42F5FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6384u)); esp -= 4; M32(esp) = 0x42F605u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_42F610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CD88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ecx + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ecx + 0x58u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_42F6A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F6A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CDC6u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x5C629Cu));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x450u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS8((uint32_t)(ecx + 0x34u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x5C62ACu));
    TS32((uint32_t)(ecx + 0x40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x452u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_42F760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CE06u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_42F7C0;
    goto L_42F798;
L_42F798:
    { uint32_t v_ = 0x42F160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F7ABu; SPILL(); f_565DF3(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F7BDu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_42F7C0:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x30u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C62ACu));
    if (f.zf) goto L_42F801;
    goto L_42F7E7;
L_42F7E7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6380u)); esp -= 4; M32(esp) = 0x42F7F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_42F801:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5C629Cu));
    if (f.zf) goto L_42F837;
    goto L_42F81D;
L_42F81D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6380u)); esp -= 4; M32(esp) = 0x42F826u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_42F837:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_42F850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CE5Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_42F8AC;
    goto L_42F884;
L_42F884:
    { uint32_t v_ = 0x42F160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F897u; SPILL(); f_565DF3(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F8A9u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_42F8AC:
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0x60u);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.cf);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    esp -= 4; M32(esp) = 0x42F8E7u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_42F914;
    goto L_42F8F5;
L_42F8F5:
    { uint32_t v_ = 0x42F160u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x42F610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x4u));
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42F912u; SPILL(); f_565EDA(c); RELOAD();
    goto L_42F916;
L_42F914:
    esi = (uint32_t)(logic32(0, &f));
L_42F916:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_42F9A0;
    goto L_42F924;
L_42F924:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4u));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_42F935:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x65A1C8u)));
    edi = (uint32_t)(add32(edi, ecx, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_42F94D;
    goto L_42F948;
L_42F948:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_42F958;
L_42F94D:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_42F956;
    goto L_42F952;
L_42F952:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_42F958;
L_42F956:
    eax = (uint32_t)(edi);
L_42F958:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_42F982;
    goto L_42F95C;
L_42F95C:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_42F96E;
    goto L_42F962;
L_42F962:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_42F96E;
    goto L_42F967;
L_42F967:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi + ebx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_42F967;
    goto L_42F96E;
L_42F96E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x42F976u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x42F97Fu; SPILL(); f_426220(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_42F982:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x60u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_42F935;
    goto L_42F999;
L_42F999:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x42F9A0u; SPILL(); f_42FA60(c); RELOAD();
L_42F9A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_42F9C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42F9C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.cf) goto L_42FA50;
    goto L_42F9D1;
L_42F9D1:
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    esi = (uint32_t)(TL32((uint32_t)(edx + eax + 0x58u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + eax + 0x5Cu)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    if (f.zf) goto L_42FA50;
    goto L_42F9E8;
L_42F9E8:
    { uint32_t v_ = 0x659C30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x42F9F3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x42FA0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    esi = (uint32_t)((uint32_t)(edi + 0x30u));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (f.zf) goto L_42FA2E;
    goto L_42FA1D;
L_42FA1D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6380u)); esp -= 4; M32(esp) = 0x42FA28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_42FA2E:
    eax = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x42FC10u));
    if (f.zf) goto L_42FA50;
    goto L_42FA44;
L_42FA44:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A637Cu)); esp -= 4; M32(esp) = 0x42FA4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_42FA50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_42FA60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FA60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_42FB0D;
    goto L_42FA79;
L_42FA79:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
L_42FA80:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x5Cu))), &f));
    if (f.zf) goto L_42FA97;
    goto L_42FA88;
L_42FA88:
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    (void)sub32(edx, edi, &f);
    if (f.cf) goto L_42FA80;
    goto L_42FA90;
L_42FA90:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_42FA97:
    { uint32_t v_ = 0x659C30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x42FAA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_42FAB4;
    goto L_42FAAF;
L_42FAAF:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_42FABB;
L_42FAB4:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_42FABB;
    goto L_42FAB9;
L_42FAB9:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_42FABB:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x5Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x42FAC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_42FB0D;
    goto L_42FACF;
L_42FACF:
    esi = (uint32_t)((uint32_t)(ebx + 0x10u));
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_42FAF1;
    goto L_42FADF;
L_42FADF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6380u)); esp -= 4; M32(esp) = 0x42FAEAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_42FAF1:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x42FB20u));
    { uint32_t t_ = TL32((uint32_t)(0x5A637Cu)); esp -= 4; M32(esp) = 0x42FB0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_42FB0D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_42FB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    if (!f.zf) goto L_42FBF9;
    goto L_42FB3F;
L_42FB3F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(ebx + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_42FBF9;
    goto L_42FB4C;
L_42FB4C:
    { uint32_t v_ = 0x659C30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x42FB57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x60u)); esp -= 4; M32(esp) = 0x42FB66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_42FBF2;
    goto L_42FB79;
L_42FB79:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_42FB80:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_42FB8D;
    goto L_42FB88;
L_42FB88:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_42FB98;
L_42FB8D:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_42FB96;
    goto L_42FB92;
L_42FB92:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_42FB98;
L_42FB96:
    eax = (uint32_t)(esi);
L_42FB98:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax)), &f);
    if (!f.zf) goto L_42FBB8;
    goto L_42FB9E;
L_42FB9E:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_42FBB4;
    goto L_42FBA2;
L_42FBA2:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax + 0x1u)), &f);
    if (!f.zf) goto L_42FBB8;
    goto L_42FBAA;
L_42FBAA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_42FB98;
    goto L_42FBB4;
L_42FBB4:
    eax = (uint32_t)(logic32(0, &f));
    goto L_42FBBD;
L_42FBB8:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
L_42FBBD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_42FBE3;
    goto L_42FBC1;
L_42FBC1:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    (void)sub32(edi, M32((uint32_t)(esp + 0x10u)), &f);
    if (f.cf) goto L_42FB80;
    goto L_42FBCF;
L_42FBCF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x42FBDAu; SPILL(); f_42FA60(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_42FBE3:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
L_42FBF2:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x42FBF9u; SPILL(); f_42FA60(c); RELOAD();
L_42FBF9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_42FC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FC10:
    esp += 12; SPILL(); return;
}

void f_42FC20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FC20:
    eax = (uint32_t)((uint32_t)0x20u);
    esp += 4; SPILL(); return;
}

void f_42FC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FC30:
    eax = (uint32_t)((uint32_t)0x10u);
    esp += 4; SPILL(); return;
}

void f_42FCB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FCB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edx + 0x10u)), &f);
    if (!f.zf) goto L_42FCE1;
    goto L_42FCBD;
L_42FCBD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x14u)), &f);
    if (!f.zf) goto L_42FCE1;
    goto L_42FCC5;
L_42FCC5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x42FCE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_42FCE1:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_42FCF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FCF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x42FD10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_42FD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FD90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CE8Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    TS8((uint32_t)(esi + 0x44u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)((uint32_t)0x5C62BCu));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x451u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x42FE4Eu; SPILL(); f_4300F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_42FE58;
    goto L_42FE52;
L_42FE52:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
L_42FE58:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 36; SPILL(); return;
}

void f_42FE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_42FE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CED1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x42FEADu; SPILL(); f_430020(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_42FECA;
    goto L_42FEB4;
L_42FEB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_42FECA:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)0x28u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ebx = (uint32_t)(neg32(ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_42FF05;
    goto L_42FEE8;
L_42FEE8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x42FEF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x42FEFBu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x42FF02u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_42FF05:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x42FF10u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42FF16u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x42FF1Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x42FF2Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_42FF78;
    goto L_42FF38;
L_42FF38:
    ecx = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_42FF7A;
    goto L_42FF3E;
L_42FF3E:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
L_42FF50:
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFF0FFFFFu), &f)));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFF00000u), &f)));
    TS32((uint32_t)(eax + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_42FF50;
    goto L_42FF76;
L_42FF76:
    goto L_42FF7A;
L_42FF78:
    ebx = (uint32_t)(logic32(0, &f));
L_42FF7A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_42FEB4;
    goto L_42FF8C;
L_42FF8C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_42FFFF;
    goto L_42FF96;
L_42FF96:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(edi);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    esp -= 4; M32(esp) = 0x42FFB0u; SPILL(); f_4F6D90(c); RELOAD();
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_42FEB4;
    goto L_42FFBD;
L_42FFBD:
    eax = (uint32_t)((uint32_t)(edi*4));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x42FFD0u; SPILL(); f_567AD0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_42FFFF;
    goto L_42FFDA;
L_42FFDA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
L_42FFE7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    edx = (uint32_t)((uint32_t)(edx + 0x28u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xCu)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(edx + eax + 0xFFFFFFF8u), (uint32_t)(ecx));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x20u)), &f);
    if (f.cf) goto L_42FFE7;
    goto L_42FFFF;
L_42FFFF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_430020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_430053;
    goto L_430036;
L_430036:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x430049u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430050u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_430053:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430027(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430027:
    esp -= 4; M16(esp) = ((uint16_t)0x23);
    if ((f.cf || f.zf)) goto L_43002A;
    goto L_43002A;
L_43002A:
    TS8((uint32_t)(esi + 0xFFFFFF8Bu), (uint8_t)(add8(TL8((uint32_t)(esi + 0xFFFFFF8Bu)), ((uint8_t)edx), &f)));
    SPILL(); rt_int3(c, 0x43002Du);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_430053;
    goto L_430036;
L_430036:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x430049u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430050u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_430053:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430028(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430028:
    if ((f.cf || f.zf)) goto L_43002A;
    goto L_43002A;
L_43002A:
    TS8((uint32_t)(esi + 0xFFFFFF8Bu), (uint8_t)(add8(TL8((uint32_t)(esi + 0xFFFFFF8Bu)), ((uint8_t)edx), &f)));
    SPILL(); rt_int3(c, 0x43002Du);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_430053;
    goto L_430036;
L_430036:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x430049u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430050u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_430053:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_43002D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_43002D:
    SPILL(); rt_int3(c, 0x43002Du);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_430053;
    goto L_430036;
L_430036:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x430049u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430050u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_430053:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_43002E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_43002E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_430053;
    goto L_430036;
L_430036:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430041u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x430049u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430050u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_430053:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430041:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x430049u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430050u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430049(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430049:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430050u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_43004C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_43004C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(eax + eax)) * (int32_t)(uint32_t)0xFFFFFF83u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(eax)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_43004E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_43004E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_43004F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_43004F:
    TS8((uint32_t)(ebx + 0x186808C4u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x186808C4u)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(esi), (uint32_t)(adc32(TL32((uint32_t)(esi)), esi, &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430050:
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430053(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430053:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430055(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430055:
    TS32((uint32_t)(esi), (uint32_t)(adc32(TL32((uint32_t)(esi)), esi, &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43005Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430066u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43006Du; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430078u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_4300A4;
    goto L_430087;
L_430087:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x430092u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x43009Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300A1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4300A4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4300A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4300A0:
    TS8((uint32_t)(ebx + 0x186808C4u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x186808C4u)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(esi), (uint32_t)(adc32(TL32((uint32_t)(esi)), esi, &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4300A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4300A1:
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4300AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4300B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4300BEu; SPILL(); f_4DFF70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4300C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4300CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4300CE:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4300DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4300DC:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4300F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4300F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_43011C;
    goto L_43010D;
L_43010D:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_43011C;
    goto L_430113;
L_430113:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_43011C:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_430156;
    goto L_430132;
L_430132:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_43013B;
    goto L_430137;
L_430137:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_43015B;
L_43013B:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    ebx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edi = (uint32_t)(neg32(edi, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_43015B;
L_430156:
    ebx = (uint32_t)((uint32_t)0x2u);
L_43015B:
    { uint32_t v_ = 0x659C30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x430166u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x43017Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    if (f.zf) goto L_430113;
    goto L_430183;
L_430183:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2u));
    esp -= 4; M32(esp) = 0x430195u; SPILL(); f_4302E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4301A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4301A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_4301C3;
    goto L_4301B4;
L_4301B4:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4301C3:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_4301D4;
    goto L_4301CC;
L_4301CC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    goto L_4301E1;
L_4301D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), ecx, &f);
    if (f.cf) { ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u))); }
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
L_4301E1:
    { uint32_t v_ = 0x659C30u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x4301ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x64u)); esp -= 4; M32(esp) = 0x4301FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_430211;
    goto L_430206;
L_430206:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_430211:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43021Cu; SPILL(); f_42FE80(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4301B4;
    goto L_430220;
L_430220:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.cf || f.zf)) goto L_430275;
    goto L_43022E;
L_43022E:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_430234:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = 0x659C30u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x430244u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x20u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x78u)); esp -= 4; M32(esp) = 0x430260u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x30u)), &f);
    if (f.cf) goto L_430234;
    goto L_430275;
L_430275:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x3u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_430290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430290:
    eax = (uint32_t)((uint32_t)0x18u);
    esp += 4; SPILL(); return;
}

void f_4302E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4302E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_4302FE;
    goto L_4302F2;
L_4302F2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6380u)); esp -= 4; M32(esp) = 0x4302FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_4302FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x4301A0u));
    if (f.zf) goto L_430329;
    goto L_43031D;
L_43031D:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A637Cu)); esp -= 4; M32(esp) = 0x430326u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_430329:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_430330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (f.zf) goto L_430360;
    goto L_430346;
L_430346:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6380u)); esp -= 4; M32(esp) = 0x43034Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_430360:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430370(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430370:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x640AF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5676A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x1000u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x406D1388u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D8u)); esp -= 4; M32(esp) = 0x4303D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_4303DC;
L_4303DC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4303D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4303D3:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_4303D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4303D9:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_430482;
    goto L_43047B;
L_43047B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_430482:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x430500u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x4304B8u; SPILL(); f_574E5E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4304E3;
    goto L_4304C1;
L_4304C1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4304E3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_430500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CEF0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t t_ = TL32((uint32_t)(0x5A60DCu)); esp -= 4; M32(esp) = 0x43052Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43054B;
    goto L_430533;
L_430533:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x430542u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    goto L_43056F;
L_43054B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x430561u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS8((uint32_t)(esi + 0xCu), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_43056F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430576u; SPILL(); f_574EE3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_430568(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430568:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430576u; SPILL(); f_574EE3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_43058F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_43058F:
    eax = (uint32_t)((uint32_t)0x430568u);
    esp += 4; SPILL(); return;
}

void f_4305A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4305A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CF22u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4305F0;
    goto L_4305D3;
L_4305D3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4305DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4305E6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4305EDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4305F0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4305FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0xA30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430605u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43060Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430619u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_43063F;
    goto L_430627;
L_430627:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(esp);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x43063Bu; SPILL(); f_42BB50(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_430641;
L_43063F:
    esi = (uint32_t)(logic32(0, &f));
L_430641:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_430680;
    goto L_43064C;
L_43064C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x430653u; SPILL(); f_42BF00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_430680;
    goto L_430657;
L_430657:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x43065Eu; SPILL(); f_42BD70(c); RELOAD();
    { uint32_t v_ = 0xA30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430669u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_430680:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_43060E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_43060E:
    TS32((uint32_t)(esi), (uint32_t)(adc32(TL32((uint32_t)(esi)), esi, &f)));
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430619u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_43063F;
    goto L_430627;
L_430627:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(esp);
    memcpy(MEM + (uint32_t)(eax), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x43063Bu; SPILL(); f_42BB50(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_430641;
L_43063F:
    esi = (uint32_t)(logic32(0, &f));
L_430641:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_430680;
    goto L_43064C;
L_43064C:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x430653u; SPILL(); f_42BF00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_430680;
    goto L_430657;
L_430657:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x43065Eu; SPILL(); f_42BD70(c); RELOAD();
    { uint32_t v_ = 0xA30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430669u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_430680:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4306A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4306A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_4306F1;
    goto L_4306AE;
L_4306AE:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4306BE;
    goto L_4306B4;
L_4306B4:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4306BBu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4306BE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_4306E4;
    goto L_4306D6;
L_4306D6:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_4306E4;
    goto L_4306DB;
L_4306DB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4306E4u; SPILL(); f_426220(c); RELOAD();
L_4306E4:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_4306F1:
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    esi = (uint32_t)(sub32(esi, eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x54u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430704u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_430710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430727u; SPILL(); f_426100(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430731u; SPILL(); f_56B72D(c); RELOAD();
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) { eax = (uint32_t)(ecx); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430755u; SPILL(); f_426100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430763u; SPILL(); f_56B754(c); RELOAD();
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) { eax = (uint32_t)(ecx); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4307A5;
    goto L_43078E;
L_43078E:
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x43079Du; SPILL(); f_430710(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4307B3;
    goto L_4307A5;
L_4307A5:
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4307B0u; SPILL(); f_430740(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4307B3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4307C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4307C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CF4Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    TS8((uint32_t)(edi + 0x74u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x74u)) & (uint8_t)0xFCu), &f)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_4307FD;
    goto L_4307F7;
L_4307F7:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_4307F7;
    goto L_4307FD;
L_4307FD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_430816;
    goto L_43080C;
L_43080C:
L_430810:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_430810;
    goto L_430816;
L_430816:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    if (!f.zf) goto L_430841;
    goto L_430828;
L_430828:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x43082Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x430837u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43083Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_430841:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43084Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430853u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43085Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430867u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_430884;
    goto L_430875;
L_430875:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x68u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430882u; SPILL(); f_431650(c); RELOAD();
    goto L_430886;
L_430884:
    eax = (uint32_t)(logic32(0, &f));
L_430886:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x70u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x6Cu), (uint32_t)(edx));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    ebx = (uint32_t)((uint32_t)(edx*4));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x40u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x4Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x0u));
    if (!f.zf) goto L_43092C;
    goto L_430913;
L_430913:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x43091Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x430922u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430929u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_43092C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x430937u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43093Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430944u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x430951u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x43095Du; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_430980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430980:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CF8Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + 0x28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_430C56;
    goto L_4309B5;
L_4309B5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_430C31;
    goto L_4309C3;
L_4309C3:
    (void)sub32(TL32((uint32_t)(esi + 0x38u)), eax, &f);
    if (!f.zf) goto L_430C2F;
    goto L_4309CC;
L_4309CC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ebx = (uint32_t)(add32(ebx, TL32((uint32_t)(0x659C40u)), &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(0x659C40u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    (void)sub32(ebx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_430C56;
    goto L_430A00;
L_430A00:
    (void)sub32(edi, ecx, &f);
    if ((!f.cf && !f.zf)) goto L_430C56;
    goto L_430A08;
L_430A08:
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430A1Cu; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_430A37;
    goto L_430A2A;
L_430A2A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430A35u; SPILL(); f_431650(c); RELOAD();
    goto L_430A39;
L_430A37:
    eax = (uint32_t)(logic32(0, &f));
L_430A39:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x40u);
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x430A4Du; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_430A68;
    goto L_430A5B;
L_430A5B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x430A66u; SPILL(); f_431650(c); RELOAD();
    goto L_430A6A;
L_430A68:
    eax = (uint32_t)(logic32(0, &f));
L_430A6A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if ((!f.cf && !f.zf)) goto L_430ABC;
    goto L_430A82;
L_430A82:
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    goto L_430AF4;
L_430ABC:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, ebx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_430AF4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    c->xmm[5].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3] = c->xmm[5];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(0x659C40u)), &f));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x659C40u)), &f));
    TS32((uint32_t)(ebx + 0x70u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x70u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[3].f[0] = c->xmm[3].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = ecx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x68u)));
    { Xmm s_ = c->xmm[0]; c->xmm[4].f[0] = (float)s_.d[0]; c->xmm[4].f[1] = (float)s_.d[1]; c->xmm[4].q[1] = 0; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[3].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[5].f[0] = c->xmm[5].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = edx; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[2].f[0] = (float)s_.d[0]; c->xmm[2].f[1] = (float)s_.d[1]; c->xmm[2].q[1] = 0; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esi + 0x14u)) = c->xmm[4].u[0];
    M32((uint32_t)(esi + 0x18u)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + 0x24u)) = c->xmm[4].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[1].f[0] = (float)s_.d[0]; c->xmm[1].f[1] = (float)s_.d[1]; c->xmm[1].q[1] = 0; }
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    M32((uint32_t)(esi + 0x20u)) = c->xmm[2].u[0];
    eax = (uint32_t)(esi);
    M32((uint32_t)(esi + 0x1Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x2Cu)) = c->xmm[1].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(esi + 0x28u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x30u)) = c->xmm[0].u[0];
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_430C2F:
    (void)logic32((uint32_t)(eax & eax), &f);
L_430C31:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_430C44;
    goto L_430C36;
L_430C36:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430C3Du; SPILL(); f_430980(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_430C58;
    goto L_430C41;
L_430C41:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_430C44:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_430C56;
    goto L_430C4B;
L_430C4B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430C52u; SPILL(); f_430980(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_430C58;
    goto L_430C56;
L_430C56:
    eax = (uint32_t)(logic32(0, &f));
L_430C58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_430C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(esi + 0x28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_430D6C;
    goto L_430C87;
L_430C87:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_430CCB;
    goto L_430C8D;
L_430C8D:
    edx = (uint32_t)((uint32_t)(esi + 0x4u));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    esp -= 4; M32(esp) = 0x430C99u; SPILL(); f_4F8C90(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_430CCB;
    goto L_430C9E;
L_430C9E:
    TS8((uint32_t)(esi + 0x74u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) | (uint8_t)0x1u), &f)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_430CCB;
    goto L_430CAB;
L_430CAB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edx + 0x34u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x430CB6u; SPILL(); f_430DF0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edx + 0x38u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x430CC1u; SPILL(); f_430DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_430CCB;
    goto L_430CC8;
L_430CC8:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edi));
L_430CCB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x74u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_430D6C;
    goto L_430CD6;
L_430CD6:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_430D18;
    goto L_430CDC;
L_430CDC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    edx = (uint32_t)((uint32_t)(esp + 0x8u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ecx + 0x4Cu)); esp -= 4; M32(esp) = 0x430CF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_430CFE;
    goto L_430CF7;
L_430CF7:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_430D07;
L_430CFE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
L_430D07:
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x74u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFDu), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | ((uint8_t)eax)), &f));
    TS8((uint32_t)(esi + 0x74u), (uint8_t)(((uint8_t)ecx)));
L_430D18:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_430D65;
    goto L_430D1E;
L_430D1E:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_430D6C;
    goto L_430D22;
L_430D22:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x64u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430D36u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430D3Fu; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ecx + 0x50u)); esp -= 4; M32(esp) = 0x430D54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_430D6C;
    goto L_430D58;
L_430D58:
    TS8((uint32_t)(esi + 0x74u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0xFDu), &f)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    goto L_430D6C;
L_430D65:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_430D6C;
    goto L_430D69;
L_430D69:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
L_430D6C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_430D8C;
    goto L_430D72;
L_430D72:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(ecx + 0x50u)); esp -= 4; M32(esp) = 0x430D7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_430D8C;
    goto L_430D81;
L_430D81:
    TS8((uint32_t)(esi + 0x74u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x74u)) & (uint8_t)0xFDu), &f)));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
L_430D8C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_430DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_430DE5;
    goto L_430DAE;
L_430DAE:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430DB6u; SPILL(); f_430DA0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x430DC0u; SPILL(); f_430DA0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x3Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_430DDA;
    goto L_430DC6;
L_430DC6:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430DD0u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_430DDA:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430DE2u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_430DE5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_430DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_430E21;
    goto L_430DFE;
L_430DFE:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430E0Bu; SPILL(); f_430DF0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x430E16u; SPILL(); f_430DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_430E20;
    goto L_430E1D;
L_430E1D:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edi));
L_430E20:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_430E21:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_430E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430E30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58CFD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5C6304u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430E67u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_430E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D026u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CC1C4u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5C62FCu));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x430EEEu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esi = (uint32_t)((uint32_t)(edi + 0x64u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x430F0Eu; SPILL(); f_42AEA0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x250u)));
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), ecx, &f);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x254u)));
    if (f.cf) { ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u))); }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), edx, &f);
    if (f.cf) { edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu))); }
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_430F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x430F6Bu; SPILL(); f_430F90(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_430F7C;
    goto L_430F71;
L_430F71:
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x430F79u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_430F7C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_430F90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_430F90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D08Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5C62FCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ebx = (uint32_t)((uint32_t)(eax + 0x64u));
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_43106F;
    goto L_430FDC;
L_430FDC:
L_430FE0:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_431062;
    goto L_430FE7;
L_430FE7:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431033;
    goto L_430FF0;
L_430FF0:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x34u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x430FFAu; SPILL(); f_430DA0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431007u; SPILL(); f_430DA0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x3Cu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_431028;
    goto L_431011;
L_431011:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43101Bu; SPILL(); f_565DE5(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
L_431028:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431030u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_431033:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43104A;
    goto L_43103A;
L_43103A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431040u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)((uint32_t)0x0u));
L_43104A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_431057;
    goto L_431051;
L_431051:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x431057u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_431057:
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43105Fu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_431062:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_430FE0;
    goto L_43106C;
L_43106C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_43106F:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(eax), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(ecx, TL32((uint32_t)(ebx)), &f);
    if (f.zf) goto L_4310A1;
    goto L_431090;
L_431090:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431098u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(ebx)), &f);
    if (!f.zf) goto L_431090;
    goto L_4310A1;
L_4310A1:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4310ACu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4310D0;
    goto L_4310C6;
L_4310C6:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4310CDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4310D0:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CC1C4u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4310F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4310F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D0BFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ebx + 0x10u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4311DC;
    goto L_431139;
L_431139:
    c->xmm[3].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[4].f[0] = (float)s_.d[0]; c->xmm[4].f[1] = (float)s_.d[1]; c->xmm[4].q[1] = 0; }
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[4].u[0];
L_431160:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    c->xmm[2] = c->xmm[3];
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x70u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[1] = c->xmm[2];
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_4311D6;
    goto L_4311B6;
L_4311B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4311BEu; SPILL(); f_430980(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_43129C;
    goto L_4311C6;
L_4311C6:
    c->xmm[3].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4311D6:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_431160;
    goto L_4311DC;
L_4311DC:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_431202;
    goto L_4311E5;
L_4311E5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4311F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4311F8u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4311FFu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_431202:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43120Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431214u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43121Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x431228u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_431248;
    goto L_431239;
L_431239:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431246u; SPILL(); f_4307C0(c); RELOAD();
    goto L_43124A;
L_431248:
    eax = (uint32_t)(logic32(0, &f));
L_43124A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431268u; SPILL(); f_42B130(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)0x15555554u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_431283;
    goto L_431279;
L_431279:
    { uint32_t v_ = 0x5C60B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431283u; SPILL(); f_5658FD(c); RELOAD();
L_431283:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43129Cu; SPILL(); f_430980(c); RELOAD();
L_43129C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4312B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4312B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D126u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(0x791560u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4312FD;
    goto L_4312EF;
L_4312EF:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4312F8;
    goto L_4312F5;
L_4312F5:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_4312F8:
    goto L_431497;
L_4312FD:
    { uint32_t v_ = 0x5C6318u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x431309u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_43143A;
    goto L_431311;
L_431311:
    { uint32_t v_ = 0x5C631Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x43131Du; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_43143A;
    goto L_431325;
L_431325:
    { uint32_t v_ = 0x5C6324u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x431331u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_43143A;
    goto L_431339;
L_431339:
    { uint32_t v_ = 0x5C6330u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x431345u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_43143A;
    goto L_43134D;
L_43134D:
    { uint32_t v_ = 0x5C6338u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x431359u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_43143A;
    goto L_431361;
L_431361:
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    ecx = (uint32_t)((uint32_t)0x400u);
    ebx = (uint32_t)((uint32_t)0x800u);
    { uint32_t v_ = 0x5C6348u; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x258u)), (uint32_t)0x2u, &f);
    if (!f.zf) { ebx = (uint32_t)(ecx); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x431386u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (uint32_t)((uint32_t)0x200u);
    { uint32_t v_ = 0x5C6350u; esp -= 4; M32(esp) = v_; }
    if (!f.zf) { ebx = (uint32_t)(ecx); }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x43139Cu; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4313A2u; SPILL(); f_567160(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4313FE;
    goto L_4313A9;
L_4313A9:
    eax = (uint32_t)(TL32((uint32_t)(0x791560u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_43148E;
    goto L_4313BB;
L_4313BB:
    ecx = (uint32_t)((uint32_t)0x6Cu);
    esp -= 4; M32(esp) = 0x4313C5u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4313E3;
    goto L_4313D3;
L_4313D3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6350u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4313E1u; SPILL(); f_430E90(c); RELOAD();
    goto L_4313E5;
L_4313E3:
    eax = (uint32_t)(logic32(0, &f));
L_4313E5:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)0x791560u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4313F4u; SPILL(); f_431600(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791560u)));
    goto L_43148E;
L_4313FE:
    ecx = (uint32_t)((uint32_t)0x6Cu);
    esp -= 4; M32(esp) = 0x431408u; SPILL(); f_4F6D90(c); RELOAD();
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_431431;
    goto L_431418;
L_431418:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x431421u; SPILL(); f_426040(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x431429u; SPILL(); f_430E90(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_431490;
L_431431:
    eax = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_431490;
L_43143A:
    eax = (uint32_t)(TL32((uint32_t)(0x79155Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_43148E;
    goto L_431448;
L_431448:
    ecx = (uint32_t)((uint32_t)0x6Cu);
    esp -= 4; M32(esp) = 0x431452u; SPILL(); f_4F6D90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431478;
    goto L_431460;
L_431460:
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6340u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x431476u; SPILL(); f_430E90(c); RELOAD();
    goto L_43147A;
L_431478:
    eax = (uint32_t)(logic32(0, &f));
L_43147A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)0x79155Cu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431489u; SPILL(); f_431600(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x79155Cu)));
L_43148E:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_431490:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431497;
    goto L_431494;
L_431494:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x4u)), &f)));
L_431497:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4314C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4314C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x791560u)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4314FF;
    goto L_4314CD;
L_4314CD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431536;
    goto L_4314D1;
L_4314D1:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4314F1;
    goto L_4314D7;
L_4314D7:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4314E6u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4314F1u; SPILL(); f_42B860(c); RELOAD();
L_4314F1:
    TS32((uint32_t)(0x791560u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4314FF:
    eax = (uint32_t)(TL32((uint32_t)(0x79155Cu)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_431536;
    goto L_431508;
L_431508:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431536;
    goto L_43150C;
L_43150C:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_43152C;
    goto L_431512;
L_431512:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x431521u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43152Cu; SPILL(); f_42B860(c); RELOAD();
L_43152C:
    TS32((uint32_t)(0x79155Cu), (uint32_t)((uint32_t)0x0u));
L_431536:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_431540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_43155B;
    goto L_431550;
L_431550:
    (void)sub8(TL8((uint32_t)(edx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_43155B;
    goto L_431554;
L_431554:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_431554;
    goto L_43155B;
L_43155B:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_431568;
    goto L_431563;
L_431563:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_43156F;
L_431568:
    (void)sub32(edi, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_43156F;
    goto L_43156D;
L_43156D:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_43156F:
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_431595;
    goto L_431573;
L_431573:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_43158D;
    goto L_431579;
L_431579:
    esi = (uint32_t)(sub32(esi, edx, &f));
L_431580:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + edx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx)), &f);
    if (!f.zf) goto L_431595;
    goto L_431587;
L_431587:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_431580;
    goto L_43158D;
L_43158D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_431595:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4315A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4315A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BB40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4315E9;
    goto L_4315C9;
L_4315C9:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4315E9;
    goto L_4315CF;
L_4315CF:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4315DEu; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4315E9u; SPILL(); f_42B860(c); RELOAD();
L_4315E9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_431600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_431645;
    goto L_431610;
L_431610:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431634;
    goto L_431614;
L_431614:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_431634;
    goto L_43161A;
L_43161A:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x431629u; SPILL(); f_4DDE90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x431634u; SPILL(); f_42B860(c); RELOAD();
L_431634:
    TS32((uint32_t)(esi), (uint32_t)(edi));
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_431647;
    goto L_43163C;
L_43163C:
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_431645:
    eax = (uint32_t)(esi);
L_431647:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_431650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x3Cu), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4316D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4316D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x3Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4316ED;
    goto L_4316D9;
L_4316D9:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4316E3u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
L_4316ED:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4316F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4316F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_431754;
    goto L_4316FD;
L_4316FD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_43170B;
    goto L_431706;
L_431706:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_431712;
L_43170B:
    (void)sub32(edi, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_431712;
    goto L_431710;
L_431710:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_431712:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, edi, &f);
    if ((f.sf == f.of)) goto L_431741;
    goto L_431717;
L_431717:
L_431720:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Cu);
    ecx = (uint32_t)((uint32_t)0x5C6C78u);
L_431730:
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (f.zf) goto L_43174B;
    goto L_431734;
L_431734:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_431730;
    goto L_43173C;
L_43173C:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_431720;
    goto L_431741;
L_431741:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_43174B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_431754:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_431760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431760:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_431772;
    goto L_43176D;
L_43176D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_431779;
L_431772:
    (void)sub32(edi, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_431779;
    goto L_431777;
L_431777:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_431779:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_4317A9;
    goto L_43177F;
L_43177F:
L_431780:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x20u);
    ecx = (uint32_t)((uint32_t)0x5C6C68u);
L_431790:
    (void)sub8(((uint8_t)ebx), ((uint8_t)eax), &f);
    if (f.zf) goto L_4317A4;
    goto L_431794;
L_431794:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_431790;
    goto L_43179C;
L_43179C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_4317A4:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_431780;
    goto L_4317A9;
L_4317A9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4317C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4317C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D171u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4317FA;
    goto L_4317F5;
L_4317F5:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_431801;
L_4317FA:
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_431801;
    goto L_4317FF;
L_4317FF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_431801:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_431822;
    goto L_43180F;
L_43180F:
    (void)sub32(edx, (uint32_t)0x5u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    if ((f.zf || f.sf != f.of)) { eax = (uint32_t)(esi); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_431829;
L_431822:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x5C5F9Bu);
L_431829:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x431833u; SPILL(); f_431860(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_431860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58BD38u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x14u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x40u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4318BBu; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4318CB;
    goto L_4318C6;
L_4318C6:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_4318D6;
L_4318CB:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_4318D4;
    goto L_4318D0;
L_4318D0:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_4318D6;
L_4318D4:
    edi = (uint32_t)(esi);
L_4318D6:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_4318F4;
    goto L_4318DA;
L_4318DA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    edx = (uint32_t)(eax);
L_4318E3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4318E3;
    goto L_4318F1;
L_4318F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_4318F4:
    TS8((uint32_t)(edi + eax), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_431920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_431963;
    goto L_43192A;
L_43192A:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_431963;
    goto L_43192F;
L_43192F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x811C9DC5u);
L_431935:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x1u));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x1000193u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(((uint8_t)eax), (uint8_t)0x5Cu, &f);
    if (!f.zf) goto L_431948;
    goto L_431944;
L_431944:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x2Fu);
    goto L_431952;
L_431948:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF9Fu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_431952;
    goto L_431950;
L_431950:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xE0u, &f));
L_431952:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ ecx), &f));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_431935;
    goto L_43195C;
L_43195C:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_431963:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_431970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431970:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43198Au; SPILL(); f_426100(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431994u; SPILL(); f_56B778(c); RELOAD();
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) { eax = (uint32_t)(ecx); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4319B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4319B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4319C8u; SPILL(); f_431970(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4319D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4319D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D19Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x431A0Bu; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431A29;
    goto L_431A19;
L_431A19:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431A1Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_431A29:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_431A50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431A50:
    goto L_51D910;
L_51D910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51D974;
    goto L_51D924;
L_51D924:
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_51D930:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi*8 + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_51D95D;
    goto L_51D93D;
L_51D93D:
    (void)sub16(TL16((uint32_t)(ecx + 0x1Cu)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_51D94E;
    goto L_51D944;
L_51D944:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x51D949u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0xFFFFu);
L_51D94E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x18u)) & (uint32_t)0x7C6C1u), &f);
    if (f.zf) goto L_51D95D;
    goto L_51D959;
L_51D959:
    TS16((uint32_t)(eax + 0x1Cu), (uint16_t)(add16(TL16((uint32_t)(eax + 0x1Cu)), ((uint16_t)edx), &f)));
L_51D95D:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D965u; SPILL(); f_565DE5(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.cf) goto L_51D930;
    goto L_51D973;
L_51D973:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_51D974:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_51D98B;
    goto L_51D97B;
L_51D97B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x51D981u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
L_51D98B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_431A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431A60:
    esp += 28; SPILL(); return;
}

void f_431A70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431A70:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_431A80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431A80:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
}

void f_431A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431A90:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_431AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D1D3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C63C8u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(ecx + 0x14u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)((uint32_t)0x8000u));
    TS16((uint32_t)(ecx + 0x1Cu), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)0xFFu);
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(eax));
    TS16((uint32_t)(ecx + 0x20u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C6398u));
    TS32((uint32_t)(ecx + 0x22u), (uint32_t)((uint32_t)0xFF00FFu));
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)(eax));
    TS16((uint32_t)(ecx + 0x26u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ecx + 0x30u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_431BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D203u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C6398u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x431C28u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431C46;
    goto L_431C36;
L_431C36:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431C3Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_431C46:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_431C65;
    goto L_431C5A;
L_431C5A:
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431C62u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_431C65:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_431C80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431C80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D228u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x431CADu; SPILL(); f_431AA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5C6368u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_431CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D26Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C6368u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C6398u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C63C8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x431D35u; SPILL(); f_51D910(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_431D53;
    goto L_431D43;
L_431D43:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431D49u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_431D53:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_431DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D290u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_431DF7:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_431E31;
    goto L_431DFD;
L_431DFD:
    ebx = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_431E14;
    goto L_431E06;
L_431E06:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431E0Du; SPILL(); f_431EC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_431E1B;
L_431E14:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431E1Bu; SPILL(); f_431EC0(c); RELOAD();
L_431E1B:
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_431E29;
    goto L_431E22;
L_431E22:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    goto L_431DF7;
L_431E29:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    goto L_431DF7;
L_431E31:
    esi = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_431E7D;
    goto L_431E3A;
L_431E3A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(ebx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_431E72;
    goto L_431E43;
L_431E43:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_431E4A:
    eax = (uint32_t)((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431E53u; SPILL(); f_431F20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_431E72:
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    esp -= 4; M32(esp) = 0x431E7Au; SPILL(); f_427410(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_431E7D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431E87u; SPILL(); f_431EC0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_431E98;
    goto L_431E8B;
L_431E8B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFEBu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_431E4A;
L_431E98:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS8((uint32_t)(eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_431EB5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431EB5:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431EBEu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x431EBEu);
    { SPILL(); rt_call(c, 0x431EBFu); return; }
}

void f_431EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431EC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_431EDA;
    goto L_431ED2;
L_431ED2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_431EDA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    if (f.zf) goto L_431EFF;
    goto L_431EE2;
L_431EE2:
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x4u)), &f);
    if (!f.zf) goto L_431F0B;
    goto L_431EE7;
L_431EE7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x5u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x5u)), &f);
    if (!f.zf) goto L_431F0B;
    goto L_431EEF;
L_431EEF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x6u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x6u)), &f);
    if (!f.zf) goto L_431F0B;
    goto L_431EF7;
L_431EF7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x7u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edx + 0x7u)), &f);
    if (!f.zf) goto L_431F0B;
    goto L_431EFF;
L_431EFF:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_431F0B:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_431F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_431F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0xAAAAAA9u, &f);
    if (!f.cf) goto L_432116;
    goto L_431F34;
L_431F34:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x431F3Cu; SPILL(); f_432130(c); RELOAD();
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x4u)), &f)));
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_431F58;
    goto L_431F4D;
L_431F4D:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_431F74;
L_431F58:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_431F6A;
    goto L_431F5E;
L_431F5E:
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax)), &f);
    if (!f.zf) goto L_431F77;
    goto L_431F66;
L_431F66:
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    goto L_431F77;
L_431F6A:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_431F77;
    goto L_431F74;
L_431F74:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
L_431F77:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_432102;
    goto L_431F86;
L_431F86:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_431F87:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_432042;
    goto L_431F97;
L_431F97:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_432048;
    goto L_431FA4;
L_431FA4:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_431FE3;
    goto L_431FA9;
L_431FA9:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_431FBE;
    goto L_431FBB;
L_431FBB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_431FBE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_431FD0;
    goto L_431FCB;
L_431FCB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_431FDE;
L_431FD0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_431FDB;
    goto L_431FD7;
L_431FD7:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_431FDE;
L_431FDB:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_431FDE:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_431FE3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_43200D;
    goto L_43200A;
L_43200A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_43200D:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_432025;
    goto L_43201A;
L_43201A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4320F1;
L_432025:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_432038;
    goto L_43202D;
L_43202D:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4320F1;
L_432038:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4320F1;
L_432042:
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_432065;
    goto L_432048;
L_432048:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4320F4;
L_432065:
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4320A5;
    goto L_432069;
L_432069:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_43207E;
    goto L_43207B;
L_43207B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_43207E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_432090;
    goto L_43208B;
L_43208B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_43209F;
L_432090:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_43209D;
    goto L_432098;
L_432098:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    goto L_43209F;
L_43209D:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_43209F:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4320A5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4320CF;
    goto L_4320CC;
L_4320CC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4320CF:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4320E1;
    goto L_4320DC;
L_4320DC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    goto L_4320EF;
L_4320E1:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4320EC;
    goto L_4320E8;
L_4320E8:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    goto L_4320EF;
L_4320EC:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_4320EF:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_4320F1:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
L_4320F4:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_431F87;
    goto L_432101;
L_432101:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_432102:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
L_432116:
    { uint32_t v_ = 0x5C5F34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432120u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x432120u);
    { SPILL(); rt_call(c, 0x432121u); return; }
}

void f_432065(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_432065;
L_431F87:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_432042;
    goto L_431F97;
L_431F97:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_432048;
    goto L_431FA4;
L_431FA4:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_431FE3;
    goto L_431FA9;
L_431FA9:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_431FBE;
    goto L_431FBB;
L_431FBB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_431FBE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_431FD0;
    goto L_431FCB;
L_431FCB:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_431FDE;
L_431FD0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_431FDB;
    goto L_431FD7;
L_431FD7:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    goto L_431FDE;
L_431FDB:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
L_431FDE:
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_431FE3:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_43200D;
    goto L_43200A;
L_43200A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_43200D:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_432025;
    goto L_43201A;
L_43201A:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4320F1;
L_432025:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_432038;
    goto L_43202D;
L_43202D:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4320F1;
L_432038:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    goto L_4320F1;
L_432042:
    (void)sub8(TL8((uint32_t)(edx + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_432065;
    goto L_432048;
L_432048:
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(edx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4320F4;
L_432065:
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4320A5;
    goto L_432069;
L_432069:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_43207E;
    goto L_43207B;
L_43207B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
L_43207E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_432090;
    goto L_43208B;
L_43208B:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    goto L_43209F;
L_432090:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (!f.zf) goto L_43209D;
    goto L_432098;
L_432098:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    goto L_43209F;
L_43209D:
    TS32((uint32_t)(ecx), (uint32_t)(edx));
L_43209F:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
L_4320A5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)((uint8_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4320CF;
    goto L_4320CC;
L_4320CC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
L_4320CF:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_4320E1;
    goto L_4320DC;
L_4320DC:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
    goto L_4320EF;
L_4320E1:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4320EC;
    goto L_4320E8;
L_4320E8:
    TS32((uint32_t)(ecx), (uint32_t)(esi));
    goto L_4320EF;
L_4320EC:
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(esi));
L_4320EF:
    TS32((uint32_t)(esi), (uint32_t)(edx));
L_4320F1:
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(esi));
L_4320F4:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_431F87;
    goto L_432101;
L_432101:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_432130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D2B5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0x432160u; SPILL(); f_4321D0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xCu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)((uint32_t)(esi + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_43219A;
    goto L_432180;
L_432180:
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_43219A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4321BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4321BB:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4321C3u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4321CFu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4321CFu);
    { SPILL(); f_4321D0(c); return; }
}

void f_4321D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4321D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D2D0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x18u);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFE9u));
    esp -= 4; M32(esp) = 0x43220Bu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_432222;
    goto L_43221E;
L_43221E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_432222:
    ecx = (uint32_t)((uint32_t)(edx + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_43222D;
    goto L_432229;
L_432229:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_43222D:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_432238;
    goto L_432234;
L_432234:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_432238:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432253(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432253:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43225Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432267u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x432267u);
    { SPILL(); rt_call(c, 0x432268u); return; }
}

void f_432270(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432270:
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
L_432280:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x5BB460u)), &f);
    if (f.zf) goto L_432299;
    goto L_432288;
L_432288:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(eax, (uint32_t)0x1848u, &f);
    if (f.cf) goto L_432280;
    goto L_432293;
L_432293:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_432299:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5BB464u)));
    esp += 4; SPILL(); return;
}

void f_4322B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4322B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x7610F0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xF4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x78u)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x78u)); esp -= 4; M32(esp) = 0x43231Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x28u)); esp -= 4; M32(esp) = 0x43232Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x50u)); esp -= 4; M32(esp) = 0x432336u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), ecx, &f);
    if (f.zf) { esi = (uint32_t)(ecx); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x7Cu)); esp -= 4; M32(esp) = 0x43234Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x38u)); esp -= 4; M32(esp) = 0x432363u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x3F800000u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x43238Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(esi);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4323ADu; SPILL(); f_432430(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4323BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4323C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x4323CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x43F00000u);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x44540000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x74u)); esp -= 4; M32(esp) = 0x432412u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x43241Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432380:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x8Bu, &f);
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x43238Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(esi);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4323ADu; SPILL(); f_432430(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4323BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4323C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x4323CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x43F00000u);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x44540000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x74u)); esp -= 4; M32(esp) = 0x432412u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x43241Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432384(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432384:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x3Cu)); esp -= 4; M32(esp) = 0x43238Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(esi);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x4323ADu; SPILL(); f_432430(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x40u)); esp -= 4; M32(esp) = 0x4323BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x4323C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x4323CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esp + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x43F00000u);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x44540000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x74u)); esp -= 4; M32(esp) = 0x432412u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x43241Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->xmm[3].u[0] = M32((uint32_t)(edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0] = c->xmm[3];
    c->xmm[1].u[0] = M32((uint32_t)(0x633A70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0xBF000000u);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[0] = c->xmm[2];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0xBF000000u);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0xBF000000u);
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x0u);
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[2].u[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0xBF000000u);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    { uint32_t t_ = TL32((uint32_t)(eax + 0x94u)); esp -= 4; M32(esp) = 0x43251Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x432529u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D30Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5C6BA0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_432587;
    goto L_43256E;
L_43256E:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x432575u; SPILL(); f_493BA0(c); RELOAD();
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43257Du; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_432587:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4325AB;
    goto L_4325A1;
L_4325A1:
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4325A8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4325AB:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4325BC;
    goto L_4325B1;
L_4325B1:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4325B9u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4325BC:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_432670(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432670:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D33Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4326C0;
    goto L_4326A3;
L_4326A3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x4326AEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x4326B6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4326BDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_4326C0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x4326CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x6Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4326D2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4326D9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4326E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4326FF;
    goto L_4326F4;
L_4326F4:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4326FBu; SPILL(); f_470BF0(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_432701;
L_4326FF:
    esi = (uint32_t)(logic32(0, &f));
L_432701:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x432711u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432730(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432730:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_432749;
    goto L_432737;
L_432737:
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_432749;
    goto L_43273D;
L_43273D:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    esp += 4; SPILL(); return;
L_432749:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_432750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432750:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_432769;
    goto L_432757;
L_432757:
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_432769;
    goto L_43275D;
L_43275D:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (!f.zf) { eax = (uint32_t)(ecx); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp += 4; SPILL(); return;
L_432769:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_432770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(ecx + 0x8u));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_4327B3;
    goto L_43277F;
L_43277F:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x432789u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4327A3;
    goto L_432791;
L_432791:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43279Du; SPILL(); f_426220(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4327A3:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4327AA;
    goto L_4327A8;
L_4327A8:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_4327AA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4327B3u; SPILL(); f_426220(c); RELOAD();
L_4327B3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4327C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4327C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4327D8;
    goto L_4327C9;
L_4327C9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4327CFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_4327D8:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4327F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4327F0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D3DCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esi));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x432845u; SPILL(); f_42AF90(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2u));
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x432856u; SPILL(); f_42B8F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x3u));
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    esp -= 4; M32(esp) = 0x432862u; SPILL(); f_42B8F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    ecx = (uint32_t)((uint32_t)(esi + 0x44u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(esi + 0x40u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x43288Fu; SPILL(); f_431650(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x6u));
    eax = (uint32_t)((uint32_t)(esi + 0x88u));
    TS32((uint32_t)(esi + 0x84u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(eax + 0x18u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x28u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    eax = (uint32_t)((uint32_t)(esi + 0xC0u));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(eax + 0xCu), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(eax + 0x18u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x28u), &c->xmm[0], 16);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    TS8((uint32_t)(esi + 0x110u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x9u));
    TS8((uint32_t)(esi + 0x12Cu), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    { uint32_t v_ = 0x5C6BC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E4u)); esp -= 4; M32(esp) = 0x43293Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0xF8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x660E6Cu), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x43294Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x114u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x43295Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x433B90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x88u));
    TS8((uint32_t)(esi + 0x18u), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x43297Bu; SPILL(); f_430470(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6BE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xA0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432990u; SPILL(); f_57616C(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4329A0u; SPILL(); f_430370(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x433B90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x400000u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xC0u));
    esp -= 4; M32(esp) = 0x4329B6u; SPILL(); f_430470(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xD8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4329CBu; SPILL(); f_57616C(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4329DBu; SPILL(); f_430370(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60D0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432A0F;
    goto L_4329EC;
L_4329EC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x4329EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0xA0u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)(edi + 0xA0u));
    if (f.zf) goto L_432A09;
    goto L_4329FE;
L_4329FE:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x9Cu)));
    esp -= 4; M32(esp) = 0x432A09u; SPILL(); f_430370(c); RELOAD();
L_432A09:
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60D0u)));
L_432A0F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432A37;
    goto L_432A1A;
L_432A1A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x432A1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(edi + 0xD8u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)(edi + 0xD8u));
    if (f.zf) goto L_432A37;
    goto L_432A2C;
L_432A2C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    esp -= 4; M32(esp) = 0x432A37u; SPILL(); f_430370(c); RELOAD();
L_432A37:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432A60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D48Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    esp -= 4; M32(esp) = 0x432A99u; SPILL(); f_433090(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x5A60E0u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660E6Cu)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x659C44u), (uint8_t)((uint8_t)0x0u));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x432AB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660E6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x432ABEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    esi = (uint32_t)(TL32((uint32_t)(0x5A60D4u)));
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60CCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432AE8;
    goto L_432AD5;
L_432AD5:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x432ADAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432AE8;
    goto L_432AE5;
L_432AE5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x432AE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_432AE8:
    TS32((uint32_t)(edi + 0x88u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x98u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432B2E;
    goto L_432B1B;
L_432B1B:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x432B20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432B2E;
    goto L_432B2B;
L_432B2B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x432B2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_432B2E:
    { uint32_t v_ = TL32((uint32_t)(0x660E6Cu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)((uint32_t)0x0u));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x432B5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(edi + 0x114u));
    (void)sub8(TL8((uint32_t)(eax + 0x18u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B8u)));
    if (f.zf) goto L_432B84;
    goto L_432B74;
L_432B74:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x432B77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B8u)));
    TS8((uint32_t)(edi + 0x12Cu), (uint8_t)((uint8_t)0x0u));
L_432B84:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    eax = (uint32_t)((uint32_t)(edi + 0xF8u));
    (void)sub8(TL8((uint32_t)(eax + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_432B9E;
    goto L_432B94;
L_432B94:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x432B97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(edi + 0x110u), (uint8_t)((uint8_t)0x0u));
L_432B9E:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432BC0;
    goto L_432BAD;
L_432BAD:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x432BB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432BC0;
    goto L_432BBD;
L_432BBD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x432BC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_432BC0:
    TS32((uint32_t)(edi + 0xC0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0xC8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xC4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xD0u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432C0A;
    goto L_432BF7;
L_432BF7:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x432BFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x88u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_432C0A;
    goto L_432C07;
L_432C07:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x432C0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_432C0A:
    TS32((uint32_t)(edi + 0x88u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x90u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x98u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x80u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_432C54;
    goto L_432C40;
L_432C40:
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432C4Au; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x54u), (uint32_t)((uint32_t)0x0u));
L_432C54:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    esp -= 4; M32(esp) = 0x432C60u; SPILL(); f_434120(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)((uint32_t)(edi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x432C75u; SPILL(); f_434250(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432C80u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)((uint32_t)(edi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x432C9Eu; SPILL(); f_42B7F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432CA9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432CD3u; SPILL(); f_4269F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432CE1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432D00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432D00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D4D1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xC4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ebx + 0x40u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_432E54;
    goto L_432D3A;
L_432D3A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x432D45u; SPILL(); f_433C60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)(ebx + 0x114u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF47u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x432D66u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(ecx);
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_432D9D;
    goto L_432D7A;
L_432D7A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x432D86u; SPILL(); f_432F10(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF38u));
    M8((uint32_t)(ebp + 0xFFFFFF47u)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x30u));
    esp -= 4; M32(esp) = 0x432D9Du; SPILL(); f_433D60(c); RELOAD();
L_432D9D:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x432DAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF47u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_432E06;
    goto L_432DB3;
L_432DB3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_432E42;
    goto L_432DC0;
L_432DC0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF74u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_432DE8;
    goto L_432DCA;
L_432DCA:
    esp -= 4; M32(esp) = 0x432DCFu; SPILL(); f_493BA0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF74u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFACu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432DE3u; SPILL(); f_493720(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
L_432DE8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432DEEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_432E42;
    goto L_432DFC;
L_432DFC:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    esp -= 4; M32(esp) = 0x432E04u; SPILL(); f_42A1D0(c); RELOAD();
    goto L_432E42;
L_432E06:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFF3Cu)), &f);
    if (!f.zf) goto L_432E42;
    goto L_432E0E;
L_432E0E:
    esi = (uint32_t)((uint32_t)(ebx + 0xF8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x432E21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_432E3B;
    goto L_432E2B;
L_432E2B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660E6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x432E3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_432E3B:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x432E42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_432E42:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x432E54u; SPILL(); f_432E70(c); RELOAD();
L_432E54:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x432E6Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D539u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)((uint32_t)(edi + 0x38u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432EC4u; SPILL(); f_4269F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432ECFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_432EE7;
    goto L_432EDC;
L_432EDC:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432EE4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_432EE7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_432EFF;
    goto L_432EF4;
L_432EF4:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432EFCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_432EFF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_432F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_432F10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_432F51;
    goto L_432F29;
L_432F29:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x432F33u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_432F40;
    goto L_432F3B;
L_432F3B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_432F47;
L_432F40:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_432F47;
    goto L_432F45;
L_432F45:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_432F47:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x432F51u; SPILL(); f_426220(c); RELOAD();
L_432F51:
    esi = (uint32_t)((uint32_t)(ebx + 0x18u));
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_432F83;
    goto L_432F5B;
L_432F5B:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x432F65u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_432F72;
    goto L_432F6D;
L_432F6D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_432F79;
L_432F72:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_432F79;
    goto L_432F77;
L_432F77:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_432F79:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x432F83u; SPILL(); f_426220(c); RELOAD();
L_432F83:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    esi = (uint32_t)((uint32_t)(edi + 0x38u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x34u)));
    TS8((uint32_t)(edi + 0x34u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x35u)));
    TS8((uint32_t)(edi + 0x35u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x36u)));
    TS8((uint32_t)(edi + 0x36u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x38u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_432FC3;
    goto L_432FAE;
L_432FAE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x432FB5u; SPILL(); f_426A90(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x38u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x432FC3u; SPILL(); f_434B70(c); RELOAD();
L_432FC3:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x40u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x50u)));
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x60u)));
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x80u)));
    memcpy(MEM + (uint32_t)(edi + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x90u)));
    memcpy(MEM + (uint32_t)(edi + 0x90u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_433020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D578u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43306Au; SPILL(); f_4269F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433078u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_433090(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433090:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D5B0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    (void)sub8(TL8((uint32_t)(0x659C44u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4330DA;
    goto L_4330C6;
L_4330C6:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4330DA:
    edi = (uint32_t)((uint32_t)(ebx + 0xF8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x4330ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x114u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x4330FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x433120u; SPILL(); f_434250(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    esp -= 4; M32(esp) = 0x433128u; SPILL(); f_42B7F0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x34u)), &f);
    if (f.zf) goto L_433180;
    goto L_433136;
L_433136:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_433140:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x64u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433160;
    goto L_433150;
L_433150:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433156u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x0u));
L_433160:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43316Cu; SPILL(); f_433D60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_433140;
    goto L_433174;
L_433174:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_433180:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x433187u; SPILL(); f_426A90(c); RELOAD();
    TS8((uint32_t)(esi + 0x40u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x433198u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x4331A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4330D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4330D5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4331C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4331C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D601u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_433217;
    goto L_433212;
L_433212:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_433222;
L_433217:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_433220;
    goto L_43321C;
L_43321C:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_433222;
L_433220:
    eax = (uint32_t)(edi);
L_433222:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433228u; SPILL(); f_431920(c); RELOAD();
    esi = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x43323Bu; SPILL(); f_433C60(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(esi);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_433286;
    goto L_43325B;
L_43325B:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x433265u; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_433272;
    goto L_43326D;
L_43326D:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_433279;
L_433272:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_433279;
    goto L_433277;
L_433277:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_433279:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    esp -= 4; M32(esp) = 0x433286u; SPILL(); f_426220(c); RELOAD();
L_433286:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_4332BB;
    goto L_433290;
L_433290:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43329Au; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4332A7;
    goto L_4332A2;
L_4332A2:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    goto L_4332AE;
L_4332A7:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4332AE;
    goto L_4332AC;
L_4332AC:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
L_4332AE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    esp -= 4; M32(esp) = 0x4332BBu; SPILL(); f_426220(c); RELOAD();
L_4332BB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M8((uint32_t)(ebp + 0xFFFFFF82u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFF80u)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFF81u)) = (uint8_t)(f.zf);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4332E2u; SPILL(); f_426A90(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    esp -= 4; M32(esp) = 0x4332F4u; SPILL(); f_434B70(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433308u; SPILL(); f_433610(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    esp -= 4; M32(esp) = 0x433317u; SPILL(); f_432E70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0x18u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433343u; SPILL(); f_4269F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433352u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x43336Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_433380(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433380:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D640u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xC0u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ECu)); esp -= 4; M32(esp) = 0x4333B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A615Cu)); esp -= 4; M32(esp) = 0x4333C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4333D1u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_433402;
    goto L_4333FD;
L_4333FD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_433409;
L_433402:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_433409;
    goto L_433407;
L_433407:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_433409:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x35u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x36u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433424u; SPILL(); f_443080(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    if (f.zf) goto L_433559;
    goto L_433432;
L_433432:
    esi = (uint32_t)((uint32_t)(edi + 0x40u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433559;
    goto L_43343D;
L_43343D:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_433559;
    goto L_433447;
L_433447:
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433455u; SPILL(); f_475310(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_433559;
    goto L_43345D;
L_43345D:
    (void)sub32(TL32((uint32_t)(edi + 0x58u)), (uint32_t)0x0u, &f);
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    if (!f.zf) goto L_433478;
    goto L_433465;
L_433465:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433470u; SPILL(); f_4757D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_43355B;
    goto L_433478;
L_433478:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_433488;
    goto L_43347E;
L_43347E:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_43355B;
    goto L_433488;
L_433488:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_43355B;
    goto L_433492;
L_433492:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x800u, &f);
    if (!f.zf) goto L_43355B;
    goto L_43349F;
L_43349F:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x800u, &f);
    if (!f.zf) goto L_43355B;
    goto L_4334AC;
L_4334AC:
    (void)sub8(TL8((uint32_t)(edi + 0x34u)), (uint8_t)0x0u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_433550;
    goto L_4334B8;
L_4334B8:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF34u), &c->xmm[0], 16);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    edx = (uint32_t)(add32(edx, (uint32_t)0x44u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF44u), &c->xmm[0], 16);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF94u), &c->xmm[0], 16);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF54u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF64u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF74u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF84u), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x433522u; SPILL(); f_45B5B0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43353Au; SPILL(); f_45B880(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF94u)));
    { Xmm t_ = c->xmm[0]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[0].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[0].b[k_] = 0; }
    eax = (uint32_t)(c->xmm[0].u[0]);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43354Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
L_433550:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x433557u; SPILL(); f_45BB50(c); RELOAD();
    goto L_433578;
L_433559:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
L_43355B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    if (f.zf) goto L_433578;
    goto L_433561;
L_433561:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433578;
    goto L_433568;
L_433568:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43356Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x0u));
L_433578:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A615Cu)); esp -= 4; M32(esp) = 0x433582u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    esp -= 4; M32(esp) = 0x433593u; SPILL(); f_588BB0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M64((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].q[0];
    esp -= 4; M32(esp) = 0x4335A3u; SPILL(); f_588BB0(c); RELOAD();
    c->xmm[1].q[0] = M64((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[1].q[1] = 0;
    c->xmm[1].d[0] = c->xmm[1].d[0] / c->xmm[0].d[0];
    { Xmm s_ = c->xmm[1]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633D60u));
    M32((uint32_t)(edi + 0xA0u)) = c->xmm[0].u[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4335DB;
    goto L_4335CB;
L_4335CB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4335D1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
L_4335DB:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4335FA;
    goto L_4335EF;
L_4335EF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4335F7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4335FA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_433610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D668u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ebx + 0xF8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43364Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    edi = (uint32_t)(edx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_433675;
    goto L_433661;
L_433661:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), eax, &f);
    if (!f.cf) goto L_43366B;
    goto L_433666;
L_433666:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    goto L_43366F;
L_43366B:
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_43366F:
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_433661;
    goto L_433675;
L_433675:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_43367E;
    goto L_433679;
L_433679:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (!f.cf) goto L_433680;
    goto L_43367E;
L_43367E:
    edi = (uint32_t)(edx);
L_433680:
    (void)sub32(edi, edx, &f);
    if (!f.zf) goto L_4336A4;
    goto L_433684;
L_433684:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433697u; SPILL(); f_42B030(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    esp -= 4; M32(esp) = 0x4336A2u; SPILL(); f_433FF0(c); RELOAD();
    goto L_4336B6;
L_4336A4:
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4336C6;
    goto L_4336AA;
L_4336AA:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0x4336B6u; SPILL(); f_42B860(c); RELOAD();
L_4336B6:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660E6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60E0u)); esp -= 4; M32(esp) = 0x4336C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_4336C6:
    TS8((uint32_t)(ebx + 0x40u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x4336D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4336F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4336F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D6ACu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA0u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(ebx + 0xF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x43372Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_433A88;
    goto L_43373E;
L_43373E:
    { uint32_t t_ = TL32((uint32_t)(0x5A60BCu)); esp -= 4; M32(esp) = 0x433744u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xD4u)), &f);
    if (!f.zf) goto L_4339B9;
    goto L_433750;
L_433750:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4339B9;
    goto L_43375D;
L_43375D:
L_433760:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if (!f.cf) goto L_4339B3;
    goto L_43376F;
L_43376F:
    (void)sub32(ecx, (uint32_t)0x60u, &f);
    if ((f.cf || f.zf)) goto L_43378C;
    goto L_433774;
L_433774:
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_433783;
    goto L_43377A;
L_43377A:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)((uint32_t)0x0u));
    goto L_433786;
L_433783:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x14u)), &f)));
L_433786:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x60u, &f);
    if ((!f.cf && !f.zf)) goto L_433774;
    goto L_43378C;
L_43378C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433798u; SPILL(); f_42BAD0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_4337A0;
    goto L_43379E;
L_43379E:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
L_4337A0:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    esi = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4337C9;
    goto L_4337C0;
L_4337C0:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)((uint32_t)0x0u));
    goto L_4337CC;
L_4337C9:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x14u)), &f)));
L_4337CC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4339A5;
    goto L_4337DC;
L_4337DC:
    edx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
L_4337E0:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4337FBu; SPILL(); f_42BAD0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x433802u; SPILL(); f_433F20(c); RELOAD();
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43380C;
    goto L_43380A;
L_43380A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_43380C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & TL32((uint32_t)(edx + 0x8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    if (f.zf) goto L_433833;
    goto L_433820;
L_433820:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_4337E0;
    goto L_43382E;
L_43382E:
    goto L_4339A5;
L_433833:
    esi = (uint32_t)((uint32_t)(edi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), eax, &f);
    if (!f.cf) goto L_4338F9;
    goto L_433842;
L_433842:
    (void)sub32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4338F3;
    goto L_43384C;
L_43384C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0x43385Bu; SPILL(); f_42BAD0(c); RELOAD();
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_433867;
    goto L_433863;
L_433863:
    eax = (uint32_t)(logic32(0, &f));
    goto L_433869;
L_433867:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
L_433869:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    eax = (uint32_t)((uint32_t)(eax + edx*4));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4338A5u; SPILL(); f_42BAD0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4338ACu; SPILL(); f_433F20(c); RELOAD();
    edx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4338B6;
    goto L_4338B4;
L_4338B4:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4338B6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & TL32((uint32_t)(edx + 0x8u))), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_4338F3;
    goto L_4338CC;
L_4338CC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x18u)), (uint32_t)0xFFFFFFFFu, &f)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_4338E2;
    goto L_4338D9;
L_4338D9:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)((uint32_t)0x0u));
    goto L_4338E5;
L_4338E2:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x14u)), &f)));
L_4338E5:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x2Cu)), &f);
    if (f.cf) goto L_433842;
    goto L_4338F3;
L_4338F3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4338F9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    esp -= 4; M32(esp) = 0x43390Du; SPILL(); f_42BAD0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x433914u; SPILL(); f_433F20(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    esp -= 4; M32(esp) = 0x433925u; SPILL(); f_42BAD0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x43392Cu; SPILL(); f_433F20(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433938u; SPILL(); f_4340A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43395F;
    goto L_433955;
L_433955:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43395F;
    goto L_43395B;
L_43395B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_43395F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43398C;
    goto L_433982;
L_433982:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43398C;
    goto L_433988;
L_433988:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_43398C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    esp -= 4; M32(esp) = 0x4339A2u; SPILL(); f_4348E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
L_4339A5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_433760;
    goto L_4339B3;
L_4339B3:
    edi = (uint32_t)((uint32_t)(ebx + 0xF8u));
L_4339B9:
    esi = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4339CAu; SPILL(); f_42BAD0(c); RELOAD();
    { uint32_t t_ = TL32((uint32_t)(0x5A60BCu)); esp -= 4; M32(esp) = 0x4339D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xD4u)), &f);
    if (!f.zf) goto L_433A09;
    goto L_4339D8;
L_4339D8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4339E8u; SPILL(); f_4340A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4339EFu; SPILL(); f_433EE0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_433A04;
    goto L_4339F8;
L_4339F8:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_433A04;
    goto L_4339FC;
L_4339FC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_433A04;
    goto L_433A02;
L_433A02:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
L_433A04:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    goto L_433A0F;
L_433A09:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_433A0F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_433A17;
    goto L_433A13;
L_433A13:
    eax = (uint32_t)(logic32(0, &f));
    goto L_433A19;
L_433A17:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
L_433A19:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    { uint32_t v_ = TL32((uint32_t)(eax + ecx*4)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x433A2Du; SPILL(); f_432F10(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(esp);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_433A4D;
    goto L_433A43;
L_433A43:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433A4D;
    goto L_433A49;
L_433A49:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_433A4D:
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x433A64u; SPILL(); f_433F60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x433A72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_433A88:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x433A96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_433AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D6D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(edi + 0x114u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x433AEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), eax, &f);
    if (f.zf) goto L_433B23;
    goto L_433B07;
L_433B07:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x64u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433B6A;
    goto L_433B0E;
L_433B0E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433B14u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)((uint32_t)0x0u));
    goto L_433B6A;
L_433B23:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_433B30:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax)), &f));
    eax = (uint32_t)((uint32_t)0x63E7063Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.cf) goto L_433B5E;
    goto L_433B4B;
L_433B4B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x433B4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60C0u)); esp -= 4; M32(esp) = 0x433B56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x433B59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_433B30;
L_433B5E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433B6Au; SPILL(); f_433DE0(c); RELOAD();
L_433B6A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x433B76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_433B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D70Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xACu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x433BCBu; SPILL(); f_433C60(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub8(TL8((uint32_t)(0x659C44u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_433C26;
    goto L_433BDB;
L_433BDB:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60CCu)));
L_433BE1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433BEFu; SPILL(); f_4336F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_433C13;
    goto L_433BF3;
L_433BF3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433C01u; SPILL(); f_433380(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_433C13;
    goto L_433C05;
L_433C05:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x433C13u; SPILL(); f_433AB0(c); RELOAD();
L_433C13:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660E6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x433C1Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x659C44u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_433BE1;
    goto L_433C26;
L_433C26:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x433C38u; SPILL(); f_432E70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x433C4Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_433C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D779u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)((uint32_t)(edi + 0x38u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x34u), (uint16_t)((uint16_t)0x0u));
    TS8((uint32_t)(edi + 0x36u), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x433D16u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x433D33u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(edi + 0x58u), (uint32_t)((uint32_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_433D60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433D60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(edi + 0xA4u));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_433D9E;
    goto L_433D7C;
L_433D7C:
L_433D80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x433D88u; SPILL(); f_434ED0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xA4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xA4u, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_433D80;
    goto L_433D98;
L_433D98:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_433D9E:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFF5Cu));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_433DC7;
    goto L_433DAB;
L_433DAB:
L_433DB0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x433DB7u; SPILL(); f_432E70(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xA4u, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_433DB0;
    goto L_433DC1;
L_433DC1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_433DC7:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFF5Cu, &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_433DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433DE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D7AAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, ecx, &f);
    if (!f.cf) goto L_433E4F;
    goto L_433E10;
L_433E10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_433E4F;
    goto L_433E16;
L_433E16:
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)((uint32_t)0x63E7063Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_433E36;
    goto L_433E2E;
L_433E2E:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x433E36u; SPILL(); f_434180(c); RELOAD();
L_433E36:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0xA4u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_433E70;
    goto L_433E4C;
L_433E4C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_433E6B;
L_433E4F:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_433E5C;
    goto L_433E54;
L_433E54:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x433E5Cu; SPILL(); f_434180(c); RELOAD();
L_433E5C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_433E70;
    goto L_433E6A;
L_433E6A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_433E6B:
    esp -= 4; M32(esp) = 0x433E70u; SPILL(); f_4350E0(c); RELOAD();
L_433E70:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0xA4u, &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_433EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433EF4;
    goto L_433EEC;
L_433EEC:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433EF4;
    goto L_433EF2;
L_433EF2:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
L_433EF4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_433F19;
    goto L_433F0F;
L_433F0F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_433F19;
    goto L_433F15;
L_433F15:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_433F19:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_433F20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433F20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433F34;
    goto L_433F2C;
L_433F2C:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433F34;
    goto L_433F32;
L_433F32:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
L_433F34:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(add32(edx, M32((uint32_t)(ebp + 0xCu)), &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_433F5B;
    goto L_433F51;
L_433F51:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_433F5B;
    goto L_433F57;
L_433F57:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_433F5B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_433F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D7DAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    esp -= 4; M32(esp) = 0x433F95u; SPILL(); f_434210(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433FBF;
    goto L_433FB5;
L_433FB5:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_433FBF;
    goto L_433FBB;
L_433FBB:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_433FBF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x433FDAu; SPILL(); f_434420(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_433FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_433FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_434026;
    goto L_434020;
L_434020:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434026u; SPILL(); f_4342D0(c); RELOAD();
L_434026:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & eax), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0xCu)), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    edi = (uint32_t)((uint32_t)(eax*4));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(TL32((uint32_t)(edi + eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_434062;
    goto L_434049;
L_434049:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0xA4u);
    ecx = (uint32_t)((uint32_t)0x1u);
    esp -= 4; M32(esp) = 0x434059u; SPILL(); f_4263E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + ecx), (uint32_t)(eax));
L_434062:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_43407B;
    goto L_434073;
L_434073:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43407Bu; SPILL(); f_4350E0(c); RELOAD();
L_43407B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x10u)), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4340A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4340A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0xCu)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_434120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434120:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_434177;
    goto L_43412A;
L_43412A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_434143;
    goto L_434132;
L_434132:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x434139u; SPILL(); f_432E70(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xA4u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_434132;
    goto L_434143;
L_434143:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)((uint32_t)0x63E7063Fu);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434162u; SPILL(); f_4347E0(c); RELOAD();
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_434177:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434180(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434180:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)0x63E7063Fu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_4341FA;
    goto L_4341A4;
L_4341A4:
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x63E7063Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)0x18F9C18u);
    edi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_4341FF;
    goto L_4341C4;
L_4341C4:
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx)), &f));
    eax = (uint32_t)((uint32_t)0x63E7063Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(add32(esi, edx, &f));
    edx = (uint32_t)((uint32_t)0x18F9C18u);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(edx, esi, &f);
    if (!f.cf) { ecx = (uint32_t)(eax); }
    (void)sub32(ecx, edi, &f);
    if (!f.cf) { edi = (uint32_t)(ecx); }
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4341F9u; SPILL(); f_4346A0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_4341FA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_4341FF:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434209u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x434209u);
    { SPILL(); rt_call(c, 0x43420Au); return; }
}

void f_434210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434224;
    goto L_43421C;
L_43421C:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434224;
    goto L_434222;
L_434222:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
L_434224:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_434249;
    goto L_43423F;
L_43423F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_434249;
    goto L_434245;
L_434245:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_434249:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_434250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434250:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_43428D;
    goto L_434259;
L_434259:
L_434260:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    esp -= 4; M32(esp) = 0x43427Au; SPILL(); f_432E70(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_434287;
    goto L_434280;
L_434280:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_434287:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_434260;
    goto L_43428D;
L_43428D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4342AC;
    goto L_434295;
L_434295:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4342A8;
    goto L_4342A0;
L_4342A0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4342A8u; SPILL(); f_4347E0(c); RELOAD();
L_4342A8:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_434295;
    goto L_4342AC;
L_4342AC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4342BD;
    goto L_4342B4;
L_4342B4:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4342BDu; SPILL(); f_42BAF0(c); RELOAD();
L_4342BD:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4342D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4342D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) { esi = (uint32_t)(ecx); }
L_4342F0:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.cf) goto L_4342FE;
    goto L_4342F9;
L_4342F9:
    (void)sub32(esi, (uint32_t)0x8u, &f);
    if (!f.cf) goto L_434311;
    goto L_4342FE;
L_4342FE:
    eax = (uint32_t)((uint32_t)0x18F9C18u);
    eax = (uint32_t)(sub32(eax, esi, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_434407;
    goto L_43430D;
L_43430D:
    esi = (uint32_t)(add32(esi, esi, &f));
    goto L_4342F0;
L_434311:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x4u);
    esp -= 4; M32(esp) = 0x434326u; SPILL(); f_4263E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x2u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ecx + ebx));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edi = (uint32_t)(add32(edi, ecx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434346u; SPILL(); f_566BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(edi + ebx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), esi, &f);
    if ((!f.cf && !f.zf)) goto L_43439E;
    goto L_434354;
L_434354:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)((uint32_t)(ebx*4));
    edi = (uint32_t)(add32(edi, ecx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434372u; SPILL(); f_566BE0(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x2u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434387u; SPILL(); f_567AD0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)(ecx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43439Cu; SPILL(); f_567AD0(c); RELOAD();
    goto L_4343E2;
L_43439E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)((uint32_t)(esi*4));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4343B3u; SPILL(); f_566BE0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ecx = (uint32_t)((uint32_t)(edx*4));
    edi = (uint32_t)(add32(edi, ecx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4343D1u; SPILL(); f_566BE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4343DFu; SPILL(); f_567AD0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_4343E2:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4343F8;
    goto L_4343EF;
L_4343EF:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4343F8u; SPILL(); f_42BAF0(c); RELOAD();
L_4343F8:
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x8u)), esi, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_434407:
    { uint32_t v_ = 0x5C60ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434411u; SPILL(); f_5658FD(c); RELOAD();
    SPILL(); rt_int3(c, 0x434411u);
    { SPILL(); rt_call(c, 0x434412u); return; }
}

void f_434420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434420:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D848u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43446D;
    goto L_434463;
L_434463:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43446D;
    goto L_434469;
L_434469:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_43446D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x43448Cu; SPILL(); f_4347B0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4344AF;
    goto L_4344A5;
L_4344A5:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4344AF;
    goto L_4344AB;
L_4344AB:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4344AF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4344CEu; SPILL(); f_4347B0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4344D9u; SPILL(); f_42BAD0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ebx = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(ecx, edx, &f);
    ecx = (uint32_t)(esi);
    if ((f.cf || f.zf)) { ebx = (uint32_t)(eax); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)(ebx);
    edi = (uint32_t)(sub32(edi, edx, &f));
    (void)sub32(edx, ebx, &f);
    if ((f.cf || f.zf)) { edi = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43450Au; SPILL(); f_4340A0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_4345CE;
    goto L_43452C;
L_43452C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43453D;
    goto L_434533;
L_434533:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43453D;
    goto L_434539;
L_434539:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_43453D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43456D;
    goto L_434563;
L_434563:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43456D;
    goto L_434569;
L_434569:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_43456D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434582u; SPILL(); f_42BAD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x434595u; SPILL(); f_4349C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_43466C;
    goto L_4345A0;
L_4345A0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & TL32((uint32_t)(esi + 0xCu))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    esp -= 4; M32(esp) = 0x4345B2u; SPILL(); f_432E70(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_4345C1;
    goto L_4345B8;
L_4345B8:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    goto L_4345C4;
L_4345C1:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0xCu)), &f)));
L_4345C4:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_4345A0;
    goto L_4345C9;
L_4345C9:
    goto L_43466C;
L_4345CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4345DF;
    goto L_4345D5;
L_4345D5:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4345DF;
    goto L_4345DB;
L_4345DB:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_4345DF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4345F7u; SPILL(); f_4340A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43461E;
    goto L_434614;
L_434614:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43461E;
    goto L_43461A;
L_43461A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_43461E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    esp -= 4; M32(esp) = 0x434637u; SPILL(); f_434A90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_43466C;
    goto L_43463E;
L_43463E:
L_434640:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    esp -= 4; M32(esp) = 0x43465Au; SPILL(); f_432E70(c); RELOAD();
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0xFFFFFFFFu, &f)));
    if (!f.zf) goto L_434667;
    goto L_434660;
L_434660:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_434667:
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_434640;
    goto L_43466C;
L_43466C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x43467Cu; SPILL(); f_42BAD0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x434683u; SPILL(); f_433F20(c); RELOAD();
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_4346A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4346A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D870u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0xA4u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x4346DBu; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    esp -= 4; M32(esp) = 0x434701u; SPILL(); f_435350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x63E7063Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_434765;
    goto L_43472F;
L_43472F:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (f.zf) goto L_434746;
    goto L_434734;
L_434734:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x43473Bu; SPILL(); f_432E70(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xA4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (!f.zf) goto L_434734;
    goto L_434746;
L_434746:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    eax = (uint32_t)((uint32_t)0x63E7063Fu);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434765u; SPILL(); f_4347E0(c); RELOAD();
L_434765:
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0x8u)) * (int32_t)(uint32_t)0xA4u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)) * (int32_t)(uint32_t)0xA4u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ebx, &f));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_434793(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434793:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43479Eu; SPILL(); f_4347E0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4347A7u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4347A7u);
    { SPILL(); rt_call(c, 0x4347A8u); return; }
}

void f_4347B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4347B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4347D1;
    goto L_4347CD;
L_4347CD:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_4347D1:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_4347E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4347E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x18F9C18u, &f);
    if ((!f.cf && !f.zf)) goto L_434824;
    goto L_4347F0;
L_4347F0:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xA4u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(eax, (uint32_t)0x1000u, &f);
    if (f.cf) goto L_434817;
    goto L_4347FD;
L_4347FD:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f);
    if (!f.zf) goto L_434829;
    goto L_434802;
L_434802:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_43482E;
    goto L_434809;
L_434809:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_434833;
    goto L_434810;
L_434810:
    (void)sub32(ecx, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_434838;
    goto L_434815;
L_434815:
    ecx = (uint32_t)(eax);
L_434817:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43481Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_434824:
    esp -= 4; M32(esp) = 0x434829u; SPILL(); f_56B9CB(c); RELOAD();
L_434829:
    esp -= 4; M32(esp) = 0x43482Eu; SPILL(); f_56B9CB(c); RELOAD();
L_43482E:
    esp -= 4; M32(esp) = 0x434833u; SPILL(); f_56B9CB(c); RELOAD();
L_434833:
    esp -= 4; M32(esp) = 0x434838u; SPILL(); f_56B9CB(c); RELOAD();
L_434838:
    esp -= 4; M32(esp) = 0x43483Du; SPILL(); f_56B9CB(c); RELOAD();
    SPILL(); rt_int3(c, 0x43483Du);
    { SPILL(); rt_call(c, 0x43483Eu); return; }
}

void f_434840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D890u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)0x18u);
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFE9u));
    esp -= 4; M32(esp) = 0x434879u; SPILL(); f_4263E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43488C;
    goto L_43488A;
L_43488A:
    TS32((uint32_t)(eax), (uint32_t)(eax));
L_43488C:
    ecx = (uint32_t)((uint32_t)(eax + 0x4u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_434895;
    goto L_434893;
L_434893:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_434895:
    ecx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_43489E;
    goto L_43489C;
L_43489C:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_43489E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS16((uint32_t)(eax + 0xCu), (uint16_t)((uint16_t)0x101u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4348BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4348BD:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4348C5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4348D1u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4348D1u);
    { SPILL(); rt_call(c, 0x4348D2u); return; }
}

void f_4348E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4348E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434900;
    goto L_4348F0;
L_4348F0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434900;
    goto L_4348F6;
L_4348F6:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434900;
    goto L_4348FC;
L_4348FC:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_434902;
L_434900:
    eax = (uint32_t)(logic32(0, &f));
L_434902:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43491D;
    goto L_43490D;
L_43490D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43491D;
    goto L_434913;
L_434913:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43491D;
    goto L_434919;
L_434919:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_43491F;
L_43491D:
    eax = (uint32_t)(logic32(0, &f));
L_43491F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43493A;
    goto L_43492A;
L_43492A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43493A;
    goto L_434930;
L_434930:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_43493A;
    goto L_434936;
L_434936:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_43493C;
L_43493A:
    eax = (uint32_t)(logic32(0, &f));
L_43493C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434948u; SPILL(); f_434BF0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434955u; SPILL(); f_434CA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434977;
    goto L_43496D;
L_43496D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434977;
    goto L_434973;
L_434973:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_434977:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434947(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434947:
    TS8((uint32_t)(ebp + 0x70FF084Du), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x70FF084Du)), ((uint8_t)ecx), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0xFFu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ ((uint8_t)(ecx >> 8))), &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(eax)), &f));
    TS8((uint32_t)(ebx + 0x6C7C8u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x6C7C8u)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0x46C720C4u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x46C720C4u)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x0u, &f));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(ebx + 0x74C08501u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0x74C08501u)), ((uint8_t)ecx), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(ebx + 0x74C08500u))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x8Bu, &f));
    TS8((uint32_t)(ecx + 0x8418B06u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x8418B06u)), ((uint8_t)ecx), &f)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434990:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4349B1;
    goto L_43499A;
L_43499A:
L_4349A0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4349A7u; SPILL(); f_432E70(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0xA4u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_4349A0;
    goto L_4349B1;
L_4349B1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4349C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4349C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434A07;
    goto L_4349F7;
L_4349F7:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434A07;
    goto L_4349FD;
L_4349FD:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434A07;
    goto L_434A03;
L_434A03:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_434A09;
L_434A07:
    eax = (uint32_t)(logic32(0, &f));
L_434A09:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434A24;
    goto L_434A14;
L_434A14:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434A24;
    goto L_434A1A;
L_434A1A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434A24;
    goto L_434A20;
L_434A20:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_434A26;
L_434A24:
    eax = (uint32_t)(logic32(0, &f));
L_434A26:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434A53;
    goto L_434A49;
L_434A49:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434A53;
    goto L_434A4F;
L_434A4F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_434A53:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x434A6Eu; SPILL(); f_434CC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D8BFu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(esp);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434ADB;
    goto L_434AD1;
L_434AD1:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434ADB;
    goto L_434AD7;
L_434AD7:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_434ADB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434B0B;
    goto L_434B01;
L_434B01:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434B0B;
    goto L_434B07;
L_434B07:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_434B0B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434B38;
    goto L_434B2E;
L_434B2E:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434B38;
    goto L_434B34;
L_434B34:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_434B38:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x434B50u; SPILL(); f_434D40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434B70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434B70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434B8Bu; SPILL(); f_434E10(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)sub8(TL8((uint32_t)(ecx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_434BD6;
    goto L_434B9F;
L_434B9F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_434BB1;
    goto L_434BA7;
L_434BA7:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_434BA7;
    goto L_434BB1;
L_434BB1:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_434BCC;
    goto L_434BC1;
L_434BC1:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_434BC1;
    goto L_434BCC;
L_434BCC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_434BD6:
    TS32((uint32_t)(edx), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_434BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, eax, &f);
    if (!f.zf) goto L_434C26;
    goto L_434C12;
L_434C12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_434C26:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ebx);
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_434C42;
    goto L_434C31;
L_434C31:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_434C42:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434C54u; SPILL(); f_4351E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434C63u; SPILL(); f_4351E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434C73u; SPILL(); f_4351E0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(edx, edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434C44(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434C44:
    TS8((uint32_t)(ebx + 0x7D8B085Du), (uint8_t)(adc8(TL8((uint32_t)(ebx + 0x7D8B085Du)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(eax + 0x56u), (uint8_t)(sbb8(TL8((uint32_t)(eax + 0x56u)), ((uint8_t)edx), &f)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434C54u; SPILL(); f_4351E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434C63u; SPILL(); f_4351E0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(esp + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434C73u; SPILL(); f_4351E0(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    (void)sub32(edx, edi, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if ((f.cf || f.zf)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)(ecx + esi));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434CC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434CC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434CE0;
    goto L_434CD0;
L_434CD0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434CE0;
    goto L_434CD6;
L_434CD6:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434CE0;
    goto L_434CDC;
L_434CDC:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_434CE2;
L_434CE0:
    eax = (uint32_t)(logic32(0, &f));
L_434CE2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434CFAu; SPILL(); f_435020(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434D07u; SPILL(); f_434CA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434D29;
    goto L_434D1F;
L_434D1F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434D29;
    goto L_434D25;
L_434D25:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_434D29:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D805u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434D87;
    goto L_434D77;
L_434D77:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434D87;
    goto L_434D7D;
L_434D7D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434D87;
    goto L_434D83;
L_434D83:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_434D89;
L_434D87:
    eax = (uint32_t)(logic32(0, &f));
L_434D89:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434DA4;
    goto L_434D94;
L_434D94:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434DA4;
    goto L_434D9A;
L_434D9A:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434DA4;
    goto L_434DA0;
L_434DA0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_434DA6;
L_434DA4:
    eax = (uint32_t)(logic32(0, &f));
L_434DA6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esp);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434DD3;
    goto L_434DC9;
L_434DC9:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_434DD3;
    goto L_434DCF;
L_434DCF:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_434DD3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x434DEEu; SPILL(); f_435060(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_434E10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434E10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D8E0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub8(TL8((uint32_t)(ebx + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_434EA3;
    goto L_434E4B;
L_434E4B:
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434E54u; SPILL(); f_432130(c); RELOAD();
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xCu)));
    TS8((uint32_t)(ecx + 0xCu), (uint8_t)(((uint8_t)eax)));
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) { esi = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x434E83u; SPILL(); f_434E10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x434E96u; SPILL(); f_434E10(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_434EA3:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_434EB9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434EB9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x434EC4u; SPILL(); f_426FA0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434ECDu; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x434ECDu);
    { SPILL(); rt_call(c, 0x434ECEu); return; }
}

void f_434ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_434ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    esi = (uint32_t)((uint32_t)(ebx + 0x4u));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_434F2D;
    goto L_434EE9;
L_434EE9:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_434EFC;
    goto L_434EEF;
L_434EEF:
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434EF6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
L_434EFC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_434F20;
    goto L_434F14;
L_434F14:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_434F20;
    goto L_434F19;
L_434F19:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434F20u; SPILL(); f_426220(c); RELOAD();
L_434F20:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_434F2D:
    esi = (uint32_t)((uint32_t)(ebx + 0x18u));
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_434F7B;
    goto L_434F37;
L_434F37:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_434F4A;
    goto L_434F3D;
L_434F3D:
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434F44u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
L_434F4A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_434F6E;
    goto L_434F62;
L_434F62:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_434F6E;
    goto L_434F67;
L_434F67:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x434F6Eu; SPILL(); f_426220(c); RELOAD();
L_434F6E:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_434F7B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    esi = (uint32_t)((uint32_t)(edi + 0x38u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x34u)));
    TS8((uint32_t)(edi + 0x34u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x35u)));
    TS8((uint32_t)(edi + 0x35u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x36u)));
    TS8((uint32_t)(edi + 0x36u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebx + 0x38u));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_434FC3;
    goto L_434FA6;
L_434FA6:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x434FADu; SPILL(); f_426A90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(ecx));
L_434FC3:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x40u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x50u)));
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x60u)));
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x80u)));
    memcpy(MEM + (uint32_t)(edi + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebx + 0x90u)));
    memcpy(MEM + (uint32_t)(edi + 0x90u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_435020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435020:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x4u)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(esp + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43504Au; SPILL(); f_4352B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_435060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_435080;
    goto L_435070;
L_435070:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_435080;
    goto L_435076;
L_435076:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_435080;
    goto L_43507C;
L_43507C:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_435082;
L_435080:
    eax = (uint32_t)(logic32(0, &f));
L_435082:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43509Au; SPILL(); f_435310(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4350A7u; SPILL(); f_434CA0(c); RELOAD();
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4350C9;
    goto L_4350BF;
L_4350BF:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4350C9;
    goto L_4350C5;
L_4350C5:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_4350C9:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4350E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4350E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D931u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43511Fu; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x435132u; SPILL(); f_42CB00(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x34u)));
    TS8((uint32_t)(edi + 0x34u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x35u)));
    TS8((uint32_t)(edi + 0x35u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x36u)));
    TS8((uint32_t)(edi + 0x36u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x43516Au; SPILL(); f_435400(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u)));
    memcpy(MEM + (uint32_t)(edi + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u)));
    memcpy(MEM + (uint32_t)(edi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    memcpy(MEM + (uint32_t)(edi + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    memcpy(MEM + (uint32_t)(edi + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x80u)));
    memcpy(MEM + (uint32_t)(edi + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x90u)));
    memcpy(MEM + (uint32_t)(edi + 0x90u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA0u)));
    TS32((uint32_t)(edi + 0xA0u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4351E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4351E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D70Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xACu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_435286;
    goto L_435217;
L_435217:
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(ecx);
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_435286;
    goto L_43521F;
L_43521F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(dec32(edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    edi = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esi = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x435249u; SPILL(); f_435500(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x435258u; SPILL(); f_434ED0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x435266u; SPILL(); f_434ED0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF48u));
    esp -= 4; M32(esp) = 0x435278u; SPILL(); f_432E70(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edi);
    (void)sub32(edi, ecx, &f);
    if (!f.zf) goto L_435217;
    goto L_435286;
L_435286:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x43529Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4352B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4352B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (f.zf) goto L_4352F7;
    goto L_4352BE;
L_4352BE:
L_4352C0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    esp -= 4; M32(esp) = 0x4352EFu; SPILL(); f_434ED0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (!f.zf) goto L_4352C0;
    goto L_4352F7;
L_4352F7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_435310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x4u)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(esp + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43533Au; SPILL(); f_4354A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_435350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435350:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D955u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
L_435390:
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_4353BF;
    goto L_435394;
L_435394:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4353A7;
    goto L_43539F;
L_43539F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4353A7u; SPILL(); f_435500(c); RELOAD();
L_4353A7:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    edi = (uint32_t)(add32(edi, (uint32_t)0xA4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xA4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    goto L_435390;
L_4353BF:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4353DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4353DA:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0x4353E6u; SPILL(); f_434990(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4353F2u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x4353F2u);
    { SPILL(); rt_call(c, 0x4353F3u); return; }
}

void f_435400(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435400:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D978u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esp);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x435442u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x43545Cu; SPILL(); f_434B70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_435479(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435479:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x43548Au; SPILL(); f_4269F0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x435493u; SPILL(); f_5675A9(c); RELOAD();
    SPILL(); rt_int3(c, 0x435493u);
    { SPILL(); rt_call(c, 0x435494u); return; }
}

void f_4354A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4354A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(edx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_4354E8;
    goto L_4354B2;
L_4354B2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = TL32((uint32_t)(eax + ecx*4)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    esp -= 4; M32(esp) = 0x4354D5u; SPILL(); f_434ED0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(esi);
    (void)sub32(edx, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.zf) goto L_4354B2;
    goto L_4354E8;
L_4354E8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_435500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58D9D9u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebx + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x435540u; SPILL(); f_435620(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x435553u; SPILL(); f_435620(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)((uint32_t)(ebx + 0x38u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(ebx + 0x2Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x34u)));
    TS8((uint32_t)(ebx + 0x34u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x35u)));
    TS8((uint32_t)(ebx + 0x35u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(edi + 0x36u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    TS8((uint32_t)(ebx + 0x36u), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x435593u; SPILL(); f_434840(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x40u)));
    memcpy(MEM + (uint32_t)(ebx + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x50u)));
    memcpy(MEM + (uint32_t)(ebx + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u)));
    memcpy(MEM + (uint32_t)(ebx + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x70u)));
    memcpy(MEM + (uint32_t)(ebx + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x80u)));
    memcpy(MEM + (uint32_t)(ebx + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x90u)));
    memcpy(MEM + (uint32_t)(ebx + 0x90u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA0u)));
    TS32((uint32_t)(ebx + 0xA0u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_435620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_435681;
    goto L_435650;
L_435650:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_435674;
    goto L_435668;
L_435668:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_435674;
    goto L_43566D;
L_43566D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x435674u; SPILL(); f_426220(c); RELOAD();
L_435674:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_435681:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_435690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_435690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x58DA29u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)((uint32_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = 0x493510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x493480u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x34u), (uint16_t)((uint16_t)0x0u));
    esp -= 4; M32(esp) = 0x435734u; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi + 0xACu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0xC4u), (uint16_t)((uint16_t)0x0u));
    memcpy(MEM + (uint32_t)(esi + 0x9Cu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4357A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4357A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0xACu), (uint32_t)((uint32_t)0x0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ecx + 0xB0u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    memcpy(MEM + (uint32_t)(ecx + 0x9Cu), &c->xmm[0], 16);
    TS16((uint32_t)(ecx + 0xC4u), (uint16_t)((uint16_t)0x0u));
    TS32((uint32_t)(ecx + 0xC0u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(ecx + 0x34u), (uint8_t)((uint8_t)0x6u));
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_4357EB;
    goto L_4357E6;
L_4357E6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_4357F7;
L_4357EB:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_4357F5;
    goto L_4357F1;
L_4357F1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_4357F7;
L_4357F5:
    eax = (uint32_t)(ecx);
L_4357F7:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_43581E;
    goto L_43580A;
L_43580A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x435819u; SPILL(); f_436EB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_43581E:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_435826;
    goto L_435824;
L_435824:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_435826:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x435832u; SPILL(); f_436EB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

