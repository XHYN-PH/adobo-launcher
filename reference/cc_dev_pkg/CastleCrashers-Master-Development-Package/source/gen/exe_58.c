#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_57E367(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57E367:
    ecx = (uint32_t)(sub32(ecx, esp, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xFFFFFFE1u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xFFFFFFE1u)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0xF50057E1u), (uint8_t)(add8(TL8((uint32_t)(eax + 0xF50057E1u)), ((uint8_t)ecx), &f)));
    if (--ecx && f.zf) { SPILL(); f_57E3CD(c); return; }
    { SPILL(); rt_call(c, 0x57E376u); return; }
    TS8((uint32_t)(edx + 0x57u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x57u)), ((uint8_t)(eax >> 8)), &f)));
    ecx = (ecx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ecx >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
    if (--ecx && f.zf) goto L_57E3D5;
    { SPILL(); rt_call(c, 0x57E37Eu); return; }
    TS8((uint32_t)(esi + 0xA90057E2u), (uint8_t)(add8(TL8((uint32_t)(esi + 0xA90057E2u)), ((uint8_t)edx), &f)));
    if (--ecx) { SPILL(); f_57E3DD(c); return; }
    { SPILL(); rt_call(c, 0x57E386u); return; }
    TS8((uint32_t)(ebx + 0xEC8B55FFu), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xEC8B55FFu)), ((uint8_t)ecx), &f)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub16(TL16((uint32_t)(ebp + 0x18u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_57E3A9;
    goto L_57E396;
L_57E396:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E3A4u; SPILL(); f_57E429(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_57E425;
L_57E3A9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if (!f.cf) goto L_57E421;
    goto L_57E3B4;
L_57E3B4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E416;
    goto L_57E3C6;
L_57E3C6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
L_57E3D5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E3EF;
    goto L_57E3D9;
L_57E3D9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    TS16((uint32_t)(ecx + eax), (uint16_t)(((uint16_t)edx)));
    goto L_57E3F5;
L_57E3EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)esi)));
L_57E3F5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_57E3D5;
    goto L_57E413;
L_57E413:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
L_57E416:
    eax = (uint32_t)((uint32_t)(ebx + ebx));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS32((uint32_t)(esi), (uint32_t)(sub32(TL32((uint32_t)(esi)), ebx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_57E424;
L_57E421:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
L_57E424:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57E425:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57E387(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57E387:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub16(M16((uint32_t)(ebp + 0x18u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_57E3A9;
    goto L_57E396;
L_57E396:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E3A4u; SPILL(); f_57E429(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_57E425;
L_57E3A9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if (!f.cf) goto L_57E421;
    goto L_57E3B4;
L_57E3B4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E416;
    goto L_57E3C6;
L_57E3C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_57E3D5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E3EF;
    goto L_57E3D9;
L_57E3D9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    TS16((uint32_t)(ecx + eax), (uint16_t)(((uint16_t)edx)));
    goto L_57E3F5;
L_57E3EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)esi)));
L_57E3F5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_57E3D5;
    goto L_57E413;
L_57E413:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_57E416:
    eax = (uint32_t)((uint32_t)(ebx + ebx));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS32((uint32_t)(esi), (uint32_t)(sub32(TL32((uint32_t)(esi)), ebx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_57E424;
L_57E421:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
L_57E424:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57E425:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57E3CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57E3CD:
    if (!f.zf) goto L_57E3E7;
    goto L_57E3CF;
L_57E3CF:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
L_57E3D5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E3EF;
    goto L_57E3D9;
L_57E3D9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    goto L_57E3E9;
L_57E3E7:
    esp += 26164; SPILL(); return;
L_57E3E9:
    TS16((uint32_t)(ecx + eax), (uint16_t)(((uint16_t)edx)));
    goto L_57E3F5;
L_57E3EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)esi)));
L_57E3F5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_57E3D5;
    goto L_57E413;
L_57E413:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS32((uint32_t)(esi), (uint32_t)(sub32(TL32((uint32_t)(esi)), ebx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_57E424;
L_57E424:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57E3D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57E3D5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E3EF;
    goto L_57E3D9;
L_57E3D9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    TS16((uint32_t)(ecx + eax), (uint16_t)(((uint16_t)edx)));
    goto L_57E3F5;
L_57E3EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)esi)));
L_57E3F5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_57E3D5;
    goto L_57E413;
L_57E413:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS32((uint32_t)(esi), (uint32_t)(sub32(TL32((uint32_t)(esi)), ebx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_57E424;
L_57E424:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57E3DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57E3DD;
L_57E3D5:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57E3EF;
    goto L_57E3D9;
L_57E3D9:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
L_57E3DD:
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    TS16((uint32_t)(ecx + eax), (uint16_t)(((uint16_t)edx)));
    goto L_57E3F5;
L_57E3EF:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(eax + ecx), (uint16_t)(((uint16_t)esi)));
L_57E3F5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    if (!f.zf) goto L_57E3D5;
    goto L_57E413;
L_57E413:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)((uint32_t)(ebx + ebx));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), eax, &f)));
    TS32((uint32_t)(esi), (uint32_t)(sub32(TL32((uint32_t)(esi)), ebx, &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_57E424;
L_57E424:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57E429(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57E429:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_57E483;
    goto L_57E43F;
L_57E43F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_57E443:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ebx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + 0x30u));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_57E461;
    goto L_57E45C;
L_57E45C:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_57E443;
    goto L_57E461;
L_57E461:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFEu));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_57E47D;
L_57E46B:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x2u, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
L_57E47D:
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_57E46B;
    goto L_57E481;
L_57E481:
    goto L_57E48C;
L_57E483:
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
L_57E48C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57E490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57E490:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57E4BF;
    goto L_57E49D;
L_57E49D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_57E4A5:
    edi = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_57E4BD;
    goto L_57E4AD;
L_57E4AD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edi)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(sub32(TL32((uint32_t)(ecx)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_57E4A5;
    goto L_57E4BD;
L_57E4BD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57E4BF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57E4C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57E4C1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_57E511;
    goto L_57E4FC;
L_57E4FC:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E509;
    goto L_57E501;
L_57E501:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    goto L_57E517;
L_57E509:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    goto L_57E517;
L_57E511:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x154u)));
L_57E517:
    (void)sub32(TL32((uint32_t)(ebx + 0xACu)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_57E90D;
    goto L_57E524;
L_57E524:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x2u, &f);
    eax = (uint32_t)((uint32_t)0x76Cu);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)eax), TL16((uint32_t)(edx + 0x14u)), &f));
    M16((uint32_t)(ebp + 0xFFFFFFECu)) = (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    M8((uint32_t)(ebp + 0xFFFFFFE3u)) = (uint8_t)(((uint8_t)ecx));
    M16((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + 0xCu)));
    M16((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + 0x8u)));
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx + 0x4u)));
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(((uint16_t)eax));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_57E585;
    goto L_57E571;
L_57E571:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E583u; SPILL(); f_57EF3A(c); RELOAD();
    goto L_57E598;
L_57E585:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E598u; SPILL(); f_57EDFF(c); RELOAD();
L_57E598:
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_57E90D;
    goto L_57E5A2;
L_57E5A2:
    edx = (uint32_t)((uint32_t)(ebx + ebx));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_57E608;
    goto L_57E5B0;
L_57E5B0:
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_57E5E6;
    goto L_57E5C3;
L_57E5C3:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp -= 4; M32(esp) = 0x57E5CEu; SPILL(); f_588050(c); RELOAD();
    esi = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57E68F;
    goto L_57E5DB;
L_57E5DB:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xCCCCu));
L_57E5E1:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    goto L_57E60A;
L_57E5E6:
    (void)sub32(edx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E5F2u; SPILL(); f_57A4C4(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57E68F;
    goto L_57E600;
L_57E600:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xDDDDu));
    goto L_57E5E1;
L_57E608:
    esi = (uint32_t)(logic32(0, &f));
L_57E60A:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57E68F;
    goto L_57E611;
L_57E611:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE3u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    if (f.zf) goto L_57E630;
    goto L_57E61A;
L_57E61A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E62Eu; SPILL(); f_57EF3A(c); RELOAD();
    goto L_57E646;
L_57E630:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E646u; SPILL(); f_57EDFF(c); RELOAD();
L_57E646:
    edx = (uint32_t)(eax);
    edi = (uint32_t)(esi);
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_57E672;
    goto L_57E64F;
L_57E64F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_57E655:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_57E66F;
    goto L_57E65A;
L_57E65A:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(ebx), (uint32_t)(dec32(TL32((uint32_t)(ebx)), &f)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_57E655;
    goto L_57E66F;
L_57E66F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_57E672:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E678u; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57E679:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_57E67B:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x57E68Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57E68F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E696u; SPILL(); f_57889F(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57E90D;
L_57E69F:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57E679;
    goto L_57E6A4;
L_57E6A4:
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(((uint16_t)edx));
L_57E6B2:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_57E6B2;
    goto L_57E6BB;
L_57E6BB:
    eax = (uint32_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(eax, (uint32_t)0x64u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57E7FC;
    goto L_57E6CD;
L_57E6CD:
    if (f.zf) goto L_57E7CB;
    goto L_57E6D3;
L_57E6D3:
    (void)sub32(eax, (uint32_t)0x27u, &f);
    if (f.zf) goto L_57E776;
    goto L_57E6DC;
L_57E6DC:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_57E6F4;
    goto L_57E6E1;
L_57E6E1:
    (void)sub32(eax, (uint32_t)0x48u, &f);
    if (f.zf) goto L_57E73E;
    goto L_57E6E6;
L_57E6E6:
    (void)sub32(eax, (uint32_t)0x4Du, &f);
    if (f.zf) goto L_57E70D;
    goto L_57E6EB;
L_57E6EB:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (!f.zf) goto L_57E8D6;
    goto L_57E6F4;
L_57E6F4:
    { uint32_t v_ = 0x5A8D68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E6FFu; SPILL(); f_578115(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57E758;
    goto L_57E705;
L_57E705:
    ecx = (uint32_t)((uint32_t)(edi + 0xAu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_57E76F;
L_57E70D:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E733;
    goto L_57E712;
L_57E712:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E737;
    goto L_57E717;
L_57E717:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E72C;
    goto L_57E71C;
L_57E71C:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57E8D6;
    goto L_57E725;
L_57E725:
    { uint32_t v_ = 0x42u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E72C:
    { uint32_t v_ = 0x62u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E733:
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x1u);
L_57E737:
    { uint32_t v_ = 0x6Du; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E73E:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E74D;
    goto L_57E743;
L_57E743:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E751;
    goto L_57E748;
L_57E748:
    goto L_57E8D6;
L_57E74D:
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x1u);
L_57E751:
    { uint32_t v_ = 0x48u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E758:
    { uint32_t v_ = 0x5A8D74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E763u; SPILL(); f_578115(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57E76F;
    goto L_57E769;
L_57E769:
    eax = (uint32_t)((uint32_t)(edi + 0x6u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_57E76F:
    { uint32_t v_ = 0x70u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E776:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000001u), &f));
    if (!f.sf) goto L_57E784;
    goto L_57E77F;
L_57E77F:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_57E784:
    edi = (uint32_t)((uint32_t)(edi + ecx*2));
    if (!f.zf) goto L_57E90D;
    goto L_57E78D;
L_57E78D:
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_57E679;
    goto L_57E799;
L_57E799:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_57E79C:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57E90D;
    goto L_57E7A5;
L_57E7A5:
    { uint32_t v_ = 0x27u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_57E90D;
    goto L_57E7B4;
L_57E7B4:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_57E79C;
    goto L_57E7C6;
L_57E7C6:
    goto L_57E90D;
L_57E7CB:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E7F1;
    goto L_57E7D0;
L_57E7D0:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E7F5;
    goto L_57E7D5;
L_57E7D5:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E7EA;
    goto L_57E7DA;
L_57E7DA:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57E8D6;
    goto L_57E7E3;
L_57E7E3:
    { uint32_t v_ = 0x41u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E7EA:
    { uint32_t v_ = 0x61u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E7F1:
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x1u);
L_57E7F5:
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E7FC:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x68u, &f));
    if (f.zf) goto L_57E8CC;
    goto L_57E805;
L_57E805:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5u, &f));
    if (f.zf) goto L_57E8B8;
    goto L_57E80E;
L_57E80E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_57E8A4;
    goto L_57E817;
L_57E817:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E843;
    goto L_57E81C;
L_57E81C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5u, &f));
    if (!f.zf) goto L_57E8D6;
    goto L_57E825;
L_57E825:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E83C;
    goto L_57E82B;
L_57E82B:
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57E8D6;
    goto L_57E835;
L_57E835:
    { uint32_t v_ = 0x59u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E83C:
    { uint32_t v_ = 0x79u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E843:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_57E854;
    goto L_57E84C;
L_57E84C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14Cu)));
    goto L_57E85A;
L_57E854:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x150u)));
L_57E85A:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_57E879;
    goto L_57E85F;
L_57E85F:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_57E879;
    goto L_57E864;
L_57E864:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi), (uint32_t)(add32(TL32((uint32_t)(edi)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    goto L_57E90A;
L_57E879:
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_57E90A;
    goto L_57E885;
L_57E885:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_57E888:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_57E90A;
    goto L_57E88D;
L_57E88D:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(ebx), (uint32_t)(add32(TL32((uint32_t)(ebx)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_57E888;
    goto L_57E8A2;
L_57E8A2:
    goto L_57E90A;
L_57E8A4:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E8B0;
    goto L_57E8A9;
L_57E8A9:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E8B4;
    goto L_57E8AE;
L_57E8AE:
    goto L_57E8D6;
L_57E8B0:
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x1u);
L_57E8B4:
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E8B8:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E8C4;
    goto L_57E8BD;
L_57E8BD:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E8C8;
    goto L_57E8C2;
L_57E8C2:
    goto L_57E8D6;
L_57E8C4:
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x1u);
L_57E8C8:
    { uint32_t v_ = 0x4Du; esp -= 4; M32(esp) = v_; }
    goto L_57E8EE;
L_57E8CC:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E8E8;
    goto L_57E8D1;
L_57E8D1:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57E8EC;
    goto L_57E8D6;
L_57E8D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), (uint32_t)0x2u, &f)));
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    goto L_57E90D;
L_57E8E8:
    M8((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint8_t)((uint8_t)0x1u);
L_57E8EC:
    { uint32_t v_ = 0x49u; esp -= 4; M32(esp) = v_; }
L_57E8EE:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57E903u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57E91E;
    goto L_57E90A;
L_57E90A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_57E90D:
    edx = (uint32_t)(TL16((uint32_t)(edi)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_57E69F;
    goto L_57E919;
L_57E919:
    goto L_57E679;
L_57E91E:
    esp -= 4; M32(esp) = 0x57E923u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_57E67B;
}

void f_57E930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57E930:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_57E957;
    goto L_57E940;
L_57E940:
    esp -= 4; M32(esp) = 0x57E945u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57E950u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_57EAAC;
L_57E957:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57E940;
    goto L_57E95D;
L_57E95D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57E981;
    goto L_57E96A;
L_57E96A:
    esp -= 4; M32(esp) = 0x57E96Fu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57E97Au; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_57EAAB;
L_57E981:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x57E98Cu; SPILL(); f_56842F(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_57E99F;
    goto L_57E993;
L_57E993:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x9Cu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(edx);
L_57E99F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_57EA6C;
    goto L_57E9B5;
L_57E9B5:
    edi = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    edi = (uint32_t)(((uint16_t)edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_57EA53;
    goto L_57E9C9;
L_57E9C9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub16(((uint16_t)edi), (uint16_t)0x25u, &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_57E9F0;
    goto L_57E9D5;
L_57E9D5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_57EA48;
L_57E9F0:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (f.zf) goto L_57EA88;
    goto L_57E9F9;
L_57E9F9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)(((uint8_t)ebx));
    (void)sub16(TL16((uint32_t)(esi)), (uint16_t)0x23u, &f);
    if (!f.zf) goto L_57EA0C;
    goto L_57EA05;
L_57EA05:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x1u);
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_57EA0C:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if (f.zf) goto L_57EA19;
    goto L_57EA14;
L_57EA14:
    (void)sub32(eax, (uint32_t)0x4Fu, &f);
    if (!f.zf) goto L_57EA1C;
    goto L_57EA19;
L_57EA19:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_57EA1C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EA38u; SPILL(); f_57D88B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_57EA64;
    goto L_57EA42;
L_57EA42:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_57EA48:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57E9B5;
    goto L_57EA53;
L_57EA53:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57EA6C;
    goto L_57EA57;
L_57EA57:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    goto L_57EA98;
L_57EA64:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57EA6C;
    goto L_57EA68;
L_57EA68:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_57EA6E;
L_57EA6C:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_57EA6E:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)edx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_57EA88;
    goto L_57EA77;
L_57EA77:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57EA88;
    goto L_57EA7B;
L_57EA7B:
    esp -= 4; M32(esp) = 0x57EA80u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_57EA98;
L_57EA88:
    esp -= 4; M32(esp) = 0x57EA8Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57EA98u; SPILL(); f_56B9BB(c); RELOAD();
L_57EA98:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57EAA8;
    goto L_57EA9E;
L_57EA9E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_57EAA8:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57EAAB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57EAAC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57EAB1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EAB1:
    { uint32_t v_ = 0x5A924Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9244u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A924Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EAC7u; SPILL(); f_57EACB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp += 4; SPILL(); return;
}

void f_57EACB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EACB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax*4 + 0x660C50u));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(edx);
    esi = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ eax), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_57EB60;
    goto L_57EAF7;
L_57EAF7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EAFF;
    goto L_57EAFB;
L_57EAFB:
    eax = (uint32_t)(esi);
    goto L_57EB62;
L_57EAFF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_57EB21;
    goto L_57EB07;
L_57EB07:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EB0Eu; SPILL(); f_57EB67(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57EB42;
    goto L_57EB13;
L_57EB13:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x14u)), &f);
    if (!f.zf) goto L_57EB07;
    goto L_57EB1B;
L_57EB1B:
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
L_57EB21:
    eax = (uint32_t)(logic32(0, &f));
L_57EB23:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57EB50;
    goto L_57EB27;
L_57EB27:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A613Cu)); esp -= 4; M32(esp) = 0x57EB31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EB4A;
    goto L_57EB37;
L_57EB37:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EB3Du; SPILL(); f_566003(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    goto L_57EAFB;
L_57EB42:
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    goto L_57EB23;
L_57EB4A:
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
L_57EB50:
    eax = (uint32_t)(edx);
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edi = (uint32_t)(ror32(edi, ((uint8_t)ecx), &f));
    edi = (uint32_t)(logic32((uint32_t)(edi ^ edx), &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ebx)), (uint32_t)edi, __ATOMIC_SEQ_CST); edi = (uint32_t)(o_); }
L_57EB60:
    eax = (uint32_t)(logic32(0, &f));
L_57EB62:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57EB67(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EB67:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x660C00u));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57EB88;
    goto L_57EB7D;
L_57EB7D:
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    goto L_57EBDF;
L_57EB88:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x5A8D90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x800u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A619Cu)); esp -= 4; M32(esp) = 0x57EB9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57EBCC;
    goto L_57EBA5;
L_57EBA5:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57EBABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x57u, &f);
    if (!f.zf) goto L_57EBBD;
    goto L_57EBB0;
L_57EBB0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A619Cu)); esp -= 4; M32(esp) = 0x57EBB9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    goto L_57EBBF;
L_57EBBD:
    esi = (uint32_t)(logic32(0, &f));
L_57EBBF:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57EBCC;
    goto L_57EBC3;
L_57EBC3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    eax = (uint32_t)(logic32(0, &f));
    goto L_57EBDD;
L_57EBCC:
    eax = (uint32_t)(esi);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edi)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57EBDB;
    goto L_57EBD4;
L_57EBD4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61A0u)); esp -= 4; M32(esp) = 0x57EBDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57EBDB:
    eax = (uint32_t)(esi);
L_57EBDD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57EBDF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57EBE2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EBE2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9230u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9234u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EC09u; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EC1E;
    goto L_57EC12;
L_57EC12:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57EC1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57EC1Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57EC21;
L_57EC1E:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_57EC21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57EC2Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57EC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EC30:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EC46u; SPILL(); f_57EAB1(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EC73;
    goto L_57EC4C;
L_57EC4C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57EC6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57EC71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57EC93;
L_57EC73:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EC8Cu; SPILL(); f_57F094(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6068u)); esp -= 4; M32(esp) = 0x57EC93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57EC93:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57EC9Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_57ECA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57ECA4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9264u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A925Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A686Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ECCBu; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57ECE3;
    goto L_57ECD4;
L_57ECD4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57ECDFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57ECE1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57ECE9;
L_57ECE3:
    { uint32_t t_ = TL32((uint32_t)(0x5A61B0u)); esp -= 4; M32(esp) = 0x57ECE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57ECE9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57ECF4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57ECFA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57ECFA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A926Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9264u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6880u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ED21u; SPILL(); f_57EACB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57ED39;
    goto L_57ED2D;
L_57ED2D:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57ED35u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57ED37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57ED3F;
L_57ED39:
    { uint32_t t_ = TL32((uint32_t)(0x5A61A4u)); esp -= 4; M32(esp) = 0x57ED3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57ED3F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57ED4Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57ED50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57ED50:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9274u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A926Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A6890u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57ED77u; SPILL(); f_57EACB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57ED8F;
    goto L_57ED83;
L_57ED83:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57ED8Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57ED8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57ED95;
L_57ED8F:
    { uint32_t t_ = TL32((uint32_t)(0x5A61ACu)); esp -= 4; M32(esp) = 0x57ED95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57ED95:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57EDA0u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57EDA6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EDA6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A927Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9274u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A68A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EDCDu; SPILL(); f_57EACB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EDE8;
    goto L_57EDDC;
L_57EDDC:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57EDE4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57EDE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57EDEE;
L_57EDE8:
    { uint32_t t_ = TL32((uint32_t)(0x5A61A8u)); esp -= 4; M32(esp) = 0x57EDEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57EDEE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57EDF9u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_57EDFF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EDFF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9298u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EE26u; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EE50;
    goto L_57EE2F;
L_57EE2F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57EE4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57EE4Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57EE70;
L_57EE50:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EE69u; SPILL(); f_57F094(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6070u)); esp -= 4; M32(esp) = 0x57EE70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57EE70:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57EE7Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 32; SPILL(); return;
}

void f_57EE81(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EE81:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EEA8u; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EEC9;
    goto L_57EEB1;
L_57EEB1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57EEC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57EEC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57EED3;
L_57EEC9:
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6194u)); esp -= 4; M32(esp) = 0x57EED1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
L_57EED3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57EEDEu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_57EEE4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EEE4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EF0Bu; SPILL(); f_57EACB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EF23;
    goto L_57EF17;
L_57EF17:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57EF1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57EF21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57EF29;
L_57EF23:
    { uint32_t t_ = TL32((uint32_t)(0x5A61C0u)); esp -= 4; M32(esp) = 0x57EF29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57EF29:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57EF34u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57EF3A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EF3A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9304u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A92FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9304u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EF61u; SPILL(); f_57EACB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EF88;
    goto L_57EF79;
L_57EF79:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57EF84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57EF86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57EF99;
L_57EF88:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EF92u; SPILL(); f_57F094(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A606Cu)); esp -= 4; M32(esp) = 0x57EF99u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57EF99:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57EFA4u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_57EFAA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57EFAA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A931Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9314u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A68B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57EFD1u; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57EFEF;
    goto L_57EFDA;
L_57EFDA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57EFEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57EFEDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57EFFB;
L_57EFEF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61B8u)); esp -= 4; M32(esp) = 0x57EFFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57EFFB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57F006u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_57F00C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F00C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A931Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9324u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F033u; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57F063;
    goto L_57F03C;
L_57F03C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57F05Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57F061u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57F083;
L_57F063:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F07Cu; SPILL(); f_57F094(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6064u)); esp -= 4; M32(esp) = 0x57F083u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57F083:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57F08Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 40; SPILL(); return;
}

void f_57F094(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F094:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A933Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9334u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A933Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F0BBu; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57F0D6;
    goto L_57F0C4;
L_57F0C4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57F0D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57F0D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57F0DF;
L_57F0D6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F0DEu; SPILL(); f_585F42(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57F0DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57F0EAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_57F0F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F0F0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9354u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9350u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9354u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F117u; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57F12F;
    goto L_57F120;
L_57F120:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57F12Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57F12Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_57F131;
L_57F12F:
    eax = (uint32_t)(logic32(0, &f));
L_57F131:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57F13Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_57F142(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F142:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9368u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9364u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9368u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Du; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F169u; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57F17C;
    goto L_57F172;
L_57F172:
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57F17Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57F17Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57F17C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x57F187u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F18B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F18B:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)0x660C50u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F1B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F1B1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x660CD0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57F1D6;
    goto L_57F1CC;
L_57F1CC:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_57F22A;
L_57F1D6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9284u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A927Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A9284u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F1EDu; SPILL(); f_57EACB(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57F21D;
    goto L_57F1F6;
L_57F1F6:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x57F208u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x57F20Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if (!f.zf) goto L_57F21D;
    goto L_57F20F;
L_57F20F:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x660CD0u);
    ecx = (uint32_t)(inc32(ecx, &f));
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_57F229;
L_57F21D:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0x660CD0u);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_57F229:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57F22A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x57F234u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F238(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F238:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57F26A;
    goto L_57F243;
L_57F243:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x660C00u);
L_57F249:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57F25E;
    goto L_57F24E;
L_57F24E:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57F25B;
    goto L_57F253;
L_57F253:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61A0u)); esp -= 4; M32(esp) = 0x57F25Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57F25B:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
L_57F25E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x660C50u, &f);
    if (!f.zf) goto L_57F249;
    goto L_57F269;
L_57F269:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57F26A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F26E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F26E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_57F287;
    goto L_57F283;
L_57F283:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57F2C9;
L_57F287:
    ecx = (uint32_t)((uint32_t)0x100u);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.cf) goto L_57F29F;
    goto L_57F291;
L_57F291:
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(0x6593CCu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    goto L_57F2C3;
L_57F29F:
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6060u)); esp -= 4; M32(esp) = 0x57F2BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57F283;
    goto L_57F2BF;
L_57F2BF:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_57F2C3:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_57F2C9:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F2CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F2CD:
    esp -= 4; M32(esp) = 0x57F2D2u; SPILL(); f_58626E(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x300u), &f));
    esp += 4; SPILL(); return;
}

void f_57F2D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F2D8:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657180u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F2E4u; SPILL(); f_566760(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_57F304;
    goto L_57F2EC;
L_57F2EC:
    esp -= 4; M32(esp) = 0x57F2F1u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57F2F9u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_57F3D0;
L_57F304:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_57F3B8;
    goto L_57F30C;
L_57F30C:
    (void)sub32(edi, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_57F3B8;
    goto L_57F318;
L_57F318:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ecx));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + edx + 0x28u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_57F3B8;
    goto L_57F33C;
L_57F33C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F342u; SPILL(); f_5806E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(esi));
    ebx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57F37B;
    goto L_57F366;
L_57F366:
    esp -= 4; M32(esp) = 0x57F36Bu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57F376u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    goto L_57F397;
L_57F37B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F38Au; SPILL(); f_57F3DD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(esi));
    ebx = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(ebx));
L_57F397:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57F3A3u; SPILL(); f_57F3B0(c); RELOAD();
    edx = (uint32_t)(ebx);
    goto L_57F3D5;
L_57F3B8:
    esp -= 4; M32(esp) = 0x57F3BDu; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57F3C5u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57F3D0u; SPILL(); f_56B9BB(c); RELOAD();
L_57F3D0:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(esi);
L_57F3D5:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x57F3DCu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_57F3A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F3A7:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F3B6u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F3B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F3B0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F3B6u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F3DD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F3DD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F3EFu; SPILL(); f_58095F(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_57F408;
    goto L_57F3F7;
L_57F3F7:
    esp -= 4; M32(esp) = 0x57F3FCu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_57F402:
    eax = (uint32_t)(edi);
    edx = (uint32_t)(edi);
    goto L_57F455;
L_57F408:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A605Cu)); esp -= 4; M32(esp) = 0x57F41Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57F42F;
    goto L_57F420;
L_57F420:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57F426u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F42Cu; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_57F402;
L_57F42F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_57F402;
    goto L_57F43B;
L_57F43B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x30u; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    TS8((uint32_t)(ecx + esi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + esi + 0x28u)) & (uint8_t)0xFDu), &f)));
L_57F455:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F45B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F45B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F471u; SPILL(); f_57F2D8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F476(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F476:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F48Cu; SPILL(); f_57F3DD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F491(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F491:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57F4D2;
    goto L_57F4C6;
L_57F4C6:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_57F4D2;
    goto L_57F4CB;
L_57F4CB:
    TS8((uint32_t)(eax + edi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x28u)) | (uint8_t)0x4u), &f)));
    goto L_57F4D7;
L_57F4D2:
    TS8((uint32_t)(eax + edi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x28u)) & (uint8_t)0xFBu), &f)));
L_57F4D7:
    eax = (uint32_t)((uint32_t)(edx + ecx));
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_57F5DD;
    goto L_57F4E9;
L_57F4E9:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
L_57F4EC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x1Au, &f);
    if (f.zf) goto L_57F5BE;
    goto L_57F4F7;
L_57F4F7:
    (void)sub8(((uint8_t)ecx), (uint8_t)0xDu, &f);
    if (f.zf) goto L_57F506;
    goto L_57F4FC;
L_57F4FC:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_57F5B1;
L_57F506:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_57F52C;
    goto L_57F50D;
L_57F50D:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_57F521;
    goto L_57F512;
L_57F512:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0xAu));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57F5B4;
L_57F521:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0xDu));
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_57F5B4;
L_57F52C:
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60F4u)); esp -= 4; M32(esp) = 0x57F546u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57F5A7;
    goto L_57F54A;
L_57F54A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57F5A7;
    goto L_57F550;
L_57F550:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x28u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_57F57D;
    goto L_57F561;
L_57F561:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)edx), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_57F56D;
    goto L_57F569;
L_57F569:
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)edx)));
    goto L_57F5AB;
L_57F56D:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0xDu));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    TS8((uint32_t)(eax + edi + 0x2Au), (uint8_t)(((uint8_t)edx)));
    goto L_57F5AB;
L_57F57D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (!f.zf) goto L_57F590;
    goto L_57F583;
L_57F583:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_57F590;
    goto L_57F58A;
L_57F58A:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0xAu));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57F5AE;
L_57F590:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F59Eu; SPILL(); f_57F476(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0xAu, &f);
    if (f.zf) goto L_57F5AB;
    goto L_57F5A7;
L_57F5A7:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0xDu));
    esi = (uint32_t)(inc32(esi, &f));
L_57F5AB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_57F5AE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_57F5B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_57F5B4:
    (void)sub32(ebx, ecx, &f);
    if (f.cf) goto L_57F4EC;
    goto L_57F5BC;
L_57F5BC:
    goto L_57F5DD;
L_57F5BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi + 0x28u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_57F5D8;
    goto L_57F5D0;
L_57F5D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(ecx + edi + 0x28u), (uint8_t)(((uint8_t)eax)));
    goto L_57F5DD;
L_57F5D8:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
L_57F5DD:
    esi = (uint32_t)(sub32(esi, edx, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F5E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F5E8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    edx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57F62C;
    goto L_57F620;
L_57F620:
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_57F62C;
    goto L_57F625;
L_57F625:
    TS8((uint32_t)(eax + edi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x28u)) | (uint8_t)0x4u), &f)));
    goto L_57F631;
L_57F62C:
    TS8((uint32_t)(eax + edi + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x28u)) & (uint8_t)0xFBu), &f)));
L_57F631:
    eax = (uint32_t)((uint32_t)(edx + esi*2));
    ebx = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    esi = (uint32_t)(edx);
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_57F79A;
    goto L_57F643;
L_57F643:
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
L_57F646:
    ecx = (uint32_t)(TL16((uint32_t)(ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0x1Au, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_57F77A;
    goto L_57F658;
L_57F658:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF4u)), ((uint16_t)edx), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_57F678;
    goto L_57F664;
L_57F664:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    goto L_57F76F;
L_57F678:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (!f.cf) goto L_57F6B0;
    goto L_57F67D;
L_57F67D:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)edx), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_57F69C;
    goto L_57F688;
L_57F688:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_57F76F;
L_57F69C:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    goto L_57F76C;
L_57F6B0:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60F4u)); esp -= 4; M32(esp) = 0x57F6CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57F760;
    goto L_57F6D6;
L_57F6D6:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57F760;
    goto L_57F6E0;
L_57F6E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x28u)) & (uint8_t)0x48u), &f);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    if (f.zf) goto L_57F72E;
    goto L_57F6F4;
L_57F6F4:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_57F702;
    goto L_57F6FD;
L_57F6FD:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_57F769;
L_57F702:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + edi + 0x2Au), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    TS8((uint32_t)(eax + edi + 0x2Bu), (uint8_t)(((uint8_t)(edx >> 8))));
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + edi + 0x2Cu), (uint8_t)(((uint8_t)edx)));
    goto L_57F769;
L_57F72E:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_57F746;
    goto L_57F734;
L_57F734:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_57F746;
    goto L_57F73B;
L_57F73B:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    goto L_57F76F;
L_57F746:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F754u; SPILL(); f_57F476(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint16_t)eax), &f);
    if (f.zf) goto L_57F769;
    goto L_57F760;
L_57F760:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_57F769:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_57F76C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_57F76F:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.cf) goto L_57F646;
    goto L_57F778;
L_57F778:
    goto L_57F79A;
L_57F77A:
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi + 0x28u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_57F791;
    goto L_57F789;
L_57F789:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x2u), &f));
    TS8((uint32_t)(ecx + edi + 0x28u), (uint8_t)(((uint8_t)eax)));
    goto L_57F79A;
L_57F791:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_57F79A:
    esi = (uint32_t)(sub32(esi, edx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFEu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F7A8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F7A8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F7BFu; SPILL(); f_57F491(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57F8F3;
    goto L_57F7CC;
L_57F7CC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax + edi + 0x29u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_57F7F7;
    goto L_57F7F0;
L_57F7F0:
    eax = (uint32_t)(ecx);
    goto L_57F8F2;
L_57F7F7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    esi = (uint32_t)(add32(esi, ecx, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_57F809;
    goto L_57F803;
L_57F803:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57F8A4;
L_57F809:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)eax));
    edx = (uint32_t)(inc32(edx, &f));
    goto L_57F81F;
L_57F811:
    (void)sub32(edx, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_57F828;
    goto L_57F816;
L_57F816:
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_57F828;
    goto L_57F81A;
L_57F81A:
    esi = (uint32_t)(dec32(esi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
L_57F81F:
    (void)sub8(TL8((uint32_t)(eax + 0x659570u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_57F811;
    goto L_57F828;
L_57F828:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + 0x659570u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57F848;
    goto L_57F838;
L_57F838:
    esp -= 4; M32(esp) = 0x57F83Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    goto L_57F8CE;
L_57F848:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_57F851;
    goto L_57F84D;
L_57F84D:
    esi = (uint32_t)(add32(esi, edx, &f));
    goto L_57F8A4;
L_57F851:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + edi + 0x28u)) & (uint8_t)0x48u), &f);
    if (f.zf) goto L_57F890;
    goto L_57F85B;
L_57F85B:
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(eax + edi + 0x2Au), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.cf) goto L_57F876;
    goto L_57F865;
L_57F865:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    TS8((uint32_t)(ecx + edi + 0x2Bu), (uint8_t)(((uint8_t)eax)));
L_57F876:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_57F88C;
    goto L_57F87B;
L_57F87B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    esi = (uint32_t)(inc32(esi, &f));
    TS8((uint32_t)(ecx + edi + 0x2Cu), (uint8_t)(((uint8_t)eax)));
L_57F88C:
    esi = (uint32_t)(sub32(esi, edx, &f));
    goto L_57F8A4;
L_57F890:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(edx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F8A1u; SPILL(); f_57F476(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_57F8A4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(sub32(esi, ebx, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFDE9u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x57F8BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_57F8D3;
    goto L_57F8C1;
L_57F8C1:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57F8C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F8CDu; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57F8CE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57F8F1;
L_57F8D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, esi, &f);
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) ^ TL8((uint32_t)(ecx + edi + 0x2Du))), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f));
    TS8((uint32_t)(ecx + edi + 0x2Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + edi + 0x2Du)) ^ ((uint8_t)eax)), &f)));
    eax = (uint32_t)((uint32_t)(edx + edx));
L_57F8F1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_57F8F2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_57F8F3:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F8F8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F8F8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(edi + eax*2));
    eax = (uint32_t)(edi);
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_57F96E;
    goto L_57F910;
L_57F910:
    ecx = (uint32_t)((uint32_t)(edi + 0x2u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_57F914:
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)sub32(ebx, (uint32_t)0x1Au, &f);
    if (f.zf) goto L_57F953;
    goto L_57F91C;
L_57F91C:
    (void)sub32(ebx, (uint32_t)0xDu, &f);
    if (!f.zf) goto L_57F941;
    goto L_57F921;
L_57F921:
    (void)sub32(ecx, edx, &f);
    if (!f.cf) goto L_57F941;
    goto L_57F925;
L_57F925:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)edi), &f);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (!f.zf) goto L_57F941;
    goto L_57F930;
L_57F930:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ebx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    goto L_57F94D;
L_57F941:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ebx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
L_57F94D:
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_57F914;
    goto L_57F951;
L_57F951:
    goto L_57F96D;
L_57F953:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x660930u)));
    TS8((uint32_t)(ecx + edx + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + edx + 0x28u)) | (uint8_t)0x2u), &f)));
L_57F96D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57F96E:
    esi = (uint32_t)(sub32(esi, edi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFEu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57F979(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57F979:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6571A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57F985u; SPILL(); f_566760(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_57F9A5;
    goto L_57F98D;
L_57F98D:
    esp -= 4; M32(esp) = 0x57F992u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57F99Au; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_57FA83;
L_57F9A5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_57FA6B;
    goto L_57F9AD;
L_57F9AD:
    (void)sub32(esi, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_57FA6B;
    goto L_57F9B9;
L_57F9B9:
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx + 0x28u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_57FA6B;
    goto L_57F9DE;
L_57F9DE:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x10u)), &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57FA02;
    goto L_57F9ED;
L_57F9ED:
    esp -= 4; M32(esp) = 0x57F9F2u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57F9FAu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_57FA7E;
L_57FA02:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FA08u; SPILL(); f_5806E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_57FA39;
    goto L_57FA24;
L_57FA24:
    esp -= 4; M32(esp) = 0x57FA29u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57FA34u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    goto L_57FA4D;
L_57FA39:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FA45u; SPILL(); f_57FA8C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
L_57FA4D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x57FA59u; SPILL(); f_57FA63(c); RELOAD();
    eax = (uint32_t)(edi);
    goto L_57FA86;
L_57FA6B:
    esp -= 4; M32(esp) = 0x57FA70u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57FA78u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_57FA7E:
    esp -= 4; M32(esp) = 0x57FA83u; SPILL(); f_56B9BB(c); RELOAD();
L_57FA83:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_57FA86:
    esp -= 4; M32(esp) = 0x57FA8Bu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_57FA5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57FA5D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FA69u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57FA63(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57FA63:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FA69u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57FA8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_57FA8C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_57FAB6;
    goto L_57FA9E;
L_57FA9E:
    esp -= 4; M32(esp) = 0x57FAA3u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57FAABu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_57FE38;
L_57FAB6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_57FE20;
    goto L_57FABE;
L_57FABE:
    (void)sub32(ebx, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_57FE20;
    goto L_57FACA;
L_57FACA:
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edi = (uint32_t)(ebx);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax + 0x28u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57FE20;
    goto L_57FAFB;
L_57FAFB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, (uint32_t)0x7FFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_57FB1E;
    goto L_57FB06;
L_57FB06:
    esp -= 4; M32(esp) = 0x57FB0Bu; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57FB13u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_57FE33;
L_57FB1E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57FE1C;
    goto L_57FB26;
L_57FB26:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_57FE1C;
    goto L_57FB30;
L_57FB30:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_57FB06;
    goto L_57FB36;
L_57FB36:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx + eax + 0x18u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax + 0x29u)));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_57FB6A;
    goto L_57FB4F;
L_57FB4F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_57FB5C;
    goto L_57FB54;
L_57FB54:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_57FB75;
    goto L_57FB5C;
L_57FB5C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_57FC06;
L_57FB6A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(~eax);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57FB91;
    goto L_57FB75;
L_57FB75:
    esp -= 4; M32(esp) = 0x57FB7Au; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & esi), &f)));
    esp -= 4; M32(esp) = 0x57FB81u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57FB8Cu; SPILL(); f_56B9BB(c); RELOAD();
    goto L_57FD53;
L_57FB91:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_57FBA2;
    goto L_57FB9D;
L_57FB9D:
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
L_57FBA2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FBA8u; SPILL(); f_57A4C4(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x57FBB1u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FBB8u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57FBDD;
    goto L_57FBC2;
L_57FBC2:
    esp -= 4; M32(esp) = 0x57FBC7u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esp -= 4; M32(esp) = 0x57FBD2u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
    goto L_57FD53;
L_57FBDD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FBEAu; SPILL(); f_57F476(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edi + ecx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(esi);
    TS32((uint32_t)(edi + ecx + 0x24u), (uint32_t)(edx));
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_57FC06:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + ebx + 0x28u)) & (uint8_t)0x48u), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_57FCF4;
    goto L_57FC26;
L_57FC26:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ebx + 0x2Au)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)ebx));
    (void)sub8(((uint8_t)ebx), (uint8_t)0xAu, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_57FCF4;
    goto L_57FC3C;
L_57FC3C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57FCF4;
    goto L_57FC44;
L_57FC44:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(edx + eax + 0x2Au), (uint8_t)((uint8_t)0xAu));
    if (f.zf) goto L_57FCF4;
    goto L_57FC70;
L_57FC70:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax + 0x2Bu)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_57FCF4;
    goto L_57FC85;
L_57FC85:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57FCF4;
    goto L_57FC89;
L_57FC89:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(edx + eax + 0x2Bu), (uint8_t)((uint8_t)0xAu));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)sub8(((uint8_t)eax), M8((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if (!f.zf) goto L_57FCF4;
    goto L_57FCB6;
L_57FCB6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + eax + 0x2Cu)));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)(((uint8_t)eax));
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_57FCF4;
    goto L_57FCCB;
L_57FCCB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_57FCF4;
    goto L_57FCCF;
L_57FCCF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFEu)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(edx + eax + 0x2Cu), (uint8_t)((uint8_t)0xAu));
L_57FCF4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FCFAu; SPILL(); f_5847F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57FD70;
    goto L_57FCFF;
L_57FCFF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x28u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_57FD70;
    goto L_57FD13;
L_57FD13:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6078u)); esp -= 4; M32(esp) = 0x57FD20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57FD70;
    goto L_57FD24;
L_57FD24:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_57FD74;
    goto L_57FD2A;
L_57FD2A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6058u)); esp -= 4; M32(esp) = 0x57FD42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57FD65;
    goto L_57FD46;
L_57FD46:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57FD4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_57FD4C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FD52u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57FD53:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
L_57FD56:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FD5Cu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_57FE3B;
L_57FD65:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)((uint32_t)(edi + eax*2));
    goto L_57FD99;
L_57FD70:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
L_57FD74:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60F4u)); esp -= 4; M32(esp) = 0x57FD8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57FDE8;
    goto L_57FD8E;
L_57FD8E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), ecx, &f);
    if ((!f.cf && !f.zf)) goto L_57FDE8;
    goto L_57FD96;
L_57FD96:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
L_57FD99:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + eax + 0x28u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_57FD56;
    goto L_57FDAD;
L_57FDAD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x2u, &f);
    if (f.zf) goto L_57FDCA;
    goto L_57FDB3;
L_57FDB3:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FDC3u; SPILL(); f_57F7A8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
L_57FDC6:
    edi = (uint32_t)(eax);
    goto L_57FD56;
L_57FDCA:
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_57FDE1;
    goto L_57FDD7;
L_57FDD7:
    esp -= 4; M32(esp) = 0x57FDDCu; SPILL(); f_57F8F8(c); RELOAD();
L_57FDDC:
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_57FDC6;
L_57FDE1:
    esp -= 4; M32(esp) = 0x57FDE6u; SPILL(); f_57F5E8(c); RELOAD();
    goto L_57FDDC;
L_57FDE8:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x57FDEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_57FE0C;
    goto L_57FDF5;
L_57FDF5:
    esp -= 4; M32(esp) = 0x57FDFAu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x57FE05u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(edi));
    goto L_57FD53;
L_57FE0C:
    (void)sub32(eax, (uint32_t)0x6Du, &f);
    if (!f.zf) goto L_57FD4C;
    goto L_57FE15;
L_57FE15:
    edi = (uint32_t)(logic32(0, &f));
    goto L_57FD56;
L_57FE1C:
    eax = (uint32_t)(logic32(0, &f));
    goto L_57FE3B;
L_57FE20:
    esp -= 4; M32(esp) = 0x57FE25u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x57FE2Du; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_57FE33:
    esp -= 4; M32(esp) = 0x57FE38u; SPILL(); f_56B9BB(c); RELOAD();
L_57FE38:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_57FE3B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_57FFC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_57FFC2;
L_57FE41:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_57FE66;
    goto L_57FE4E;
L_57FE4E:
    esp -= 4; M32(esp) = 0x57FE53u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x57FE5Eu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_57FFBF;
L_57FE66:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57FFBB;
    goto L_57FE78;
L_57FE78:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57FFBB;
    goto L_57FE89;
L_57FE89:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_57FEA6;
    goto L_57FE98;
L_57FE98:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    goto L_57FFBB;
L_57FEA6:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ebx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (!f.zf) goto L_57FEC2;
    goto L_57FEB9;
L_57FEB9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FEC1u; SPILL(); f_585F6E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_57FEC2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FED9u; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FEE0u; SPILL(); f_57F979(c); RELOAD();
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_57FFA0;
    goto L_57FEF4;
L_57FEF4:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57FFA0;
    goto L_57FEFD;
L_57FEFD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x6u), &f);
    if (!f.zf) goto L_57FF61;
    goto L_57FF04;
L_57FF04:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FF0Cu; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_57FF47;
    goto L_57FF12;
L_57FF12:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FF1Au; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_57FF47;
    goto L_57FF20;
L_57FF20:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FF2Au; SPILL(); f_57BA66(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(sar32(edi, (uint8_t)0x6u, &f));
    esp -= 4; M32(esp) = 0x57FF35u; SPILL(); f_57BA66(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi*4 + 0x660930u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_57FF4C;
L_57FF47:
    eax = (uint32_t)((uint32_t)0x6594A0u);
L_57FF4C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x28u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x82u, &f);
    if (!f.zf) goto L_57FF61;
    goto L_57FF55;
L_57FF55:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_57FF61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x18u)), (uint32_t)0x200u, &f);
    if (!f.zf) goto L_57FF91;
    goto L_57FF6D;
L_57FF6D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_57FF8E;
    goto L_57FF77;
L_57FF77:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_57FF8E;
    goto L_57FF84;
L_57FF84:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_57FF8E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_57FF91:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x8u)), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(((uint8_t)edx));
    goto L_57FFBE;
L_57FFA0:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x8u));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & (uint32_t)0x0u), &f)));
L_57FFBB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_57FFBE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_57FFBF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_57FFC2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_57FE41;
}

void f_580020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_580020;
L_57FFF4:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5800DB;
L_580020:
    goto L_57FFF4;
L_5800DB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580041(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_580041;
L_57FFF7:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5800DB;
L_580041:
    if (f.zf) goto L_57FFF7;
    goto L_580043;
L_580043:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ebx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0xFFFFFFF7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (!f.zf) goto L_5800B4;
    goto L_580081;
L_580081:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58008Cu; SPILL(); f_576037(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_58009F;
    goto L_580091;
L_580091:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58009Au; SPILL(); f_576037(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_5800AA;
    goto L_58009F;
L_58009F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800A5u; SPILL(); f_5847F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5800B3;
    goto L_5800AA;
L_5800AA:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800B2u; SPILL(); f_585F6E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5800B3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5800B4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800C0u; SPILL(); f_5800DE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5800D7;
    goto L_5800C6;
L_5800C6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5800DA;
L_5800D7:
    eax = (uint32_t)(((uint8_t)ebx));
L_5800DA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5800DB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580045(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580045:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x89u, &f));
    TS8((uint32_t)(ebx + 0xFE6A0C45u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + 0xFE6A0C45u)) | ((uint8_t)ecx)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ebx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0xFFFFFFF7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (!f.zf) goto L_5800B4;
    goto L_580081;
L_580081:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58008Cu; SPILL(); f_576037(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_58009F;
    goto L_580091;
L_580091:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58009Au; SPILL(); f_576037(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_5800AA;
    goto L_58009F;
L_58009F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800A5u; SPILL(); f_5847F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5800B3;
    goto L_5800AA;
L_5800AA:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800B2u; SPILL(); f_585F6E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5800B3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5800B4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800C0u; SPILL(); f_5800DE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5800D7;
    goto L_5800C6;
L_5800C6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5800DA;
L_5800D7:
    eax = (uint32_t)(((uint8_t)ebx));
L_5800DA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5800DE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5800DE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800EDu; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xC0u), &f);
    if (f.zf) goto L_580191;
    goto L_5800FF;
L_5800FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_580142;
    goto L_58011C;
L_58011C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580129u; SPILL(); f_57B76F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(eax);
L_58012E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_5801A6;
L_580142:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_580162;
    goto L_580147;
L_580147:
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_580162;
    goto L_58014C;
L_58014C:
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x660930u)), &f));
    goto L_580167;
L_580162:
    eax = (uint32_t)((uint32_t)0x6594A0u);
L_580167:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x28u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_58012E;
    goto L_58016D;
L_58016D:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580177u; SPILL(); f_57F45B(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_58012E;
    goto L_580181;
L_580181:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5801A6;
L_580191:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58019Du; SPILL(); f_57B76F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_5801A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5801AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5801AA;
L_57FFCD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57FFDBu; SPILL(); f_57BA66(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x6u), &f);
    if (!f.zf) goto L_580008;
    goto L_57FFE9;
L_57FFE9:
    esp -= 4; M32(esp) = 0x57FFEEu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_57FFF4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_57FFF7:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5800DB;
L_580008:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_580022;
    goto L_580015;
L_580015:
    esp -= 4; M32(esp) = 0x58001Au; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_57FFF4;
L_580022:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_580054;
    goto L_58002C;
L_58002C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    if (f.zf) goto L_57FFF7;
    goto L_580043;
L_580043:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_580054:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ebx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0xFFFFFFF7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ & ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x4C0u), &f);
    if (!f.zf) goto L_5800B4;
    goto L_580081;
L_580081:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58008Cu; SPILL(); f_576037(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_58009F;
    goto L_580091;
L_580091:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58009Au; SPILL(); f_576037(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_5800AA;
    goto L_58009F;
L_58009F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800A5u; SPILL(); f_5847F1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5800B3;
    goto L_5800AA;
L_5800AA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800B2u; SPILL(); f_585F6E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5800B3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5800B4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5800C0u; SPILL(); f_5800DE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5800D7;
    goto L_5800C6;
L_5800C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(logic32((uint32_t)(old_ | ecx), &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5800DA;
L_5800D7:
    eax = (uint32_t)(((uint8_t)ebx));
L_5800DA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5800DB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5801AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_57FFCD;
}

void f_5801B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5801B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5801D8;
    goto L_5801C1;
L_5801C1:
    esp -= 4; M32(esp) = 0x5801C6u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5801D1u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_580278;
L_5801D8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5801F7;
    goto L_5801E0;
L_5801E0:
    esp -= 4; M32(esp) = 0x5801E5u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5801F0u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_580277;
L_5801F7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5801FEu; SPILL(); f_57EBE2(c); RELOAD();
    eax = (uint32_t)(neg32(eax, &f));
    ebx = (uint32_t)(sbb32(ebx, ebx, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x580216u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58022D;
    goto L_58021D;
L_58021D:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x580223u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580229u; SPILL(); f_5780CC(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_580274;
L_58022D:
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580235u; SPILL(); f_57A4C4(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_58026C;
    goto L_58023C;
L_58023C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x58024Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580260;
    goto L_580251;
L_580251:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x580257u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58025Du; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_58026C;
L_580260:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(esi);
    esi = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_58026C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580272u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(edi);
L_580274:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_580277:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_580278:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58027C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58027C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6054u)); esp -= 4; M32(esp) = 0x58028Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5802A0;
    goto L_58028E;
L_58028E:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x580294u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58029Au; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5802A0:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5802A4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5802A4:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6571C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5802B0u; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5802BBu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5802C3:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x66057Cu)), &f);
    if (f.zf) goto L_580326;
    goto L_5802CE;
L_5802CE:
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_580323;
    goto L_5802DA;
L_5802DA:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5802FA;
    goto L_5802E4;
L_5802E4:
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5802F1u; SPILL(); f_568900(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5802FA;
    goto L_5802F7;
L_5802F7:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_5802FA:
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x58030Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580319u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0x660580u)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + esi*4)) & (uint32_t)0x0u), &f)));
L_580323:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_5802C3;
L_580326:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x580332u; SPILL(); f_58033B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0x58033Au; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_58033B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58033B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580342u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580344(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_580344;
L_57A512:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_57A52B;
    goto L_57A51F;
L_57A51F:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.cf) goto L_57A55F;
    goto L_57A52B;
L_57A52B:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_57A54A;
    goto L_57A533;
L_57A533:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_57A54A;
L_57A536:
    esp -= 4; M32(esp) = 0x57A53Bu; SPILL(); f_57A396(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A55F;
    goto L_57A53F;
L_57A53F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x57A545u; SPILL(); f_58314B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A55F;
    goto L_57A54A;
L_57A54A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x660D20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6084u)); esp -= 4; M32(esp) = 0x57A559u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_57A536;
    goto L_57A55D;
L_57A55D:
    goto L_57A56C;
L_57A55F:
    esp -= 4; M32(esp) = 0x57A564u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
L_57A56C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_580344:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_57A512;
}

void f_58034F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58034F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_580378;
    goto L_58035F;
L_58035F:
    (void)sub16(TL16((uint32_t)(ecx + 0x2u)), (uint16_t)0x3Au, &f);
    if (!f.zf) goto L_580378;
    goto L_580366;
L_580366:
    (void)sub32(eax, (uint32_t)0x61u, &f);
    if (f.cf) goto L_580373;
    goto L_58036B;
L_58036B:
    (void)sub32(eax, (uint32_t)0x7Au, &f);
    if ((!f.cf && !f.zf)) goto L_580373;
    goto L_580370;
L_580370:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
L_580373:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_580378:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58037C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58037C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x210u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0x208u; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF2u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5803AFu; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x105u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6050u)); esp -= 4; M32(esp) = 0x5803C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x104u, &f);
    if ((!f.cf && !f.zf)) goto L_5803DA;
    goto L_5803CB;
L_5803CB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5803D7u; SPILL(); f_58034F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_58041C;
L_5803DA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5803E7u; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5803FB;
    goto L_5803EF;
L_5803EF:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6050u)); esp -= 4; M32(esp) = 0x5803F7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580408;
    goto L_5803FB;
L_5803FB:
    esp -= 4; M32(esp) = 0x580400u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_580411;
L_580408:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58040Eu; SPILL(); f_58034F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
L_580411:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580417u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_58041C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x580427u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58042B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58042B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6178u)); esp -= 4; M32(esp) = 0x58043Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580454;
    goto L_580443;
L_580443:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x580449u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58044Fu; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    goto L_58049E;
L_580454:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ebx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_58045F;
    goto L_58045D;
L_58045D:
    ebx = (uint32_t)(eax);
L_58045F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580467u; SPILL(); f_580344(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_58047C;
    goto L_58046F;
L_58046F:
    esp -= 4; M32(esp) = 0x580474u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    goto L_580493;
L_58047C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580486u; SPILL(); f_5804A1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_580493;
    goto L_58048D;
L_58048D:
    ecx = (uint32_t)(esi);
    esi = (uint32_t)(edi);
    edi = (uint32_t)(ecx);
L_580493:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580499u; SPILL(); f_574EF1(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_58049E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5804A1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5804A1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5804C2;
    goto L_5804AE;
L_5804AE:
    esp -= 4; M32(esp) = 0x5804B3u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5804BEu; SPILL(); f_56B9BB(c); RELOAD();
L_5804BE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_5804FD;
L_5804C2:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_5804D4;
    goto L_5804C7;
L_5804C7:
    esp -= 4; M32(esp) = 0x5804CCu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    goto L_5804BE;
L_5804D4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6178u)); esp -= 4; M32(esp) = 0x5804E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, esi, &f);
    if (!f.cf) goto L_5804C7;
    goto L_5804E7;
L_5804E7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5804FA;
    goto L_5804EB;
L_5804EB:
    { uint32_t t_ = TL32((uint32_t)(0x5A60C8u)); esp -= 4; M32(esp) = 0x5804F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5804F7u; SPILL(); f_5780CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_5804BE;
L_5804FA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_5804FD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580500:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_58053B;
    goto L_58050C;
L_58050C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_58053B;
    goto L_580513;
L_580513:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ecx, &f);
    if (f.zf) goto L_580529;
    goto L_580518;
L_580518:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580524u; SPILL(); f_5804A1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_580529:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580536u; SPILL(); f_58042B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58053B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x7FFFFFFFu);
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_580549;
    goto L_580547;
L_580547:
    eax = (uint32_t)(ecx);
L_580549:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580552u; SPILL(); f_5764FB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580556(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580556:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.zf) goto L_580594;
    goto L_580568;
L_580568:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL16((uint32_t)(esi)));
L_58056E:
    ecx = (uint32_t)(esi);
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_58058A;
    goto L_580575;
L_580575:
    ebx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(edi);
L_58057A:
    (void)sub16(((uint16_t)edx), ((uint16_t)ebx), &f);
    if (f.zf) goto L_580596;
    goto L_58057F;
L_58057F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_58057A;
    goto L_58058A;
L_58058A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_58056E;
    goto L_580594;
L_580594:
    eax = (uint32_t)(logic32(0, &f));
L_580596:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58059B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58059B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5805ADu; SPILL(); f_57A512(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5805BE;
    goto L_5805BA;
L_5805BA:
    edi = (uint32_t)(ebx);
    goto L_580606;
L_5805BE:
    eax = (uint32_t)((uint32_t)(edi + 0xC00u));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_580606;
    goto L_5805C8;
L_5805C8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x20u));
    edi = (uint32_t)(eax);
L_5805CE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5805DDu; SPILL(); f_57EFAA(c); RELOAD();
    TS32((uint32_t)(esi + 0xFFFFFFF8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF8u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    esi = (uint32_t)((uint32_t)(esi + 0x30u));
    TS32((uint32_t)(esi + 0xFFFFFFD4u), (uint32_t)(ebx));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE0u));
    TS32((uint32_t)(esi + 0xFFFFFFD8u), (uint32_t)((uint32_t)0xA0A0000u));
    TS8((uint32_t)(esi + 0xFFFFFFDCu), (uint8_t)((uint8_t)0xAu));
    TS8((uint32_t)(esi + 0xFFFFFFDDu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xFFFFFFDDu)) & (uint8_t)0xF8u), &f)));
    TS8((uint32_t)(esi + 0xFFFFFFDEu), (uint8_t)(((uint8_t)ebx)));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_5805CE;
    goto L_580602;
L_580602:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_580606:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58060Cu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580615(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580615:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_580647;
    goto L_580622;
L_580622:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(esi + 0xC00u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_58063E;
    goto L_580630;
L_580630:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B8u)); esp -= 4; M32(esp) = 0x580637u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_580630;
    goto L_58063E;
L_58063E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580644u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_580647:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58064A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58064A:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657200u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580656u; SPILL(); f_566760(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x2000u, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    if (!f.zf) goto L_58067A;
    goto L_580663;
L_580663:
    esp -= 4; M32(esp) = 0x580668u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x580672u; SPILL(); f_56B9BB(c); RELOAD();
L_580672:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x580679u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
L_58067A:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580686u; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    edi = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(0x660B30u)));
L_580691:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), eax, &f);
    if ((f.sf != f.of)) goto L_5806B8;
    goto L_580699;
L_580699:
    (void)sub32(TL32((uint32_t)(edi*4 + 0x660930u)), esi, &f);
    if (!f.zf) goto L_5806D3;
    goto L_5806A2;
L_5806A2:
    esp -= 4; M32(esp) = 0x5806A7u; SPILL(); f_58059B(c); RELOAD();
    TS32((uint32_t)(edi*4 + 0x660930u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5806C6;
    goto L_5806B2;
L_5806B2:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
L_5806B8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x5806C4u; SPILL(); f_5806D9(c); RELOAD();
    goto L_580672;
L_5806C6:
    eax = (uint32_t)(TL32((uint32_t)(0x660B30u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    TS32((uint32_t)(0x660B30u), (uint32_t)(eax));
L_5806D3:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_580691;
}

void f_5806D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5806D6:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5806E0u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5806D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5806D9:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5806E0u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5806E2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5806E2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x660930u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x580703u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580705(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580705:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_58077D;
    goto L_580714;
L_580714:
    (void)sub32(esi, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_58077D;
    goto L_58071C;
L_58071C:
    eax = (uint32_t)(esi);
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ecx + eax + 0x18u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_58077D;
    goto L_58073A;
L_58073A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580740u; SPILL(); f_57A016(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_58076A;
    goto L_580748;
L_580748:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x0u, &f));
    if (f.zf) goto L_580761;
    goto L_58074D;
L_58074D:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (f.zf) goto L_58075C;
    goto L_580752;
L_580752:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_58076A;
    goto L_580757;
L_580757:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_580764;
L_58075C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_580764;
L_580761:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_580764:
    { uint32_t t_ = TL32((uint32_t)(0x5A604Cu)); esp -= 4; M32(esp) = 0x58076Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_58076A:
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx + eax + 0x18u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_580793;
L_58077D:
    esp -= 4; M32(esp) = 0x580782u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x58078Du; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_580793:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580799(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580799:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x660930u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5807BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5807BC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5807BC:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6571E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5807C8u; SPILL(); f_566760(c); RELOAD();
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5807CFu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
L_5807DB:
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ebx));
    (void)sub32(ebx, (uint32_t)0x80u, &f);
    if ((f.sf == f.of)) goto L_580833;
    goto L_5807E6;
L_5807E6:
    eax = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x660930u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580847;
    goto L_5807F4;
L_5807F4:
    esp -= 4; M32(esp) = 0x5807F9u; SPILL(); f_58059B(c); RELOAD();
    TS32((uint32_t)(ebx*4 + 0x660930u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_580833;
    goto L_580804;
L_580804:
    TS32((uint32_t)(0x660B30u), (uint32_t)(add32(TL32((uint32_t)(0x660B30u)), (uint32_t)0x40u, &f)));
    edi = (uint32_t)(ebx);
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580816u; SPILL(); f_5806E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x28u), (uint8_t)((uint8_t)0x1u));
L_580830:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
L_580833:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x58083Fu; SPILL(); f_5808C5(c); RELOAD();
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x580846u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
L_580847:
    ecx = (uint32_t)((uint32_t)(eax + 0xC00u));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_580855:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(esi));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_5808BC;
    goto L_58085C;
L_58085C:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_58087C;
    goto L_580862;
L_580862:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x580869u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_580880;
    goto L_58086F;
L_58086F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x580876u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_58087C:
    esi = (uint32_t)(add32(esi, eax, &f));
    goto L_580855;
L_580880:
    esi = (uint32_t)(sub32(esi, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ebx = (uint32_t)(shl32(ebx, (uint8_t)0x6u, &f));
    esi = (uint32_t)((uint32_t)(ebx + eax));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    TS8((uint32_t)(ecx + eax + 0x28u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    TS32((uint32_t)(ecx + eax + 0x18u), (uint32_t)(edi));
    edi = (uint32_t)(esi);
    goto L_580830;
L_5808BC:
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_5807DB;
}

void f_5808C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5808C2:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5808CCu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5808C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5808C5:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5808CCu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5808CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5808CE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_580944;
    goto L_5808DD;
L_5808DD:
    (void)sub32(esi, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_580944;
    goto L_5808E5;
L_5808E5:
    eax = (uint32_t)(esi);
    edi = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + eax + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_580944;
    goto L_580900;
L_580900:
    (void)sub32(TL32((uint32_t)(ebx + eax + 0x18u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_580944;
    goto L_580907;
L_580907:
    esp -= 4; M32(esp) = 0x58090Cu; SPILL(); f_57A016(c); RELOAD();
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_580934;
    goto L_580911;
L_580911:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(sub32(esi, eax, &f));
    if (f.zf) goto L_58092B;
    goto L_580917;
L_580917:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (f.zf) goto L_580926;
    goto L_58091C;
L_58091C:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_580934;
    goto L_580921;
L_580921:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_58092E;
L_580926:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_58092E;
L_58092B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_58092E:
    { uint32_t t_ = TL32((uint32_t)(0x5A604Cu)); esp -= 4; M32(esp) = 0x580934u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_580934:
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x660930u)));
    TS32((uint32_t)(ebx + eax + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + eax + 0x18u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_58095A;
L_580944:
    esp -= 4; M32(esp) = 0x580949u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x580954u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_58095A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58095F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58095F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_580981;
    goto L_58096C;
L_58096C:
    esp -= 4; M32(esp) = 0x580971u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x580979u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_5809C4;
L_580981:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_5809AC;
    goto L_580985;
L_580985:
    (void)sub32(ecx, TL32((uint32_t)(0x660B30u)), &f);
    if (!f.cf) goto L_5809AC;
    goto L_58098D;
L_58098D:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5809AC;
    goto L_5809A6;
L_5809A6:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5809AC:
    esp -= 4; M32(esp) = 0x5809B1u; SPILL(); f_5780EF(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x5809B9u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0x5809C4u; SPILL(); f_56B9BB(c); RELOAD();
L_5809C4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580BAB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580BAB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_580BBA;
    goto L_580BB6;
L_580BB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_580BBA:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x5A937Cu)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(edi*4 + 0x5A9378u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_580BE9;
    goto L_580BD1;
L_580BD1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580BD9u; SPILL(); f_576E2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_580BED;
    goto L_580BDE;
L_580BDE:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_580BED;
    goto L_580BE3;
L_580BE3:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x1Du, &f);
    if ((!f.zf && f.sf == f.of)) goto L_580BED;
    goto L_580BE9;
L_580BE9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_580BEF;
L_580BED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_580BEF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580BF2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_580BF2;
L_5809C9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x76Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, (uint32_t)0x46u, &f);
    if ((f.sf != f.of)) goto L_580B7F;
    goto L_5809F3;
L_5809F3:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.cf && !f.zf)) goto L_580B7F;
    goto L_5809FE;
L_5809FE:
    if (f.cf) goto L_580A0B;
    goto L_580A00;
L_580A00:
    (void)sub32(eax, (uint32_t)0x44Cu, &f);
    if ((!f.cf && !f.zf)) goto L_580B7F;
    goto L_580A0B;
L_580A0B:
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_580B7F;
    goto L_580A17;
L_580A17:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x580A27u; SPILL(); f_580BAB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_580B7F;
    goto L_580A32;
L_580A32:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x17u, &f);
    if ((!f.cf && !f.zf)) goto L_580B7F;
    goto L_580A3C;
L_580A3C:
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x3Bu, &f);
    if ((!f.cf && !f.zf)) goto L_580B7F;
    goto L_580A46;
L_580A46:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x3Bu, &f);
    if ((!f.cf && !f.zf)) goto L_580B7F;
    goto L_580A50;
L_580A50:
    edi = (uint32_t)(TL32((uint32_t)(ebx*4 + 0x5A9374u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580A60u; SPILL(); f_576E2F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_580A6B;
    goto L_580A65;
L_580A65:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_580A6B;
    goto L_580A6A;
L_580A6A:
    edi = (uint32_t)(inc32(edi, &f));
L_580A6B:
    esp -= 4; M32(esp) = 0x580A70u; SPILL(); f_57D6E2(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x580A84u; SPILL(); f_57CF14(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580BA0;
    goto L_580A8D;
L_580A8D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580A96u; SPILL(); f_57CF40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580BA0;
    goto L_580A9F;
L_580A9F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580AA8u; SPILL(); f_57CF6C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580BA0;
    goto L_580AB1;
L_580AB1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580AB7u; SPILL(); f_576DF5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0x15180u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x3Cu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x15180u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(adc32(ecx, edx, &f));
    edx = (uint32_t)((uint32_t)0x1E13380u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    ecx = (uint32_t)(adc32(ecx, edx, &f));
    edx = (uint32_t)((uint32_t)0xE10u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(adc32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), edx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(adc32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(adc32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(adc32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x83941500u, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    edx = (uint32_t)(adc32(edx, M32((uint32_t)(ebp + 0xFFFFFFD4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x1u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    if (f.zf) goto L_580B8F;
    goto L_580B3D;
L_580B3D:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_580B77;
    goto L_580B5B;
L_580B5B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_580B77;
    goto L_580B61;
L_580B61:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580B6Au; SPILL(); f_57D733(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_580B77;
    goto L_580B6F;
L_580B6F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    goto L_580B8F;
L_580B77:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    goto L_580B8F;
L_580B7F:
    esp -= 4; M32(esp) = 0x580B84u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
L_580B8F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x580B9Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_580BA0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580BAAu; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x580BAAu);
    { SPILL(); f_580BAB(c); return; }
L_580BF2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_5809C9;
}

void f_580BFD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580BFD:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580C04u; SPILL(); f_587B0C(c); RELOAD();
    TS32((uint32_t)(0x7E17E4u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_580D11(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580D11:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x660CD4u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_580D3E;
    goto L_580D2E;
L_580D2E:
    { uint32_t v_ = TL32((uint32_t)(0x7E17E0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6044u)); esp -= 4; M32(esp) = 0x580D3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    goto L_580D43;
L_580D3E:
    edi = (uint32_t)((uint32_t)0x57A058u);
L_580D43:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(eax, (uint32_t)0x1Au, &f);
    if ((!f.zf && f.sf == f.of)) goto L_580E70;
    goto L_580D4F;
L_580D4F:
    if (f.zf) goto L_580E64;
    goto L_580D55;
L_580D55:
    (void)sub32(eax, (uint32_t)0xEu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_580E05;
    goto L_580D5E;
L_580D5E:
    if (f.zf) goto L_580DF2;
    goto L_580D64;
L_580D64:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_580DE3;
    goto L_580D6B;
L_580D6B:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_580DDA;
    goto L_580D70;
L_580D70:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x5u, &f));
    if (f.zf) goto L_580DCB;
    goto L_580D75;
L_580D75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_580F19;
    goto L_580D7E;
L_580D7E:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5A93E0u);
L_580D85:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x1u);
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x580DB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x580DB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580F14;
    goto L_580DBB;
L_580DBB:
    esp -= 4; M32(esp) = 0x580DC0u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
    goto L_580F14;
L_580DCB:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5A93E0u);
    goto L_580EDE;
L_580DDA:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5C7F80u);
    goto L_580D85;
L_580DE3:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5C7F80u);
    goto L_580EDE;
L_580DF2:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5A93E8u);
    goto L_580EDE;
L_580E05:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_580E5B;
    goto L_580E0A;
L_580E0A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9u, &f));
    if (f.zf) goto L_580E52;
    goto L_580E0F;
L_580E0F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_580F19;
    goto L_580E18;
L_580E18:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5CEEC0u);
L_580E1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x4u);
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x580E4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x580E4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_580F14;
L_580E52:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x3u);
    goto L_580ED7;
L_580E5B:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5A93E8u);
    goto L_580E1F;
L_580E64:
    fpush(c, 1.0);
L_580E66:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_580F19;
L_580E70:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1Bu, &f));
    if (f.zf) goto L_580ED0;
    goto L_580E75;
L_580E75:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_580EC4;
    goto L_580E7A;
L_580E7A:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x15u, &f));
    if (f.zf) goto L_580EB8;
    goto L_580E7F;
L_580E7F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9u, &f));
    if (f.zf) goto L_580EAC;
    goto L_580E84;
L_580E84:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (f.zf) goto L_580EA0;
    goto L_580E89;
L_580E89:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3ABu, &f));
    if (f.zf) goto L_580E99;
    goto L_580E90;
L_580E90:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_580F19;
    goto L_580E99;
L_580E99:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(eax)));
    goto L_580E66;
L_580EA0:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5A93ECu);
    goto L_580D85;
L_580EAC:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5CEE74u);
    goto L_580D85;
L_580EB8:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5CEEA8u);
    goto L_580D85;
L_580EC4:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5CEEC0u);
    goto L_580D85;
L_580ED0:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x2u);
L_580ED7:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x5CEEC0u);
L_580EDE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(ebp + 0xFFFFFFE4u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    MF64((uint32_t)(ebp + 0xFFFFFFECu)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x580F02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x580F04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580F14;
    goto L_580F09;
L_580F09:
    esp -= 4; M32(esp) = 0x580F0Eu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
L_580F14:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF4u)));
    MF64((uint32_t)(esi)) = ST(0); fpop(c);
L_580F19:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x580F25u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580F29(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580F29:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_580F39;
    goto L_580F35;
L_580F35:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    goto L_580F50;
L_580F39:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_580F42;
    goto L_580F3D;
L_580F3D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_580F42:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_580F4A;
    goto L_580F46;
L_580F46:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_580F50;
L_580F4A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_580F53;
    goto L_580F4E;
L_580F4E:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_580F50:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_580F53:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_580F5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_580F5D:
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
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580F96u; SPILL(); f_58102B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_580FC3;
    goto L_580F9D;
L_580F9D:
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
    esp -= 4; M32(esp) = 0x580FBDu; SPILL(); f_58122E(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_580FC3:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580FCBu; SPILL(); f_580F29(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x580FD3u; SPILL(); f_57A02B(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_581000;
    goto L_580FD7;
L_580FD7:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_581000;
    goto L_580FDB;
L_580FDB:
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, 0.0);
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebx + 0x10u)));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    { uint32_t v_ = TL32((uint32_t)(ebx + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x580FFBu; SPILL(); f_58154E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    goto L_581018;
L_581000:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581006u; SPILL(); f_58151F(c); RELOAD();
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581013u; SPILL(); f_5817DA(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_581018:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x581024u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58102B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58102B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_581058;
    goto L_581042;
L_581042:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_581058;
    goto L_581048;
L_581048:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58104Fu; SPILL(); f_581806(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFF7u), &f));
    goto L_5811E8;
L_581058:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x10u))), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_581071;
    goto L_581061;
L_581061:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581068u; SPILL(); f_581806(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFBu), &f));
    goto L_5811E8;
L_581071:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_581114;
    goto L_58107A;
L_58107A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_581114;
    goto L_581084;
L_581084:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58108Bu; SPILL(); f_581806(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_5810EC;
    goto L_581098;
L_581098:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_5810D6;
    goto L_58109F;
L_58109F:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_5810C0;
    goto L_5810A6;
L_5810A6:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_58110C;
    goto L_5810AA;
L_5810AA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, MF64((uint32_t)(0x5A9560u)));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_58110A;
    goto L_5810BE;
L_5810BE:
    goto L_581108;
L_5810C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_5810FA;
    goto L_5810CE;
L_5810CE:
    fpush(c, MF64((uint32_t)(0x5A9560u)));
    goto L_581108;
L_5810D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_581102;
    goto L_5810E4;
L_5810E4:
    fpush(c, MF64((uint32_t)(0x5A9560u)));
    goto L_58110A;
L_5810EC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_581102;
    goto L_5810FA;
L_5810FA:
    fpush(c, MF64((uint32_t)(0x5A9550u)));
    goto L_58110A;
L_581102:
    fpush(c, MF64((uint32_t)(0x5A9550u)));
L_581108:
    ST(0) = -ST(0);
L_58110A:
    MF64((uint32_t)(ecx)) = ST(0); fpop(c);
L_58110C:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFEu), &f));
    goto L_5811E8;
L_581114:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5811E8;
    goto L_58111D;
L_58111D:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_5811E8;
    goto L_581127;
L_581127:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_581130;
    goto L_58112F;
L_58112F:
    edi = (uint32_t)(inc32(edi, &f));
L_581130:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(ecx)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_5811D5;
    goto L_581144;
L_581144:
    fpush(c, MF64((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x581154u; SPILL(); f_5815F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFA00u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    MF64((uint32_t)(ebp + 0xFFFFFFF0u)) = ST(0);
    fpush(c, 0.0);
    (void)sub32(eax, (uint32_t)0xFFFFFBCEu, &f);
    if ((f.sf == f.of)) goto L_581175;
    goto L_58116E;
L_58116E:
    edi = (uint32_t)(logic32(0, &f));
    ST(1) = ST(1) * ST(0); fpop(c);
    edi = (uint32_t)(inc32(edi, &f));
    goto L_5811CE;
L_581175:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    edx = (uint32_t)(logic32(0, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_581181;
    goto L_581180;
L_581180:
    edx = (uint32_t)(inc32(edx, &f));
L_581181:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)));
    ecx = (uint32_t)((uint32_t)0xFFFFFC03u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_5811C5;
    goto L_58119A;
L_58119A:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_58119F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5811AA;
    goto L_5811A5;
L_5811A5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_5811AA;
    goto L_5811A9;
L_5811A9:
    edi = (uint32_t)(inc32(edi, &f));
L_5811AA:
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if (f.zf) goto L_5811BD;
    goto L_5811B5;
L_5811B5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_5811BD:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_58119F;
    goto L_5811C5;
L_5811C5:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5811CE;
    goto L_5811CC;
L_5811CC:
    ST(0) = -ST(0);
L_5811CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_5811D8;
L_5811D5:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
L_5811D8:
    (void)logic32((uint32_t)(edi & edi), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_5811E5;
    goto L_5811DD;
L_5811DD:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5811E4u; SPILL(); f_581806(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5811E5:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFFDu), &f));
L_5811E8:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_5811FE;
    goto L_5811ED;
L_5811ED:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x10u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_5811FE;
    goto L_5811F3;
L_5811F3:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5811FAu; SPILL(); f_581806(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFFFEFu), &f));
L_5811FE:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58120B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58120B:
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
    esp -= 4; M32(esp) = 0x581229u; SPILL(); f_58122E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58122E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58122E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xC000000Du);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_581264;
    goto L_581259;
L_581259:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xC000008Fu);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | ebx), &f)));
L_581264:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_581275;
    goto L_581269;
L_581269:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xC0000093u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x2u), &f)));
L_581275:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_581286;
    goto L_58127A;
L_58127A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xC0000091u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x4u), &f)));
L_581286:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_581297;
    goto L_58128B;
L_58128B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xC000008Eu);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x8u), &f)));
L_581297:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_5812A8;
    goto L_58129C;
L_58129C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xC0000090u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x4u)) | (uint32_t)0x10u), &f)));
L_5812A8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx + 0x8u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) ^ eax), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx + 0x8u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8u), &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) ^ eax), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx + 0x8u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) ^ eax), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx + 0x8u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) ^ eax), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(ecx + 0x8u))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) ^ eax), &f)));
    esp -= 4; M32(esp) = 0x58130Du; SPILL(); f_581861(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_58131B;
    goto L_581314;
L_581314:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0xCu)) | (uint32_t)0x10u), &f)));
L_58131B:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_581327;
    goto L_581320;
L_581320:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | (uint32_t)0x8u), &f)));
L_581327:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_581333;
    goto L_58132C;
L_58132C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | (uint32_t)0x4u), &f)));
L_581333:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_58133F;
    goto L_581338;
L_581338:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | (uint32_t)0x2u), &f)));
L_58133F:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_58134A;
    goto L_581344;
L_581344:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0xCu)) | ebx), &f)));
L_58134A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_58138A;
    goto L_581355;
L_581355:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_58137E;
    goto L_58135C;
L_58135C:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_58136F;
    goto L_581363;
L_581363:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_581390;
    goto L_581367;
L_581367:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) | (uint32_t)0x3u), &f)));
    goto L_581390;
L_58136F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_58137A:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_581390;
L_58137E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    goto L_58137A;
L_58138A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFFFFFFCu), &f)));
L_581390:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x300u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    if (f.zf) goto L_5813BB;
    goto L_58139B;
L_58139B:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_5813AE;
    goto L_5813A2;
L_5813A2:
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_5813C8;
    goto L_5813A6;
L_5813A6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0xFFFFFFE3u), &f)));
    goto L_5813C8;
L_5813AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE7u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
    goto L_5813C6;
L_5813BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEBu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_5813C6:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_5813C8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ TL32((uint32_t)(eax))), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFE0u), &f));
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) ^ ecx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) | ebx), &f)));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_581413;
    goto L_5813E7;
L_5813E7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20u)) & (uint32_t)0xFFFFFFE1u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, (double)MF32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) | ebx), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) & (uint32_t)0xFFFFFFE1u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ebx)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    goto L_58144D;
L_581413:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE3u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    fpush(c, MF64((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(eax + 0x10u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax + 0x60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x60u)) | ebx), &f)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE3u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    TS32((uint32_t)(ecx + 0x60u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, MF64((uint32_t)(ebx)));
    MF64((uint32_t)(eax + 0x50u)) = ST(0); fpop(c);
L_58144D:
    esp -= 4; M32(esp) = 0x581452u; SPILL(); f_5817C7(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60D8u)); esp -= 4; M32(esp) = 0x581461u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_58146D;
    goto L_58146A;
L_58146A:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFEu), &f)));
L_58146D:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_581476;
    goto L_581473;
L_581473:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFBu), &f)));
L_581476:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_58147F;
    goto L_58147C;
L_58147C:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFF7u), &f)));
L_58147F:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_581488;
    goto L_581485;
L_581485:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFEFu), &f)));
L_581488:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_581491;
    goto L_58148E;
L_58148E:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFDFu), &f)));
L_581491:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)0xFFFFF3FFu);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_5814D5;
    goto L_5814A0;
L_5814A0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5814C7;
    goto L_5814A5;
L_5814A5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5814B7;
    goto L_5814AA;
L_5814AA:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5814D7;
    goto L_5814AF;
L_5814AF:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xC00u), &f)));
    goto L_5814D7;
L_5814B7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFBFFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_5814C3:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_5814D7;
L_5814C7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF7FFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    goto L_5814C3;
L_5814D5:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
L_5814D7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_5814FD;
    goto L_5814E4;
L_5814E4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_5814F2;
    goto L_5814E9;
L_5814E9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_581508;
    goto L_5814EE;
L_5814EE:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & edx), &f)));
    goto L_581508;
L_5814F2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x200u), &f));
    goto L_581506;
L_5814FD:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x300u), &f));
L_581506:
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_581508:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_581516;
    goto L_58150F;
L_58150F:
    fpush(c, (double)MF32((uint32_t)(ecx + 0x50u)));
    MF32((uint32_t)(ebx)) = (float)ST(0); fpop(c);
    goto L_58151B;
L_581516:
    fpush(c, MF64((uint32_t)(ecx + 0x50u)));
    MF64((uint32_t)(ebx)) = ST(0); fpop(c);
L_58151B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58151F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58151F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_581541;
    goto L_58152C;
L_58152C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_58154C;
    goto L_581534;
L_581534:
    esp -= 4; M32(esp) = 0x581539u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581541:
    esp -= 4; M32(esp) = 0x581546u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
L_58154C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58154E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58154E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ecx);
L_58155D:
    (void)sub32(TL32((uint32_t)(eax*8 + 0x5A9458u)), edx, &f);
    if (f.zf) goto L_58156E;
    goto L_581566;
L_581566:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((f.sf != f.of)) goto L_58155D;
    goto L_58156C;
L_58156C:
    goto L_581575;
L_58156E:
    ecx = (uint32_t)(TL32((uint32_t)(eax*8 + 0x5A945Cu)));
L_581575:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5815D1;
    goto L_58157C;
L_58157C:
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
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5815B4u; SPILL(); f_5817DA(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5815BDu; SPILL(); f_57A058(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5815CB;
    goto L_5815C4;
L_5815C4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5815CAu; SPILL(); f_58151F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5815CB:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_5815EC;
L_5815D1:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5815DEu; SPILL(); f_5817DA(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5815E6u; SPILL(); f_58151F(c); RELOAD();
    fpush(c, MF64((uint32_t)(ebp + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_5815EC:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5815F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5815F0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_58160D;
    goto L_581604;
L_581604:
    ST(1) = ST(0); fpop(c);
    edi = (uint32_t)(logic32(0, &f));
    goto L_5816BC;
L_58160D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)(((uint16_t)esi));
    (void)logic32((uint32_t)(eax & (uint32_t)0x7FF0u), &f);
    if (!f.zf) goto L_581698;
    goto L_58161C;
L_58161C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_58162E;
    goto L_58162A;
L_58162A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_581698;
    goto L_58162E;
L_58162E:
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    edi = (uint32_t)((uint32_t)0xFFFFFC03u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.zf) goto L_581641;
    goto L_58163C;
L_58163C:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_581643;
L_581641:
    eax = (uint32_t)(logic32(0, &f));
L_581643:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xEu)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_581668;
    goto L_581649;
L_581649:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.sf) goto L_581658;
    goto L_581652;
L_581652:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(ecx);
L_581658:
    edx = (uint32_t)(add32(edx, edx, &f));
    edi = (uint32_t)(dec32(edi, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xEu)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_581649;
    goto L_581661;
L_581661:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
L_581668:
    ecx = (uint32_t)((uint32_t)0xFFEFu);
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)ecx)), &f));
    M16((uint32_t)(ebp + 0xEu)) = (uint16_t)(((uint16_t)esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_581684;
    goto L_581678;
L_581678:
    eax = (uint32_t)((uint32_t)0x8000u);
    esi = (esi & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)esi) | ((uint16_t)eax)), &f));
    M16((uint32_t)(ebp + 0xEu)) = (uint16_t)(((uint16_t)esi));
L_581684:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x581693u; SPILL(); f_5816C4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_5816BB;
L_581698:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x5816A6u; SPILL(); f_5816C4(c); RELOAD();
    edi = (uint32_t)(((uint16_t)esi));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x7FFu), &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x3FEu, &f));
L_5816BB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5816BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5816C4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5816C4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x800Fu), &f));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(ecx + 0x3FEu));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    M16((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint16_t)(((uint16_t)ecx));
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5816F3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5816F3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x7FF00000u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (!f.zf) goto L_58170B;
    goto L_581704;
L_581704:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58171D;
    goto L_581708;
L_581708:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58170B:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0xFFF00000u, &f);
    if (!f.zf) goto L_58171D;
    goto L_581714;
L_581714:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58171D;
    goto L_581718;
L_581718:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_58171A:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58171D:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    edx = (uint32_t)((uint32_t)0x7FF8u);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)edx)), &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_581732;
    goto L_58172E;
L_58172E:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_58171A;
L_581732:
    edx = (uint32_t)((uint32_t)0x7FF0u);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.zf) goto L_58174D;
    goto L_58173C;
L_58173C:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0x7FFFFu), &f);
    if (!f.zf) goto L_581749;
    goto L_581745;
L_581745:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_58174D;
    goto L_581749;
L_581749:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_58171A;
L_58174D:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_581751(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581751:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58175Du; SPILL(); f_566760(c); RELOAD();
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_5817C1;
    goto L_581766;
L_581766:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_5817B7;
    goto L_58176D;
L_58176D:
    (void)sub32(TL32((uint32_t)(0x659674u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5817B7;
    goto L_581776;
L_581776:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    goto L_5817AE;
L_5817AE:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_5817C1;
L_5817B7:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFBFu), &f));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
L_5817C1:
    esp -= 4; M32(esp) = 0x5817C6u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_581780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581780:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xC0000005u, &f);
    if (f.zf) goto L_581798;
    goto L_58178D;
L_58178D:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xC000001Du, &f);
    if (f.zf) goto L_581798;
    goto L_581795;
L_581795:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_581798:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_58179C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58179C:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(0x659674u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x659674u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0x8u)) & (uint32_t)0xFFFFFFBFu), &f)));
    c->mxcsr = M32((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    goto L_5817C1;
L_5817C1:
    esp -= 4; M32(esp) = 0x5817C6u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_5817C7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5817C7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5817DA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5817DA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = c->fpu_cw;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(~ecx);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) & M16((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xCu))), &f));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)ecx) | ((uint16_t)eax)), &f));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)ecx));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_581806(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581806:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_581820;
    goto L_581816;
L_581816:
    fpush(c, f80_load((uint32_t)(0x5A9570u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
L_581820:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_581835;
    goto L_581825;
L_581825:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    fpush(c, f80_load((uint32_t)(0x5A9570u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
L_581835:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_581844;
    goto L_58183A;
L_58183A:
    fpush(c, f80_load((uint32_t)(0x5A957Cu)));
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
L_581844:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_581852;
    goto L_581849;
L_581849:
    fpush(c, 0.0);
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    ST(0) = ST(0); fpop(c);
L_581852:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_58185D;
    goto L_581857;
L_581857:
    fpush(c, M_PI);
    MF64((uint32_t)(ebp + 0xFFFFFFF4u)) = ST(0); fpop(c);
L_58185D:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_581861(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581861:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    eax = (uint32_t)((uint32_t)(int16_t)M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_581873(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581873:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657260u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58187Fu; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58188Du; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x660CE0u))), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x5818B4u; SPILL(); f_5818C1(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5818BBu; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_5818BE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5818BE:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5818CBu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5818C1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5818C1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(ecx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5818CBu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5818CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5818CD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5818F1u; SPILL(); f_581873(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5818F5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5818F5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_581930;
    goto L_581903;
L_581903:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_58191B;
    goto L_581908;
L_581908:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9u, &f));
    if (f.zf) goto L_581929;
    goto L_58190D;
L_58190D:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_581922;
    goto L_581912;
L_581912:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_58191B;
    goto L_581917;
L_581917:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58191B:
    eax = (uint32_t)((uint32_t)0x660CE0u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581922:
    eax = (uint32_t)((uint32_t)0x660CDCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581929:
    eax = (uint32_t)((uint32_t)0x660CE4u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581930:
    eax = (uint32_t)((uint32_t)0x660CD8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_581937(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581937:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(0x5A7FE0u)) * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_58195B;
    goto L_58194C;
L_58194C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_58194F:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_58195D;
    goto L_581954;
L_581954:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_58194F;
    goto L_58195B;
L_58195B:
    eax = (uint32_t)(logic32(0, &f));
L_58195D:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58195F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58195F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581970u; SPILL(); f_5818CD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_581976(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581976:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x660CD8u);
    esp -= 4; M32(esp) = 0x581988u; SPILL(); f_56B7C0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x660CDCu);
    esp -= 4; M32(esp) = 0x581995u; SPILL(); f_56B7C0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x660CE0u);
    esp -= 4; M32(esp) = 0x5819A2u; SPILL(); f_56B7C0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x660CE4u);
    esp -= 4; M32(esp) = 0x5819AFu; SPILL(); f_56B7C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5819B1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5819B1:
    esp -= 4; M32(esp) = 0x5819B6u; SPILL(); f_57AC7A(c); RELOAD();
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_5819BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5819BA:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657240u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5819C6u; SPILL(); f_587FF0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & ebx), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    TS8((uint32_t)(ebp + 0xFFFFFFE3u), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(esi, edi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5819F5;
    goto L_5819DD;
L_5819DD:
    if (f.zf) goto L_581A14;
    goto L_5819DF;
L_5819DF:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_581A09;
    goto L_5819E7;
L_5819E7:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_581A14;
    goto L_5819ED;
L_5819ED:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_581A3F;
    goto L_5819F3;
L_5819F3:
    goto L_581A09;
L_5819F5:
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if (f.zf) goto L_581A14;
    goto L_5819FA;
L_5819FA:
    (void)sub32(esi, (uint32_t)0xFu, &f);
    if (f.zf) goto L_581A09;
    goto L_5819FF;
L_5819FF:
    (void)sub32(esi, (uint32_t)0x14u, &f);
    if ((f.zf || f.sf != f.of)) goto L_581A3F;
    goto L_581A04;
L_581A04:
    (void)sub32(esi, (uint32_t)0x16u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_581A3F;
    goto L_581A09;
L_581A09:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581A0Fu; SPILL(); f_5818F5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_581A59;
L_581A14:
    esp -= 4; M32(esp) = 0x581A19u; SPILL(); f_57ACFE(c); RELOAD();
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_581A2A;
    goto L_581A22;
L_581A22:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_581BBC;
L_581A2A:
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581A32u; SPILL(); f_581937(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_581A51;
    goto L_581A3F;
L_581A3F:
    esp -= 4; M32(esp) = 0x581A44u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x581A4Fu; SPILL(); f_56B9BB(c); RELOAD();
    goto L_581A22;
L_581A51:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    TS8((uint32_t)(ebp + 0xFFFFFFE3u), (uint8_t)(((uint8_t)ecx)));
L_581A59:
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)) & (uint32_t)0x0u), &f)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_581A6F;
    goto L_581A64;
L_581A64:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581A6Bu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE3u)));
L_581A6F:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(ebp + 0xFFFFFFE2u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_581A96;
    goto L_581A82;
L_581A82:
    edx = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ TL32((uint32_t)(eax))), &f));
    edx = (uint32_t)(ror32(edx, ((uint8_t)ecx), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE3u)));
    goto L_581A98;
L_581A96:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
L_581A98:
    eax = (uint32_t)(edx);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(edx));
    TS8((uint32_t)(ebp + 0xFFFFFFE2u), (uint8_t)(((uint8_t)edx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_581B3D;
    goto L_581AB3;
L_581AB3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_581ACA;
    goto L_581AB7;
L_581AB7:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_581AC3;
    goto L_581ABB;
L_581ABB:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581AC2u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_581AC3:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581ACAu; SPILL(); f_579288(c); RELOAD();
L_581ACA:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_581AD8;
    goto L_581ACE;
L_581ACE:
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if (f.zf) goto L_581AD8;
    goto L_581AD3;
L_581AD3:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_581AFB;
    goto L_581AD8;
L_581AD8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx + 0x4u)) & (uint32_t)0x0u), &f)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_581B21;
    goto L_581AE6;
L_581AE6:
    esp -= 4; M32(esp) = 0x581AEBu; SPILL(); f_5819B1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x581AF5u; SPILL(); f_5819B1(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8Cu));
L_581AFB:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_581B21;
    goto L_581AFF;
L_581AFF:
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(0x5A7FE4u)) * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ebx)), &f));
    { int64_t r_ = (int64_t)(int32_t)TL32((uint32_t)(0x5A7FE8u)) * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, eax, &f));
L_581B11:
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_581B3D;
    goto L_581B18;
L_581B18:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    goto L_581B11;
L_581B21:
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ror32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ TL32((uint32_t)(0x6592CCu))), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_581B3D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x581B49u; SPILL(); f_581B7A(c); RELOAD();
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFC8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_581BBA;
    goto L_581B4F;
L_581B4F:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_581B89;
    goto L_581B53;
L_581B53:
    esp -= 4; M32(esp) = 0x581B58u; SPILL(); f_57AC7A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x581B65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = 0x581B68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_581B96;
L_581B89:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x581B93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = 0x581B96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_581B96:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_581BA5;
    goto L_581B9B;
L_581B9B:
    (void)sub32(esi, (uint32_t)0xBu, &f);
    if (f.zf) goto L_581BA5;
    goto L_581BA0;
L_581BA0:
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_581BBA;
    goto L_581BA5;
L_581BA5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_581BBA;
    goto L_581BAF;
L_581BAF:
    esp -= 4; M32(esp) = 0x581BB4u; SPILL(); f_57AC7A(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_581BBA:
    eax = (uint32_t)(logic32(0, &f));
L_581BBC:
    esp -= 4; M32(esp) = 0x581BC1u; SPILL(); f_588039(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_581B6B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581B6B:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE2u)));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(eax));
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_581B88;
    goto L_581B80;
L_581B80:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581B87u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_581B88:
    esp += 4; SPILL(); return;
}

void f_581B7A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581B7A:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFFE3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_581B88;
    goto L_581B80;
L_581B80:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581B87u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_581B88:
    esp += 4; SPILL(); return;
}

void f_581BC2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581BC2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)eax), &f);
    if (f.zf) goto L_581C87;
    goto L_581BD9;
L_581BD9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x581BE4u; SPILL(); f_56842F(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xA8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_581C12;
    goto L_581BF1;
L_581BF1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_581C0A;
    goto L_581BFD;
L_581BFD:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(add16(((uint16_t)ecx), (uint16_t)0x20u, &f));
    eax = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(((uint16_t)eax));
L_581C0A:
    eax = (uint32_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_581C31;
L_581C12:
    edx = (uint32_t)((uint32_t)0x100u);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    (void)sub16(M16((uint32_t)(ebp + 0x8u)), ((uint16_t)edx), &f);
    if (!f.cf) goto L_581C4F;
    goto L_581C1F;
L_581C1F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581C27u; SPILL(); f_57F26E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_581C36;
    goto L_581C2D;
L_581C2D:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
L_581C31:
    eax = (uint32_t)(((uint16_t)eax));
    goto L_581C47;
L_581C36:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
L_581C47:
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_581C6B;
L_581C4F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581C60u; SPILL(); f_58653D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_581C73;
    goto L_581C67;
L_581C67:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
L_581C6B:
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_581C77;
L_581C73:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
L_581C77:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_581C87;
    goto L_581C7D;
L_581C7D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_581C87:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_581C8B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581C8B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0x20u, &f);
L_581CB0:
    if (!f.cf) goto L_581D64;
    goto L_581CB6;
L_581CB6:
    M8((uint32_t)(ebp + eax + 0xFFFFFFDCu)) = (uint8_t)((uint8_t)0x0u);
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.sf != f.of)) goto L_581CB0;
    goto L_581CC1;
L_581CC1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_581CC2:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    edx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x7u), &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFFDCu)));
    f.cf = (eax >> (edx & 31)) & 1;
    eax = (uint32_t)(eax | (1u << (edx & 31)));
    edi = (uint32_t)(inc32(edi, &f));
    M8((uint32_t)(ebp + ecx + 0xFFFFFFDCu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_581CC2;
    goto L_581CE0;
L_581CE0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_581CE9;
    goto L_581CE4;
L_581CE4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_581CE9:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + edx + 0xFFFFFFDCu)) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_581D1E;
    goto L_581CFF;
L_581CFF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
L_581D01:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_581D1E;
    goto L_581D05;
L_581D05:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    edx = (uint32_t)(((uint8_t)ebx));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + edx + 0xFFFFFFDCu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_581D01;
    goto L_581D1E;
L_581D1E:
    edi = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_581D3A;
L_581D23:
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + edx + 0xFFFFFFDCu)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_581D41;
    goto L_581D39;
L_581D39:
    esi = (uint32_t)(inc32(esi, &f));
L_581D3A:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_581D23;
    goto L_581D3F;
L_581D3F:
    goto L_581D45;
L_581D41:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    esi = (uint32_t)(inc32(esi, &f));
L_581D45:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esi = (uint32_t)(sub32(esi, edi, &f));
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(sbb32(esi, esi, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x581D60u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581D64:
    esp -= 4; M32(esp) = 0x581D69u; SPILL(); f_565D09(c); RELOAD();
    SPILL(); rt_int3(c, 0x581D69u);
    { SPILL(); rt_call(c, 0x581D6Au); return; }
}

void f_581D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_581DCA;
    goto L_581D7D;
L_581D7D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_581D8C:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_581DBB;
    goto L_581D94;
L_581D94:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_581DBB;
    goto L_581D98;
L_581D98:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_581DA8;
    goto L_581DA2;
L_581DA2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_581DA8;
    goto L_581DA6;
L_581DA6:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_581DA8:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_581DB2;
    goto L_581DAC;
L_581DAC:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_581DB2;
    goto L_581DB0;
L_581DB0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_581DB2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_581DC1;
    goto L_581DB6;
L_581DB6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_581D8C;
    goto L_581DBB;
L_581DBB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_581DCA;
    goto L_581DC1;
L_581DC1:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_581DCA;
    goto L_581DC8;
L_581DC8:
    ecx = (uint32_t)(neg32(ecx, &f));
L_581DCA:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_581DD1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581DD1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_581DE3;
    goto L_581DDE;
L_581DDE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581DE3:
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_581FB6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_581FB6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x2u));
L_581FC6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_581FC6;
    goto L_581FD1;
L_581FD1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.cf || f.zf)) goto L_581FEA;
    goto L_581FE5;
L_581FE5:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_582041;
L_581FEA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581FF8u; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_582012;
    goto L_582000;
L_582000:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58200Bu; SPILL(); f_56C24E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582047;
    goto L_582012;
L_582012:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    eax = (uint32_t)((uint32_t)(esi + edi*2));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582024u; SPILL(); f_56C24E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582047;
    goto L_58202B;
L_58202B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582034u; SPILL(); f_58222F(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x58203Du; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_582041:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582047:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582053u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x582053u);
    { SPILL(); f_582054(c); return; }
}

void f_582054(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582054:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x260u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDA8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)((uint32_t)0x2Fu);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_5820A6;
L_58208D:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFDA4u)), &f);
    if (f.zf) goto L_5820AA;
    goto L_582099;
L_582099:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (f.zf) goto L_5820AA;
    goto L_58209E;
L_58209E:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (f.zf) goto L_5820AA;
    goto L_5820A3;
L_5820A3:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
L_5820A6:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_58208D;
    goto L_5820AA;
L_5820AA:
    esi = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)sub16(((uint16_t)esi), ((uint16_t)edi), &f);
    if (!f.zf) goto L_5820CC;
    goto L_5820B2;
L_5820B2:
    eax = (uint32_t)((uint32_t)(ebx + 0x2u));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_5820CC;
    goto L_5820B9;
L_5820B9:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5820C4u; SPILL(); f_581FB6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_582153;
L_5820CC:
    { uint32_t v_ = 0x2Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_5820EC;
    goto L_5820D8;
L_5820D8:
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_5820EC;
    goto L_5820E0;
L_5820E0:
    { uint32_t v_ = 0x3Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if (f.zf) goto L_5820EC;
    goto L_5820E8;
L_5820E8:
    eax = (uint32_t)(edi);
    goto L_5820EF;
L_5820EC:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_5820EF:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = 0x250u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFDA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582115u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6040u)); esp -= 4; M32(esp) = 0x58212Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_582164;
    goto L_582131;
L_582131:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582140u; SPILL(); f_581FB6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_582143:
    edi = (uint32_t)(eax);
L_582145:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_582151;
    goto L_58214A;
L_58214A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A611Cu)); esp -= 4; M32(esp) = 0x582151u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_582151:
    eax = (uint32_t)(edi);
L_582153:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x582160u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582164:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_58217B:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFDD8u)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_58219F;
    goto L_582184;
L_582184:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFDDAu)), ((uint16_t)edi), &f);
    if (f.zf) goto L_5821BA;
    goto L_58218D;
L_58218D:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFDDAu)), ((uint16_t)eax), &f);
    if (!f.zf) goto L_58219F;
    goto L_582196;
L_582196:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFDDCu)), ((uint16_t)edi), &f);
    if (f.zf) goto L_5821BA;
    goto L_58219F;
L_58219F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFDA4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5821B3u; SPILL(); f_581FB6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582143;
    goto L_5821BA;
L_5821BA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A603Cu)); esp -= 4; M32(esp) = 0x5821C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    if (!f.zf) goto L_58217B;
    goto L_5821D5;
L_5821D5:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDA0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_582145;
    goto L_5821EF;
L_5821EF:
    { uint32_t v_ = 0x581DD1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edx + ecx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582202u; SPILL(); f_577330(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_582145;
}

void f_58220A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58220A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_58221F;
L_582214:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58221Bu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_58221F:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if (!f.zf) goto L_582214;
    goto L_582224;
L_582224:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58222Bu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58222F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58222F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x58223Du; SPILL(); f_582264(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_582250;
    goto L_582243;
L_582243:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58224Bu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    goto L_58225E;
L_582250:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x4u, &f)));
    eax = (uint32_t)(logic32(0, &f));
L_58225E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_582264(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582264:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edi, &f);
    if (f.zf) goto L_582276;
    goto L_582272;
L_582272:
    eax = (uint32_t)(logic32(0, &f));
    goto L_5822E8;
L_582276:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5822A6;
    goto L_58227B;
L_58227B:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582284u; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x58228Du; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58229B;
    goto L_582296;
L_582296:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_5822E8;
L_58229B:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_582272;
L_5822A6:
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(esi)), &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x2u, &f));
    (void)sub32(edi, (uint32_t)0x7FFFFFFFu, &f);
    if ((!f.cf && !f.zf)) goto L_582296;
    goto L_5822B3;
L_5822B3:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edi + edi));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5822C1u; SPILL(); f_582FD4(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5822CD;
    goto L_5822C8;
L_5822C8:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_5822DD;
L_5822CD:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(eax + edi*4));
    eax = (uint32_t)((uint32_t)(eax + ebx*4));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    esi = (uint32_t)(logic32(0, &f));
L_5822DD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5822E4u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5822E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5822EB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5822EB;
L_581DE9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_581E1F;
    goto L_581E09;
L_581E09:
    esp -= 4; M32(esp) = 0x581E0Eu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x581E18u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_581F9A;
L_581E1F:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi)), ecx, &f);
    if (f.zf) goto L_581E9A;
    goto L_581E39;
L_581E39:
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = 0x3Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581E58u; SPILL(); f_580556(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_581E72;
    goto L_581E5E;
L_581E5E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581E6Du; SPILL(); f_581FB6(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_581E81;
L_581E72:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581E7Eu; SPILL(); f_582054(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_581E81:
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_581F8E;
    goto L_581E8B;
L_581E8B:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi)), ecx, &f);
    if (!f.zf) goto L_581E39;
    goto L_581E94;
L_581E94:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_581E9A:
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    (void)sub32(ebx, edi, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    if (f.zf) goto L_581EF7;
    goto L_581EBF;
L_581EBF:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(edi);
L_581EC4:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_581ECC:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (!f.zf) goto L_581ECC;
    goto L_581ED8;
L_581ED8:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_581EC4;
    goto L_581EEE;
L_581EEE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_581EF7:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581F02u; SPILL(); f_579591(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_581F10;
    goto L_581F0B;
L_581F0B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_581F87;
L_581F10:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_581F7E;
    goto L_581F22;
L_581F22:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
L_581F29:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_581F31:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (!f.zf) goto L_581F31;
    goto L_581F3D;
L_581F3D:
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFD0u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581F5Eu; SPILL(); f_56C24E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_581FA9;
    goto L_581F65;
L_581F65:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + edi), (uint32_t)(edx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)((uint32_t)(edx + eax*2));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_581F29;
    goto L_581F7E;
L_581F7E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(eax);
L_581F87:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581F8Du; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_581F8E:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x581F96u; SPILL(); f_58220A(c); RELOAD();
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_581F9A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x581FA5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_581FA9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x581FB5u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x581FB5u);
    { SPILL(); f_581FB6(c); return; }
L_5822EB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_581DE9;
}

void f_5822F6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5822F6:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6572A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582302u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58230Cu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x582319u; SPILL(); f_582361(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x582325u; SPILL(); f_58232D(c); RELOAD();
    esp -= 4; M32(esp) = 0x58232Au; SPILL(); f_5667A6(c); RELOAD();
    esp += 16; SPILL(); return;
}

void f_58232D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58232D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582337u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582339(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582339:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58235Du; SPILL(); f_5822F6(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582361(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582361:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(0x660CECu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(0x660CF0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x21Cu)));
    TS32((uint32_t)(0x660CE8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x660CF4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5823AFu; SPILL(); f_582A81(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x101u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x659778u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5823CBu; SPILL(); f_582A81(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)0x100u);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x119u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x659880u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5823E9u; SPILL(); f_582A81(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x659BA0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x30u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = ecx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ecx = (uint32_t)(o_); }
    if (!f.zf) goto L_58240D;
    goto L_5823FA;
L_5823FA:
    eax = (uint32_t)(TL32((uint32_t)(0x659BA0u)));
    (void)sub32(eax, (uint32_t)0x659980u, &f);
    if (f.zf) goto L_58240D;
    goto L_582406;
L_582406:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58240Cu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58240D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    TS32((uint32_t)(0x659BA0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t la_ = (uint32_t)(eax); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582425(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582425:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3A4u, &f));
    if (f.zf) goto L_58245C;
    goto L_582434;
L_582434:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_582455;
    goto L_582439;
L_582439:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xDu, &f));
    if (f.zf) goto L_58244E;
    goto L_58243E;
L_58243E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_582447;
    goto L_582443;
L_582443:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582447:
    eax = (uint32_t)(TL32((uint32_t)(0x5A9594u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58244E:
    eax = (uint32_t)(TL32((uint32_t)(0x5A9590u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582455:
    eax = (uint32_t)(TL32((uint32_t)(0x5A958Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58245C:
    eax = (uint32_t)(TL32((uint32_t)(0x5A9588u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582463(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582463:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582475u; SPILL(); f_56842F(c); RELOAD();
    TS32((uint32_t)(0x660D00u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x660D00u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_582496;
    goto L_582484;
L_582484:
    TS32((uint32_t)(0x660D00u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x5A6028u)); esp -= 4; M32(esp) = 0x582494u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5824C2;
L_582496:
    (void)sub32(eax, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_5824AD;
    goto L_58249B;
L_58249B:
    TS32((uint32_t)(0x660D00u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x5A608Cu)); esp -= 4; M32(esp) = 0x5824ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_5824C2;
L_5824AD:
    (void)sub32(eax, (uint32_t)0xFFFFFFFCu, &f);
    if (!f.zf) goto L_5824C2;
    goto L_5824B2;
L_5824B2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(0x660D00u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_5824C2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5824D2;
    goto L_5824C8;
L_5824C8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_5824D2:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5824D6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5824D6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5824F2u; SPILL(); f_567AD0(c); RELOAD();
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edi));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x21Cu), (uint32_t)(edi));
    ecx = (uint32_t)((uint32_t)0x101u);
    edi = (uint32_t)((uint32_t)(ebx + 0xCu));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    edi = (uint32_t)((uint32_t)0x659980u);
    edi = (uint32_t)(sub32(edi, ebx, &f));
L_582515:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + esi)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_582515;
    goto L_582520;
L_582520:
    ecx = (uint32_t)((uint32_t)(ebx + 0x119u));
    edx = (uint32_t)((uint32_t)0x100u);
L_58252B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + edi)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_58252B;
    goto L_582536;
L_582536:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58253B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58253B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x720u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8E8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6024u)); esp -= 4; M32(esp) = 0x582566u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_582665;
    goto L_582575;
L_582575:
    eax = (uint32_t)(ebx);
L_582577:
    M8((uint32_t)(ebp + eax + 0xFFFFFEFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_582577;
    goto L_582583;
L_582583:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFF8EEu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFF8EEu));
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x20u);
    goto L_5825B7;
L_582598:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_5825AE;
L_5825A1:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_5825B2;
    goto L_5825A5;
L_5825A5:
    M8((uint32_t)(ebp + eax + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x20u);
    eax = (uint32_t)(inc32(eax, &f));
L_5825AE:
    (void)sub32(eax, edx, &f);
    if ((f.cf || f.zf)) goto L_5825A1;
    goto L_5825B2;
L_5825B2:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
L_5825B7:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_582598;
    goto L_5825BB;
L_5825BB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFF8FCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5825D6u; SPILL(); f_58348F(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x21Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5825F7u; SPILL(); f_57A8BD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x21Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58261Fu; SPILL(); f_57A8BD(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    ecx = (uint32_t)(ebx);
L_582624:
    eax = (uint32_t)(M16((uint32_t)(ebp + ecx*2 + 0xFFFFF8FCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_58263E;
    goto L_582630;
L_582630:
    TS8((uint32_t)(esi + ecx + 0x19u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x19u)) | (uint8_t)0x10u), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFDFCu)));
    goto L_58264E;
L_58263E:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_582657;
    goto L_582642;
L_582642:
    TS8((uint32_t)(esi + ecx + 0x19u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x19u)) | (uint8_t)0x20u), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + ecx + 0xFFFFFCFCu)));
L_58264E:
    TS8((uint32_t)(esi + ecx + 0x119u), (uint8_t)(((uint8_t)eax)));
    goto L_58265E;
L_582657:
    TS8((uint32_t)(esi + ecx + 0x119u), (uint8_t)(((uint8_t)ebx)));
L_58265E:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_582624;
    goto L_582663;
L_582663:
    goto L_5826BE;
L_582665:
    { uint32_t v_ = 0xFFFFFF9Fu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esi + 0x119u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFF8E0u)) = (uint32_t)(eax);
L_582678:
    edx = (uint32_t)(add32(edx, ecx, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFF8E4u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_582694;
    goto L_58268A;
L_58268A:
    TS8((uint32_t)(esi + ecx + 0x19u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x19u)) | (uint8_t)0x10u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    goto L_5826A7;
L_582694:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFF8E4u)), (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_5826AB;
    goto L_58269D;
L_58269D:
    eax = (uint32_t)((uint32_t)(esi + ecx));
    TS8((uint32_t)(eax + 0x19u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x19u)) | (uint8_t)0x20u), &f)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
L_5826A7:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)eax)));
    goto L_5826AD;
L_5826AB:
    TS8((uint32_t)(edx), (uint8_t)(((uint8_t)ebx)));
L_5826AD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFF8E0u)));
    edx = (uint32_t)((uint32_t)(esi + 0x119u));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_582678;
    goto L_5826BE;
L_5826BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5826CBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5826CF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5826CF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    esp -= 4; M32(esp) = 0x5826DCu; SPILL(); f_57AC7A(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5826E4u; SPILL(); f_5827EE(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5826ECu; SPILL(); f_582463(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (!f.zf) goto L_5826FF;
    goto L_5826FB;
L_5826FB:
    eax = (uint32_t)(logic32(0, &f));
    goto L_582752;
L_5826FF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58270Cu; SPILL(); f_57A4C4(c); RELOAD();
    edi = (uint32_t)(eax);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_582744;
    goto L_582716;
L_582716:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)0x88u);
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x582731u; SPILL(); f_582890(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_582756;
    goto L_582739;
L_582739:
    esp -= 4; M32(esp) = 0x58273Eu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_582744:
    esi = (uint32_t)(ebx);
L_582746:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58274Cu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_582752:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582756:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_582761;
    goto L_58275C;
L_58275C:
    esp -= 4; M32(esp) = 0x582761u; SPILL(); f_57A2D7(c); RELOAD();
L_582761:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t s_ = ebx; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(eax)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); ebx = (uint32_t)(o_); }
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_582783;
    goto L_58276E;
L_58276E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x48u)), (uint32_t)0x659980u, &f);
    if (f.zf) goto L_582783;
    goto L_58277A;
L_58277A:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582782u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_582783:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x350u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_582746;
    goto L_58279F;
L_58279F:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x659C00u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_582746;
    goto L_5827A8;
L_5827A8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5827B9u; SPILL(); f_582339(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_582746;
    goto L_5827C1;
L_5827C1:
    eax = (uint32_t)(TL32((uint32_t)(0x659BA0u)));
    TS32((uint32_t)(0x659494u), (uint32_t)(eax));
    goto L_582746;
}

void f_5827D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5827D0:
    (void)sub8(TL8((uint32_t)(0x660D04u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5827EB;
    goto L_5827D9;
L_5827D9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5827E2u; SPILL(); f_5826CF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(0x660D04u), (uint8_t)((uint8_t)0x1u));
L_5827EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_5827EE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5827EE:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657280u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5827FAu; SPILL(); f_566760(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x582804u; SPILL(); f_57AC7A(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x659C00u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x350u)) & ecx), &f);
    if (f.zf) goto L_582825;
    goto L_582814;
L_582814:
    (void)sub32(TL32((uint32_t)(edi + 0x4Cu)), esi, &f);
    if (f.zf) goto L_582825;
    goto L_582819;
L_582819:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
L_58281C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_582888;
    goto L_582820;
L_582820:
    esp -= 4; M32(esp) = 0x582825u; SPILL(); f_577978(c); RELOAD();
L_582825:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58282Cu; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x659BA0u)), &f);
    if (f.zf) goto L_58286E;
    goto L_58283E;
L_58283E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_58285A;
    goto L_582842;
L_582842:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(esi)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    if (!f.zf) goto L_58285A;
    goto L_58284B;
L_58284B:
    (void)sub32(esi, (uint32_t)0x659980u, &f);
    if (f.zf) goto L_58285A;
    goto L_582853;
L_582853:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582859u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58285A:
    eax = (uint32_t)(TL32((uint32_t)(0x659BA0u)));
    TS32((uint32_t)(edi + 0x48u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(0x659BA0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t la_ = (uint32_t)(esi); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_58286E:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x58287Au; SPILL(); f_58287F(c); RELOAD();
    goto L_58281C;
L_582888:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x58288Fu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_58287C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58287C:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582886u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58287F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58287F:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582886u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582890:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0x5828AFu; SPILL(); f_582463(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_5828C4;
    goto L_5828B6;
L_5828B6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5828BCu; SPILL(); f_5824D6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    goto L_582A71;
L_5828C4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_5828CE:
    (void)sub32(TL32((uint32_t)(eax + 0x659688u)), ebx, &f);
    if (f.zf) goto L_5829C4;
    goto L_5828DA;
L_5828DA:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xF0u, &f);
    if (f.cf) goto L_5828CE;
    goto L_5828E8;
L_5828E8:
    (void)sub32(ebx, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_5829BC;
    goto L_5828F4;
L_5828F4:
    (void)sub32(ebx, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_5829BC;
    goto L_582900;
L_582900:
    eax = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A602Cu)); esp -= 4; M32(esp) = 0x58290Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5829BC;
    goto L_582912;
L_582912:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6024u)); esp -= 4; M32(esp) = 0x58291Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5829A9;
    goto L_582925;
L_582925:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582934u; SPILL(); f_567AD0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x21Cu), (uint32_t)(edi));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_582999;
    goto L_582948;
L_582948:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEEu));
    if (f.zf) goto L_582972;
    goto L_582951;
L_582951:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_582972;
    goto L_582958;
L_582958:
    edx = (uint32_t)(((uint8_t)ecx));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    goto L_582966;
L_582960:
    TS8((uint32_t)(esi + ecx + 0x19u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x19u)) | (uint8_t)0x4u), &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
L_582966:
    (void)sub32(ecx, edx, &f);
    if ((f.cf || f.zf)) goto L_582960;
    goto L_58296A;
L_58296A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_582951;
    goto L_582972;
L_582972:
    eax = (uint32_t)((uint32_t)(esi + 0x1Au));
    ecx = (uint32_t)((uint32_t)0xFEu);
L_58297A:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x8u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_58297A;
    goto L_582983;
L_582983:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58298Bu; SPILL(); f_582425(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x21Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ebx));
    goto L_58299C;
L_582999:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_58299C:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(esi + 0xCu));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_582A67;
L_5829A9:
    (void)sub32(TL32((uint32_t)(0x660D00u)), edi, &f);
    if (f.zf) goto L_5829BC;
    goto L_5829B1;
L_5829B1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5829B7u; SPILL(); f_5824D6(c); RELOAD();
    goto L_582A6D;
L_5829BC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_582A70;
L_5829C4:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5829D3u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { int64_t r_ = (int64_t)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFE4u)) * (int32_t)(uint32_t)0x30u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(eax + 0x659698u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_5829E6:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(eax);
    if (f.zf) goto L_582A22;
    goto L_5829ED;
L_5829ED:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_582A1F;
    goto L_5829F4;
L_5829F4:
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_582A13;
L_5829FC:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_582A17;
    goto L_582A04;
L_582A04:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x659680u)));
    TS8((uint32_t)(esi + edx + 0x19u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + edx + 0x19u)) | ((uint8_t)eax)), &f)));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
L_582A13:
    (void)sub32(edx, eax, &f);
    if ((f.cf || f.zf)) goto L_5829FC;
    goto L_582A17;
L_582A17:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5829ED;
    goto L_582A1F;
L_582A1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_582A22:
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_5829E6;
    goto L_582A2E;
L_582A2E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x582A3Eu; SPILL(); f_582425(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x21Cu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(eax + 0x65968Cu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_582A56:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)((uint32_t)(edx + 0x2u));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2u));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_582A56;
    goto L_582A67;
L_582A67:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582A6Du; SPILL(); f_58253B(c); RELOAD();
L_582A6D:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_582A70:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_582A71:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x582A7Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582A81(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582A81:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_582A92;
    goto L_582A8E;
L_582A8E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_582AFF;
L_582A92:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582AAC;
    goto L_582A99;
L_582A99:
    esp -= 4; M32(esp) = 0x582A9Eu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x582AA8u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_582AFF;
L_582AAC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_582AC8;
    goto L_582AB4;
L_582AB4:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (f.cf) goto L_582AC8;
    goto L_582AB9;
L_582AB9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582AC1u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(logic32(0, &f));
    goto L_582AFE;
L_582AC8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582AD3u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_582AE3;
    goto L_582ADA;
L_582ADA:
    esp -= 4; M32(esp) = 0x582ADFu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    goto L_582AEF;
L_582AE3:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), esi, &f);
    if (!f.cf) goto L_582AFB;
    goto L_582AE8;
L_582AE8:
    esp -= 4; M32(esp) = 0x582AEDu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
L_582AEF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x582AF7u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_582AFE;
L_582AFB:
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_582AFE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_582AFF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582B02(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582B02:
    { uint32_t t_ = TL32((uint32_t)(0x5A6030u)); esp -= 4; M32(esp) = 0x582B08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x660D14u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A6034u)); esp -= 4; M32(esp) = 0x582B13u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x660D18u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_582B1B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582B1B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_582B3B;
    goto L_582B28;
L_582B28:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_582B3B;
    goto L_582B2F;
L_582B2F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_582B4F;
    goto L_582B36;
L_582B36:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
L_582B3B:
    esp -= 4; M32(esp) = 0x582B40u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
L_582B42:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x582B4Au; SPILL(); f_56B9BB(c); RELOAD();
L_582B4A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582B4F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_582B54:
    eax = (uint32_t)(TL16((uint32_t)(esi + edi)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)((uint32_t)(edi + 0x2u));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_582B68;
    goto L_582B63;
L_582B63:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_582B54;
    goto L_582B68;
L_582B68:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_582B7B;
    goto L_582B6D;
L_582B6D:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x582B77u; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    goto L_582B42;
L_582B7B:
    esi = (uint32_t)(logic32(0, &f));
    goto L_582B4A;
}

void f_582B7F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582B7F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (f.zf) goto L_582BB0;
    goto L_582B8F;
L_582B8F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_582B90:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x2u));
L_582B95:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.zf) goto L_582B95;
    goto L_582BA0;
L_582BA0:
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)((uint32_t)(edx + ecx*2));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    (void)sub16(TL16((uint32_t)(edx)), ((uint16_t)edi), &f);
    if (!f.zf) goto L_582B90;
    goto L_582BAF;
L_582BAF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_582BB0:
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582BB6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582BB6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6038u)); esp -= 4; M32(esp) = 0x582BC5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_582C23;
    goto L_582BCD;
L_582BCD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582BD3u; SPILL(); f_582B7F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x582BE8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_582C23;
    goto L_582BEF;
L_582BEF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582BF5u; SPILL(); f_57A4C4(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_582C18;
    goto L_582BFC;
L_582BFC:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A618Cu)); esp -= 4; M32(esp) = 0x582C0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_582C18;
    goto L_582C12;
L_582C12:
    ebx = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    goto L_582C1A;
L_582C18:
    ebx = (uint32_t)(logic32(0, &f));
L_582C1A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582C20u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_582C25;
L_582C23:
    ebx = (uint32_t)(edi);
L_582C25:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_582C30;
    goto L_582C29;
L_582C29:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6100u)); esp -= 4; M32(esp) = 0x582C30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_582C30:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582C39(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582C39:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6038u)); esp -= 4; M32(esp) = 0x582C43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_582C4D;
    goto L_582C49;
L_582C49:
    edi = (uint32_t)(logic32(0, &f));
    goto L_582C84;
L_582C4D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582C54u; SPILL(); f_582B7F(c); RELOAD();
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)((uint32_t)(eax + eax));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582C61u; SPILL(); f_57A4C4(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_582C74;
    goto L_582C69;
L_582C69:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582C71u; SPILL(); f_588140(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_582C74:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582C7Bu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6100u)); esp -= 4; M32(esp) = 0x582C83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_582C84:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_582EC4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582EC4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_582ED9;
    goto L_582ED2;
L_582ED2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_582F5E;
L_582ED9:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(edi)), ecx, &f);
    if (f.zf) goto L_582EEA;
    goto L_582EE1;
L_582EE1:
    eax = (uint32_t)((uint32_t)(eax + 0x4u));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_582EE1;
    goto L_582EEA;
L_582EEA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582EF6u; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_582F63;
    goto L_582EFE;
L_582EFE:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_582F53;
    goto L_582F03;
L_582F03:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esi);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
L_582F08:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_582F0D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_582F0D;
    goto L_582F14;
L_582F14:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x582F24u; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + edi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x582F2Eu; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(ebx + edi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_582F63;
    goto L_582F37;
L_582F37:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebx + edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582F44u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582F68;
    goto L_582F4B;
L_582F4B:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (!f.zf) goto L_582F08;
    goto L_582F52;
L_582F52:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_582F53:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582F5Au; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_582F5E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582F63:
    esp -= 4; M32(esp) = 0x582F68u; SPILL(); f_577978(c); RELOAD();
L_582F68:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582F74u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x582F74u);
    { SPILL(); f_582F75(c); return; }
}

void f_582F75(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582F75:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x6607A4u)));
    esi = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_582FB4;
    goto L_582F8A;
L_582F8A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_582F8D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582F98u; SPILL(); f_5865CF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582FAC;
    goto L_582F9F;
L_582F9F:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + eax)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Du, &f);
    if (f.zf) goto L_582FC2;
    goto L_582FA8;
L_582FA8:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_582FC2;
    goto L_582FAC;
L_582FAC:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_582F8D;
    goto L_582FB4;
L_582FB4:
    esi = (uint32_t)(sub32(esi, edi, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    esi = (uint32_t)(neg32(esi, &f));
L_582FBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582FC2:
    esi = (uint32_t)(sub32(esi, edi, &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    goto L_582FBB;
}

void f_582FC9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_582FC9;
L_582C89:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_582CA9;
    goto L_582C99;
L_582C99:
    esp -= 4; M32(esp) = 0x582C9Eu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_582D25;
L_582CA9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3Du; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x582CB5u; SPILL(); f_5673E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_582D0C;
    goto L_582CBE;
L_582CBE:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_582D0C;
    goto L_582CC2;
L_582CC2:
    (void)sub8(TL8((uint32_t)(eax + 0x1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x6607A4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    (void)sub32(esi, TL32((uint32_t)(0x6607B0u)), &f);
    if (!f.zf) goto L_582CEC;
    goto L_582CDA;
L_582CDA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582CE0u; SPILL(); f_582EC4(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x6607A4u), (uint32_t)(esi));
L_582CEC:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_582D84;
    goto L_582CF6;
L_582CF6:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_582D2A;
    goto L_582CFB;
L_582CFB:
    (void)sub32(TL32((uint32_t)(0x6607A8u)), ebx, &f);
    if (f.zf) goto L_582D2A;
    goto L_582D03;
L_582D03:
    esp -= 4; M32(esp) = 0x582D08u; SPILL(); f_5799BC(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582D7A;
    goto L_582D0C;
L_582D0C:
    esp -= 4; M32(esp) = 0x582D11u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_582D17:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_582D1A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582D20u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_582D25:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_582D2A:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_582D32;
    goto L_582D2E;
L_582D2E:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_582D1A;
L_582D32:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582D3Bu; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x6607A4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x582D46u; SPILL(); f_57A48A(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x6607A4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_582D17;
    goto L_582D53;
L_582D53:
    (void)sub32(TL32((uint32_t)(0x6607A8u)), ebx, &f);
    if (!f.zf) goto L_582D80;
    goto L_582D5B;
L_582D5B:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582D64u; SPILL(); f_57A512(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x6607A8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x582D6Fu; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(0x6607A8u)), ebx, &f);
    if (f.zf) goto L_582D17;
    goto L_582D7A;
L_582D7A:
    esi = (uint32_t)(TL32((uint32_t)(0x6607A4u)));
L_582D80:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_582D17;
    goto L_582D84;
L_582D84:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582D92u; SPILL(); f_582F75(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_582DE3;
    goto L_582D9B;
L_582D9B:
    (void)sub32(TL32((uint32_t)(esi)), ebx, &f);
    if (f.zf) goto L_582DE3;
    goto L_582D9F;
L_582D9F:
    { uint32_t v_ = TL32((uint32_t)(esi + eax*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582DA7u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_582DC2;
    goto L_582DB0;
L_582DB0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(ebx);
    TS32((uint32_t)(esi + ecx*4), (uint32_t)(eax));
    goto L_582E39;
L_582DBA:
    eax = (uint32_t)(TL32((uint32_t)(esi + ecx*4 + 0x4u)));
    TS32((uint32_t)(esi + ecx*4), (uint32_t)(eax));
    ecx = (uint32_t)(inc32(ecx, &f));
L_582DC2:
    (void)sub32(TL32((uint32_t)(esi + ecx*4)), ebx, &f);
    if (!f.zf) goto L_582DBA;
    goto L_582DC7;
L_582DC7:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582DD0u; SPILL(); f_582FD4(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x582DD8u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_582E39;
    goto L_582DE1;
L_582DE1:
    goto L_582E33;
L_582DE3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_582D1A;
    goto L_582DEC;
L_582DEC:
    eax = (uint32_t)(neg32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_582D17;
    goto L_582DFC;
L_582DFC:
    (void)sub32(ecx, (uint32_t)0x3FFFFFFFu, &f);
    if (!f.cf) goto L_582D17;
    goto L_582E08;
L_582E08:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582E11u; SPILL(); f_582FD4(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x582E19u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_582D17;
    goto L_582E24;
L_582E24:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(ebx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + ecx*4), (uint32_t)(eax));
    TS32((uint32_t)(esi + ecx*4 + 0x4u), (uint32_t)(ebx));
L_582E33:
    TS32((uint32_t)(0x6607A4u), (uint32_t)(esi));
L_582E39:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (f.zf) goto L_582D1A;
    goto L_582E42;
L_582E42:
    ecx = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_582E47:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_582E47;
    goto L_582E4E;
L_582E4E:
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + 0x2u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x582E5Eu; SPILL(); f_57A512(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_582EAD;
    goto L_582E66;
L_582E66:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582E72u; SPILL(); f_57A430(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582EB9;
    goto L_582E79;
L_582E79:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A61E8u)); esp -= 4; M32(esp) = 0x582E9Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_582EAD;
    goto L_582E9F;
L_582E9F:
    esp -= 4; M32(esp) = 0x582EA4u; SPILL(); f_578102(c); RELOAD();
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
L_582EAD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582EB3u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_582D1A;
L_582EB9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x582EC3u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x582EC3u);
    { SPILL(); f_582EC4(c); return; }
L_582FC9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_582C89;
}

void f_582FD4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_582FD4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_582FDF;
L_582FDF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_583007;
    goto L_582FEC;
L_582FEC:
    { uint32_t v_ = 0xFFFFFFE0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = esi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    (void)sub32(eax, M32((uint32_t)(ebp + 0x10u)), &f);
    if (!f.cf) goto L_583007;
    goto L_582FF8;
L_582FF8:
    esp -= 4; M32(esp) = 0x582FFDu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(logic32(0, &f));
    goto L_583049;
L_583007:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_58301B;
    goto L_583010;
L_583010:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583016u; SPILL(); f_5866C2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(eax);
    goto L_58301D;
L_58301B:
    edi = (uint32_t)(logic32(0, &f));
L_58301D:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0x10u)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583028u; SPILL(); f_5866F5(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_583045;
    goto L_583030;
L_583030:
    (void)sub32(edi, esi, &f);
    if (!f.cf) goto L_583045;
    goto L_583034;
L_583034:
    esi = (uint32_t)(sub32(esi, edi, &f));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583042u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_583045:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_583049:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58304C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58304C:
    { uint32_t t_ = TL32((uint32_t)(0x5A60FCu)); esp -= 4; M32(esp) = 0x583052u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(0x660D20u), (uint32_t)(eax));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_58305D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58305D:
    TS32((uint32_t)(0x660D20u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x660D20u)) & (uint32_t)0x0u), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_583067(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583067:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_583084;
    goto L_583080;
L_583080:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5830DB;
L_583084:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_583088:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_58309C;
    goto L_58308E;
L_58308E:
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x583096u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x583098u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5830A4;
    goto L_58309C;
L_58309C:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_583088;
    goto L_5830A4;
L_5830A4:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.zf) goto L_5830AD;
    goto L_5830A9;
L_5830A9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_5830D9;
L_5830AD:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_5830D7;
    goto L_5830B1;
L_5830B1:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFCu, &f));
L_5830B4:
    (void)sub32(TL32((uint32_t)(esi + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_5830CD;
    goto L_5830BA;
L_5830BA:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5830CD;
    goto L_5830C0;
L_5830C0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x5830CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5830CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5830CD:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_5830B4;
    goto L_5830D7;
L_5830D7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_5830D9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5830DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x5830E6u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5830EA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5830EA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), esi, &f);
    if (f.zf) goto L_583126;
    goto L_583103;
L_583103:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_583107:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_58311A;
    goto L_58310D;
L_58310D:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x583117u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x583119u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58311A:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    (void)sub32(eax, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_583107;
    goto L_583125;
L_583125:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_583126:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x583133u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583137(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583137:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x660D24u);
    esp -= 4; M32(esp) = 0x583149u; SPILL(); f_56B7C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58314B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58314B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583161u; SPILL(); f_58318F(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_58317E;
    goto L_583167;
L_583167:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x5A63ACu)); esp -= 4; M32(esp) = 0x583172u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x583174u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_58317E;
    goto L_583179;
L_583179:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_583180;
L_58317E:
    eax = (uint32_t)(logic32(0, &f));
L_583180:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x58318Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58318F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58318F:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6572C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58319Bu; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5831A6u; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi ^ TL32((uint32_t)(0x660D24u))), &f));
    esi = (uint32_t)(ror32(esi, ((uint8_t)ecx), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x5831CDu; SPILL(); f_5831D8(c); RELOAD();
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5831D4u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_5831D5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5831D5:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5831DFu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5831D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5831D8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5831DFu; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5831E1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5831E1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5831ECu; SPILL(); f_57AC7A(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5831FCu; SPILL(); f_57ADC9(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583208(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583208:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_583303;
    goto L_583219;
L_583219:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(0x659BBCu)), &f);
    if (f.zf) goto L_58322B;
    goto L_583224;
L_583224:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58322Au; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58322B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BC0u)), &f);
    if (f.zf) goto L_58323D;
    goto L_583236;
L_583236:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58323Cu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58323D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BC4u)), &f);
    if (f.zf) goto L_58324F;
    goto L_583248;
L_583248:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58324Eu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58324F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BC8u)), &f);
    if (f.zf) goto L_583261;
    goto L_58325A;
L_58325A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583260u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583261:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x659BCCu)), &f);
    if (f.zf) goto L_583273;
    goto L_58326C;
L_58326C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583272u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583273:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BD0u)), &f);
    if (f.zf) goto L_583285;
    goto L_58327E;
L_58327E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583284u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583285:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BD4u)), &f);
    if (f.zf) goto L_583297;
    goto L_583290;
L_583290:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583296u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583297:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BE8u)), &f);
    if (f.zf) goto L_5832A9;
    goto L_5832A2;
L_5832A2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832A8u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832A9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x659BECu)), &f);
    if (f.zf) goto L_5832BB;
    goto L_5832B4;
L_5832B4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832BAu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BF0u)), &f);
    if (f.zf) goto L_5832CD;
    goto L_5832C6;
L_5832C6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832CCu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832CD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BF4u)), &f);
    if (f.zf) goto L_5832DF;
    goto L_5832D8;
L_5832D8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832DEu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832DF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BF8u)), &f);
    if (f.zf) goto L_5832F1;
    goto L_5832EA;
L_5832EA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832F0u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832F1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x659BFCu)), &f);
    if (f.zf) goto L_583303;
    goto L_5832FC;
L_5832FC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583302u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583303:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583225(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583225:
    esp -= 4; M32(esp) = 0x58322Au; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BC0u)), &f);
    if (f.zf) goto L_58323D;
    goto L_583236;
L_583236:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58323Cu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58323D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BC4u)), &f);
    if (f.zf) goto L_58324F;
    goto L_583248;
L_583248:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58324Eu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58324F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BC8u)), &f);
    if (f.zf) goto L_583261;
    goto L_58325A;
L_58325A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583260u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583261:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x659BCCu)), &f);
    if (f.zf) goto L_583273;
    goto L_58326C;
L_58326C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583272u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583273:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BD0u)), &f);
    if (f.zf) goto L_583285;
    goto L_58327E;
L_58327E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583284u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583285:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BD4u)), &f);
    if (f.zf) goto L_583297;
    goto L_583290;
L_583290:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583296u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583297:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BE8u)), &f);
    if (f.zf) goto L_5832A9;
    goto L_5832A2;
L_5832A2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832A8u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832A9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x659BECu)), &f);
    if (f.zf) goto L_5832BB;
    goto L_5832B4;
L_5832B4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832BAu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832BB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BF0u)), &f);
    if (f.zf) goto L_5832CD;
    goto L_5832C6;
L_5832C6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832CCu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832CD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BF4u)), &f);
    if (f.zf) goto L_5832DF;
    goto L_5832D8;
L_5832D8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832DEu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832DF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BF8u)), &f);
    if (f.zf) goto L_5832F1;
    goto L_5832EA;
L_5832EA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5832F0u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5832F1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x659BFCu)), &f);
    if (f.zf) goto L_583303;
    goto L_5832FC;
L_5832FC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583302u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583303:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583306(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583306:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_58336C;
    goto L_583313;
L_583313:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(0x659BB0u)), &f);
    if (f.zf) goto L_583324;
    goto L_58331D;
L_58331D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583323u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583324:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BB4u)), &f);
    if (f.zf) goto L_583336;
    goto L_58332F;
L_58332F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583335u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583336:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BB8u)), &f);
    if (f.zf) goto L_583348;
    goto L_583341;
L_583341:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583347u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583348:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BE0u)), &f);
    if (f.zf) goto L_58335A;
    goto L_583353;
L_583353:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583359u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58335A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(eax, TL32((uint32_t)(0x659BE4u)), &f);
    if (f.zf) goto L_58336C;
    goto L_583365;
L_583365:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58336Bu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_58336C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58336F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58336F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + eax*4));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    (void)sub32(eax, esi, &f);
    ebx = (uint32_t)(sbb32(ebx, ebx, &f));
    ebx = (uint32_t)(~ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & ecx), &f));
    if (f.zf) goto L_5833A6;
    goto L_583396;
L_583396:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58339Du; SPILL(); f_57A48A(c); RELOAD();
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)((uint32_t)(esi + 0x4u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_583396;
    goto L_5833A6;
L_5833A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5833AB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5833AB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_58348C;
    goto L_5833BC;
L_5833BC:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5833C4u; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5833CFu; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x38u));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5833DAu; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x68u));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5833E5u; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x98u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5833F3u; SPILL(); f_58336F(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5833FEu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583409u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583414u; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0xB4u));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583422u; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0xD0u));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583430u; SPILL(); f_58336F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xECu));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583441u; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x11Cu));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58344Fu; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x14Cu));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58345Du; SPILL(); f_58336F(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x154u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583468u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x158u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583473u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x15Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58347Eu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583489u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
L_58348C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583425(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583425:
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS8((uint32_t)(edx + 0x7u), (uint8_t)(add8(TL8((uint32_t)(edx + 0x7u)), ((uint8_t)(ecx >> 8)), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583430u; SPILL(); f_58336F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xECu));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583441u; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x11Cu));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58344Fu; SPILL(); f_58336F(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x14Cu));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58345Du; SPILL(); f_58336F(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x154u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583468u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x158u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583473u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x15Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58347Eu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583489u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58348F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58348F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x5834AFu; SPILL(); f_56842F(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_5834C1;
    goto L_5834B6;
L_5834B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_5834C1:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), eax, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x5834E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_583586;
    goto L_5834ED;
L_5834ED:
    ebx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    (void)sub32(ebx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    (void)logic32((uint32_t)(ecx & eax), &f);
    if (f.zf) goto L_583545;
    goto L_5834FB;
L_5834FB:
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    (void)sub32(ebx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_583527;
    goto L_58350E;
L_58350E:
    (void)sub32(ebx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    esp -= 4; M32(esp) = 0x583519u; SPILL(); f_588050(c); RELOAD();
    esi = (uint32_t)(esp);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_58357F;
    goto L_58351F;
L_58351F:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xCCCCu));
    goto L_583540;
L_583527:
    (void)sub32(ebx, ecx, &f);
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583533u; SPILL(); f_57A4C4(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_58357F;
    goto L_58353A;
L_58353A:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xDDDDu));
L_583540:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    goto L_583547;
L_583545:
    esi = (uint32_t)(edi);
L_583547:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_58357F;
    goto L_58354B;
L_58354B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583553u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6190u)); esp -= 4; M32(esp) = 0x58356Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_58357F;
    goto L_58356F;
L_58356F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6060u)); esp -= 4; M32(esp) = 0x58357Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_58357F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583585u; SPILL(); f_57889F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583586:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_583596;
    goto L_58358C;
L_58358C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x350u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x350u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_583596:
    eax = (uint32_t)(edi);
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5835A8u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5835AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5835AC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t la_ = (uint32_t)(eax + 0xCu); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5835C2;
    goto L_5835BF;
L_5835BF:
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_5835C2:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5835CF;
    goto L_5835CC;
L_5835CC:
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_5835CF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5835DC;
    goto L_5835D9;
L_5835D9:
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_5835DC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5835E9;
    goto L_5835E6;
L_5835E6:
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_5835E9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x28u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_5835F0:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFF8u)), (uint32_t)0x659498u, &f);
    if (f.zf) goto L_583602;
    goto L_5835F9;
L_5835F9:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_583602;
    goto L_5835FF;
L_5835FF:
    { uint32_t la_ = (uint32_t)(edx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_583602:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_583612;
    goto L_583608;
L_583608:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_583612;
    goto L_58360F;
L_58360F:
    { uint32_t la_ = (uint32_t)(edx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(inc32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_583612:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5835F0;
    goto L_58361A;
L_58361A:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583625u; SPILL(); f_583773(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583629(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583629:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x88u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5836AB;
    goto L_58363F;
L_58363F:
    (void)sub32(eax, (uint32_t)0x659BB0u, &f);
    if (f.zf) goto L_5836AB;
    goto L_583646;
L_583646:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5836AB;
    goto L_58364D;
L_58364D:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5836AB;
    goto L_583652;
L_583652:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x84u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_583674;
    goto L_58365C;
L_58365C:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_583674;
    goto L_583661;
L_583661:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583667u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583672u; SPILL(); f_583208(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583674:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_583696;
    goto L_58367E;
L_58367E:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_583696;
    goto L_583683;
L_583683:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583689u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583694u; SPILL(); f_583306(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583696:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58369Eu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5836A9u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5836AB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5836FA;
    goto L_5836B5;
L_5836B5:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_5836FA;
    goto L_5836BA;
L_5836BA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5836CBu; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5836DEu; SPILL(); f_57A48A(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x98u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5836ECu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5836F7u; SPILL(); f_57A48A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_5836FA:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583705u; SPILL(); f_58379C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    ebx = (uint32_t)((uint32_t)(esi + 0xA0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(esi + 0x28u));
L_583715:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF8u)), (uint32_t)0x659498u, &f);
    if (f.zf) goto L_58373B;
    goto L_58371E;
L_58371E:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_583738;
    goto L_583724;
L_583724:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_583738;
    goto L_583729;
L_583729:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58372Fu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583736u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583738:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_58373B:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_583757;
    goto L_583741;
L_583741:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_583754;
    goto L_583748;
L_583748:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_583754;
    goto L_58374D;
L_58374D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583753u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583754:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_583757:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (!f.zf) goto L_583715;
    goto L_583765;
L_583765:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58376Bu; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583773(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583773:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_583795;
    goto L_58377F;
L_58377F:
    (void)sub32(ecx, (uint32_t)0x5A8BB8u, &f);
    if (f.zf) goto L_583795;
    goto L_583787;
L_583787:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx + 0xB0u)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_583795:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58379C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58379C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5837C9;
    goto L_5837A9;
L_5837A9:
    (void)sub32(esi, (uint32_t)0x5A8BB8u, &f);
    if (f.zf) goto L_5837C9;
    goto L_5837B1;
L_5837B1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_5837C9;
    goto L_5837BB;
L_5837BB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5837C1u; SPILL(); f_5833AB(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5837C7u; SPILL(); f_57A48A(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_5837C9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5837CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5837CC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5837EE;
    goto L_5837D8;
L_5837D8:
    (void)sub32(ecx, (uint32_t)0x5A8BB8u, &f);
    if (f.zf) goto L_5837EE;
    goto L_5837E0;
L_5837E0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx + 0xB0u)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5837EE:
    eax = (uint32_t)((uint32_t)0x7FFFFFFFu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5837F5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5837F5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_583874;
    goto L_583801;
L_583801:
    { uint32_t la_ = (uint32_t)(eax + 0xCu); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(dec32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_58380F;
    goto L_58380C;
L_58380C:
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(dec32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_58380F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_58381C;
    goto L_583819;
L_583819:
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(dec32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_58381C:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_583829;
    goto L_583826;
L_583826:
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(dec32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_583829:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_583836;
    goto L_583833;
L_583833:
    { uint32_t la_ = (uint32_t)(ecx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(dec32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_583836:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x28u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_58383D:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFF8u)), (uint32_t)0x659498u, &f);
    if (f.zf) goto L_58384F;
    goto L_583846;
L_583846:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_58384F;
    goto L_58384C;
L_58384C:
    { uint32_t la_ = (uint32_t)(edx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(dec32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_58384F:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFF4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_58385F;
    goto L_583855;
L_583855:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_58385F;
    goto L_58385C;
L_58385C:
    { uint32_t la_ = (uint32_t)(edx); uint32_t old_, new_; Flags f0_ = f; do { f = f0_; old_ = __atomic_load_n((uint32_t *)(MEM + la_), __ATOMIC_SEQ_CST); new_ = old_; new_ = (uint32_t)(dec32(old_, &f)); } while (!__atomic_compare_exchange_n((uint32_t *)(MEM + la_), &old_, new_, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST)); }
L_58385F:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_58383D;
    goto L_583867;
L_583867:
    { uint32_t v_ = TL32((uint32_t)(eax + 0x9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583872u; SPILL(); f_5837CC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_583874:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583876(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583876:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6572E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583882u; SPILL(); f_566760(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0x58388Bu; SPILL(); f_57AC7A(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(TL32((uint32_t)(0x659C00u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x350u)) & ecx), &f);
    if (f.zf) goto L_5838A2;
    goto L_58389B;
L_58389B:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5838E5;
    goto L_5838A2;
L_5838A2:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5838A9u; SPILL(); f_57B051(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(0x6607E4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5838BDu; SPILL(); f_5838ED(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x5838D0u; SPILL(); f_5838DC(c); RELOAD();
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5838E5;
    goto L_5838D4;
L_5838D4:
    esp -= 4; M32(esp) = 0x5838D9u; SPILL(); f_577978(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5838E3u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5838E5:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5838ECu; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_5838D9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5838D9:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5838E3u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5838DC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5838DC:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5838E3u; SPILL(); f_57B099(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5838ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5838ED:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_583937;
    goto L_5838FB;
L_5838FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_583937;
    goto L_583902;
L_583902:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_58390C;
    goto L_583908;
L_583908:
    eax = (uint32_t)(esi);
    goto L_583939;
L_58390C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x583914u; SPILL(); f_5835AC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_583908;
    goto L_583919;
L_583919:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58391Fu; SPILL(); f_5837F5(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_583908;
    goto L_583926;
L_583926:
    (void)sub32(edi, (uint32_t)0x6593D8u, &f);
    if (f.zf) goto L_583908;
    goto L_58392E;
L_58392E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583934u; SPILL(); f_583629(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_583908;
L_583937:
    eax = (uint32_t)(logic32(0, &f));
L_583939:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58393D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58393D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_583951;
    goto L_58394C;
L_58394C:
    eax = (uint32_t)((uint32_t)0x80u);
L_583951:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x200u);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_583960;
    goto L_58395E;
L_58395E:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
L_583960:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_58396A;
    goto L_583965;
L_583965:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_58396A:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_583974;
    goto L_58396F;
L_58396F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_583974:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_58397E;
    goto L_583979;
L_583979:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_58397E:
    esi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(ecx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_58398D;
    goto L_58398B;
L_58398B:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
L_58398D:
    edx = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)0x300u);
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    if (f.zf) goto L_5839B7;
    goto L_583998;
L_583998:
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_5839B2;
    goto L_58399C;
L_58399C:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_5839AB;
    goto L_5839A0;
L_5839A0:
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_5839B7;
    goto L_5839A4;
L_5839A4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x6000u), &f));
    goto L_5839B7;
L_5839AB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    goto L_5839B7;
L_5839B2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
L_5839B7:
    edx = (uint32_t)((uint32_t)0x3000000u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(ecx, (uint32_t)0x1000000u, &f);
    if (f.zf) goto L_5839E1;
    goto L_5839C9;
L_5839C9:
    (void)sub32(ecx, (uint32_t)0x2000000u, &f);
    if (f.zf) goto L_5839DC;
    goto L_5839D1;
L_5839D1:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_5839E6;
    goto L_5839D5;
L_5839D5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5839DC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5839E1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8040u), &f));
L_5839E6:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5839E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5839E8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = fstatus(c);
    c->c0 = c->c1 = c->c2 = c->c3 = 0;
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_583A85;
    goto L_583A02;
L_583A02:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x80000u);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3Fu), &f);
    if (f.zf) goto L_583A3D;
    goto L_583A14;
L_583A14:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_583A1B;
    goto L_583A18;
L_583A18:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_583A1B:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_583A22;
    goto L_583A1F;
L_583A1F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_583A22:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_583A29;
    goto L_583A26;
L_583A26:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_583A29:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_583A30;
    goto L_583A2D;
L_583A2D:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_583A30:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_583A37;
    goto L_583A34;
L_583A34:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_583A37:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_583A3D;
    goto L_583A3B;
L_583A3B:
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
L_583A3D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFC0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    c->mxcsr = M32((uint32_t)(ebp + 0xFFFFFFF4u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x3Fu), &f);
    if (f.zf) goto L_583A7E;
    goto L_583A55;
L_583A55:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_583A5C;
    goto L_583A59;
L_583A59:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583A5C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_583A63;
    goto L_583A60;
L_583A60:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_583A63:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_583A6A;
    goto L_583A67;
L_583A67:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_583A6A:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_583A71;
    goto L_583A6E;
L_583A6E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_583A71:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_583A78;
    goto L_583A75;
L_583A75:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
L_583A78:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_583A7E;
    goto L_583A7C;
L_583A7C:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_583A7E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_583AC2;
L_583A85:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3Fu), &f);
    if (f.zf) goto L_583AC2;
    goto L_583A90;
L_583A90:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_583A98;
    goto L_583A95;
L_583A95:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
L_583A98:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_583AA0;
    goto L_583A9D;
L_583A9D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_583AA0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_583AA8;
    goto L_583AA5;
L_583AA5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
L_583AA8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_583AB0;
    goto L_583AAD;
L_583AAD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_583AB0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_583AB8;
    goto L_583AB5;
L_583AB5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
L_583AB8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_583AC2;
    goto L_583ABD;
L_583ABD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000u), &f));
L_583AC2:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583AC6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583AC6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_583ADF;
    goto L_583ADC;
L_583ADC:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583ADF:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_583AE6;
    goto L_583AE3;
L_583AE3:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_583AE6:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_583AED;
    goto L_583AEA;
L_583AEA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_583AED:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_583AF4;
    goto L_583AF1;
L_583AF1:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_583AF4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_583AFB;
    goto L_583AF8;
L_583AF8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
L_583AFB:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_583B05;
    goto L_583AFF;
L_583AFF:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x80000u), &f));
L_583B05:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)((uint32_t)0xC00u);
    edx = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x200u);
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    if (f.zf) goto L_583B41;
    goto L_583B1B;
L_583B1B:
    (void)sub32(edx, (uint32_t)0x400u, &f);
    if (f.zf) goto L_583B3B;
    goto L_583B23;
L_583B23:
    (void)sub32(edx, (uint32_t)0x800u, &f);
    if (f.zf) goto L_583B37;
    goto L_583B2B;
L_583B2B:
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_583B41;
    goto L_583B2F;
L_583B2F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x300u), &f));
    goto L_583B41;
L_583B37:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    goto L_583B41;
L_583B3B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x100u), &f));
L_583B41:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x300u), &f));
    if (f.zf) goto L_583B55;
    goto L_583B49;
L_583B49:
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_583B5B;
    goto L_583B4D;
L_583B4D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x10000u), &f));
    goto L_583B5B;
L_583B55:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x20000u), &f));
L_583B5B:
    edx = (uint32_t)((uint32_t)0x1000u);
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_583B6B;
    goto L_583B65;
L_583B65:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x40000u), &f));
L_583B6B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_583C29;
    goto L_583B83;
L_583B83:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583B89u; SPILL(); f_583DC8(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFFCu));
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = c->fpu_cw;
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_583BA2;
    goto L_583B9F;
L_583B9F:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_583BA2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_583BA9;
    goto L_583BA6;
L_583BA6:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x8u), &f));
L_583BA9:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_583BB0;
    goto L_583BAD;
L_583BAD:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4u), &f));
L_583BB0:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_583BB7;
    goto L_583BB4;
L_583BB4:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2u), &f));
L_583BB7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_583BBE;
    goto L_583BBB;
L_583BBB:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1u), &f));
L_583BBE:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_583BC8;
    goto L_583BC2;
L_583BC2:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x80000u), &f));
L_583BC8:
    edx = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    if (f.zf) goto L_583BFB;
    goto L_583BD1;
L_583BD1:
    (void)sub32(ecx, (uint32_t)0x400u, &f);
    if (f.zf) goto L_583BF5;
    goto L_583BD9;
L_583BD9:
    (void)sub32(ecx, (uint32_t)0x800u, &f);
    if (f.zf) goto L_583BED;
    goto L_583BE1;
L_583BE1:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_583BFB;
    goto L_583BE5;
L_583BE5:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x300u), &f));
    goto L_583BFB;
L_583BED:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x200u), &f));
    goto L_583BFB;
L_583BF5:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x100u), &f));
L_583BFB:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x300u), &f));
    if (f.zf) goto L_583C13;
    goto L_583C03;
L_583C03:
    (void)sub32(edx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_583C19;
    goto L_583C0B;
L_583C0B:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x10000u), &f));
    goto L_583C19;
L_583C13:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x20000u), &f));
L_583C19:
    edx = (uint32_t)((uint32_t)0x1000u);
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_583C29;
    goto L_583C23;
L_583C23:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x40000u), &f));
L_583C29:
    (void)sub32(TL32((uint32_t)(0x6604A4u)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_583DBF;
    goto L_583C36;
L_583C36:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x308031Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_583C4C;
    goto L_583C49;
L_583C49:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583C4C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_583C56;
    goto L_583C53;
L_583C53:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_583C56:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_583C60;
    goto L_583C5D;
L_583C5D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_583C60:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_583C6A;
    goto L_583C67;
L_583C67:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_583C6A:
    (void)logic32((uint32_t)(edx & eax), &f);
    if (f.zf) goto L_583C71;
    goto L_583C6E;
L_583C6E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
L_583C71:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_583C7E;
    goto L_583C78;
L_583C78:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x80000u), &f));
L_583C7E:
    edx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x6000u);
    edx = (uint32_t)(logic32((uint32_t)(edx & ebx), &f));
    if (f.zf) goto L_583CB3;
    goto L_583C89;
L_583C89:
    (void)sub32(edx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_583CAD;
    goto L_583C91;
L_583C91:
    (void)sub32(edx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_583CA5;
    goto L_583C99;
L_583C99:
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_583CB3;
    goto L_583C9D;
L_583C9D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x300u), &f));
    goto L_583CB3;
L_583CA5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x200u), &f));
    goto L_583CB3;
L_583CAD:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x100u), &f));
L_583CB3:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8040u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_583CDA;
    goto L_583CBF;
L_583CBF:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_583CD2;
    goto L_583CC6;
L_583CC6:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_583CE0;
    goto L_583CCA;
L_583CCA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1000000u), &f));
    goto L_583CE0;
L_583CD2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3000000u), &f));
    goto L_583CE0;
L_583CDA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2000000u), &f));
L_583CE0:
    eax = (uint32_t)(edi);
    edi = (uint32_t)(logic32((uint32_t)(edi & M32((uint32_t)(ebp + 0x8u))), &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_583DA8;
    goto L_583CF3;
L_583CF3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583CF9u; SPILL(); f_58393D(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x583D02u; SPILL(); f_581751(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_583D14;
    goto L_583D11;
L_583D11:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583D14:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_583D1E;
    goto L_583D1B;
L_583D1B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x8u), &f));
L_583D1E:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_583D28;
    goto L_583D25;
L_583D25:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
L_583D28:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_583D32;
    goto L_583D2F;
L_583D2F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2u), &f));
L_583D32:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_583D3C;
    goto L_583D39;
L_583D39:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
L_583D3C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_583D49;
    goto L_583D43;
L_583D43:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x80000u), &f));
L_583D49:
    edx = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)0x6000u);
    edx = (uint32_t)(logic32((uint32_t)(edx & edi), &f));
    if (f.zf) goto L_583D7E;
    goto L_583D54;
L_583D54:
    (void)sub32(edx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_583D78;
    goto L_583D5C;
L_583D5C:
    (void)sub32(edx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_583D70;
    goto L_583D64;
L_583D64:
    (void)sub32(edx, edi, &f);
    if (!f.zf) goto L_583D7E;
    goto L_583D68;
L_583D68:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x300u), &f));
    goto L_583D7E;
L_583D70:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x200u), &f));
    goto L_583D7E;
L_583D78:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x100u), &f));
L_583D7E:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8040u), &f));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (f.zf) goto L_583DA2;
    goto L_583D87;
L_583D87:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_583D9A;
    goto L_583D8E;
L_583D8E:
    eax = (uint32_t)(sub32(eax, ebx, &f));
    if (!f.zf) goto L_583DA8;
    goto L_583D92;
L_583D92:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1000000u), &f));
    goto L_583DA8;
L_583D9A:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3000000u), &f));
    goto L_583DA8;
L_583DA2:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x2000000u), &f));
L_583DA8:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | esi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esi), &f));
    (void)logic32((uint32_t)(eax & (uint32_t)0x8031Fu), &f);
    if (f.zf) goto L_583DBB;
    goto L_583DB5;
L_583DB5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x80000000u), &f));
L_583DBB:
    eax = (uint32_t)(ecx);
    goto L_583DC1;
L_583DBF:
    eax = (uint32_t)(esi);
L_583DC1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583DC8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583DC8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_583DD8;
    goto L_583DD7;
L_583DD7:
    eax = (uint32_t)(inc32(eax, &f));
L_583DD8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_583DE0;
    goto L_583DDD;
L_583DDD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
L_583DE0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_583DE8;
    goto L_583DE5;
L_583DE5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_583DE8:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_583DF0;
    goto L_583DED;
L_583DED:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
L_583DF0:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_583DF8;
    goto L_583DF5;
L_583DF5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
L_583DF8:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_583E03;
    goto L_583E00;
L_583E00:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_583E03:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0x300u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x200u);
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    if (f.zf) goto L_583E38;
    goto L_583E15;
L_583E15:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_583E33;
    goto L_583E1D;
L_583E1D:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_583E2C;
    goto L_583E21;
L_583E21:
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_583E38;
    goto L_583E25;
L_583E25:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    goto L_583E38;
L_583E2C:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_583E38;
L_583E33:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_583E38:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x30000u), &f));
    if (f.zf) goto L_583E4E;
    goto L_583E42;
L_583E42:
    (void)sub32(edx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_583E50;
    goto L_583E4A;
L_583E4A:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    goto L_583E50;
L_583E4E:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
L_583E50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_583E5F;
    goto L_583E5A;
L_583E5A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_583E5F:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583E61(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583E61:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_583E7B;
    goto L_583E6F;
L_583E6F:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (f.zf) goto L_583E7B;
    goto L_583E74;
L_583E74:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_583E6F;
    goto L_583E7B;
L_583E7B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_583E7D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583E7D:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x657300u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583E89u; SPILL(); f_566760(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_583EAA;
    goto L_583E97;
L_583E97:
    esp -= 4; M32(esp) = 0x583E9Cu; SPILL(); f_578102(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x583EA6u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_583F11;
L_583EAA:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_583E97;
    goto L_583EB9;
L_583EB9:
    (void)sub32(TL32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_583ED0;
    goto L_583EBF;
L_583EBF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFE7Fu), &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_583E97;
    goto L_583ED0;
L_583ED0:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583EF4u; SPILL(); f_584457(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x583F08u; SPILL(); f_583F1D(c); RELOAD();
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_583F0F;
    goto L_583F0C;
L_583F0C:
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) | (uint32_t)0xFFFFFFFFu), &f)));
L_583F0F:
    eax = (uint32_t)(edi);
L_583F11:
    esp -= 4; M32(esp) = 0x583F16u; SPILL(); f_5667A6(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_583F17(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583F17:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_583F48;
    goto L_583F23;
L_583F23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_583F40;
    goto L_583F27;
L_583F27:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0xFEu), &f)));
L_583F40:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583F47u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583F48:
    esp += 4; SPILL(); return;
}

void f_583F1D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583F1D:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_583F48;
    goto L_583F23;
L_583F23:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_583F40;
    goto L_583F27;
L_583F27:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3Fu), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0x660930u)));
    TS8((uint32_t)(eax + ecx + 0x28u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0xFEu), &f)));
L_583F40:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583F47u; SPILL(); f_580799(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_583F48:
    esp += 4; SPILL(); return;
}

void f_583F49(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_583F49:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3Fu), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x6u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0x660930u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x28u)) & (uint8_t)0x80u), &f);
    if (!f.zf) goto L_583F7C;
    goto L_583F75;
L_583F75:
    eax = (uint32_t)(logic32(0, &f));
    goto L_584049;
L_583F7C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x74000u), &f);
    if (!f.zf) goto L_583FAD;
    goto L_583F88;
L_583F88:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x583F94u; SPILL(); f_57A19D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58418B;
    goto L_583F9D;
L_583F9D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x74000u), &f));
    if (!f.zf) goto L_583FEA;
    goto L_583FA7;
L_583FA7:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4000u), &f));
L_583FAD:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x74000u), &f));
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_584000;
    goto L_583FBB;
L_583FBB:
    (void)sub32(eax, (uint32_t)0x10000u, &f);
    if (f.zf) goto L_583FEE;
    goto L_583FC2;
L_583FC2:
    (void)sub32(eax, (uint32_t)0x14000u, &f);
    if (f.zf) goto L_583FEE;
    goto L_583FC9;
L_583FC9:
    (void)sub32(eax, (uint32_t)0x20000u, &f);
    if (f.zf) goto L_583FFB;
    goto L_583FD0;
L_583FD0:
    (void)sub32(eax, (uint32_t)0x24000u, &f);
    if (f.zf) goto L_583FFB;
    goto L_583FD7;
L_583FD7:
    (void)sub32(eax, (uint32_t)0x40000u, &f);
    if (f.zf) goto L_583FE5;
    goto L_583FDE;
L_583FDE:
    (void)sub32(eax, (uint32_t)0x44000u, &f);
    if (!f.zf) goto L_584002;
    goto L_583FE5;
L_583FE5:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x1u));
    goto L_584002;
L_583FEA:
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    goto L_583FAD;
L_583FEE:
    ecx = (uint32_t)((uint32_t)0x301u);
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_584002;
    goto L_583FFB;
L_583FFB:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x2u));
    goto L_584002;
L_584000:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ebx)));
L_584002:
    (void)logic32((uint32_t)(esi & (uint32_t)0x70000u), &f);
    if (f.zf) goto L_584046;
    goto L_58400A;
L_58400A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_584046;
    goto L_584010;
L_584010:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)0xC0000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x40000000u, &f);
    if (f.zf) goto L_584030;
    goto L_584025;
L_584025:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_58408E;
    goto L_58402C;
L_58402C:
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_584046;
    goto L_584030;
L_584030:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_584046;
    goto L_584037;
L_584037:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_584083;
    goto L_58403C;
L_58403C:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_58404F;
    goto L_584041;
L_584041:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (f.zf) goto L_584083;
    goto L_584046;
L_584046:
    eax = (uint32_t)(logic32(0, &f));
L_584048:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_584049:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58404F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58405Bu; SPILL(); f_57F476(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_584131;
    goto L_584066;
L_584066:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584071u; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_58407B;
L_58407B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    goto L_584086;
L_584083:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_584086:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_584129;
    goto L_58408E;
L_58408E:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58409Fu; SPILL(); f_57FA8C(c); RELOAD();
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_5840B1;
    goto L_5840A8;
L_5840A8:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_5840B1:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_5840B6;
L_5840B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_5840CF;
    goto L_5840BE;
L_5840BE:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_584114;
    goto L_5840C3;
L_5840C3:
    (void)sub32(eax, (uint32_t)0xBFBBEFu, &f);
    if (!f.zf) goto L_5840CF;
    goto L_5840CA;
L_5840CA:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x1u));
    goto L_584129;
L_5840CF:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFFEu, &f);
    if (!f.zf) goto L_5840F2;
    goto L_5840DB;
L_5840DB:
    esp -= 4; M32(esp) = 0x5840E0u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_5840E6:
    esp -= 4; M32(esp) = 0x5840EBu; SPILL(); f_578102(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_584048;
L_5840F2:
    (void)sub32(eax, (uint32_t)0xFEFFu, &f);
    if (!f.zf) goto L_584114;
    goto L_5840F9;
L_5840F9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584105u; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_58410F;
L_58410F:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x2u));
    goto L_584129;
L_584114:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58411Fu; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_584129;
L_584129:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_584046;
    goto L_584131;
L_584131:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    esi = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_58414F;
    goto L_58413E;
L_58413E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_584159;
    goto L_584143;
L_584143:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFEFFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_584161;
L_58414F:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBFBBEFu);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_584159:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_584046;
    goto L_584161;
L_584161:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584174u; SPILL(); f_57B76F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_584180;
L_584180:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(esi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_584161;
    goto L_584186;
L_584186:
    goto L_584046;
L_58418B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584195u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x584195u);
    { SPILL(); f_584196(c); return; }
}

void f_584000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_584000:
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)ebx)));
    (void)logic32((uint32_t)(esi & (uint32_t)0x70000u), &f);
    if (f.zf) goto L_584046;
    goto L_58400A;
L_58400A:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_584046;
    goto L_584010;
L_584010:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)((uint32_t)0xC0000000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(ebx);
    (void)sub32(eax, (uint32_t)0x40000000u, &f);
    if (f.zf) goto L_584030;
    goto L_584025;
L_584025:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_58408E;
    goto L_58402C;
L_58402C:
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_584046;
    goto L_584030;
L_584030:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_584046;
    goto L_584037;
L_584037:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_584083;
    goto L_58403C;
L_58403C:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_58404F;
    goto L_584041;
L_584041:
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (f.zf) goto L_584083;
    goto L_584046;
L_584046:
    eax = (uint32_t)(logic32(0, &f));
L_584048:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58404F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58405Bu; SPILL(); f_57F476(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_584131;
    goto L_584066;
L_584066:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584071u; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_58407B;
L_58407B:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    goto L_584086;
L_584083:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_584086:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_584129;
    goto L_58408E;
L_58408E:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58409Fu; SPILL(); f_57FA8C(c); RELOAD();
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_5840B1;
    goto L_5840A8;
L_5840A8:
    ecx = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_5840B1:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_5840B6;
L_5840B6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_5840CF;
    goto L_5840BE;
L_5840BE:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_584114;
    goto L_5840C3;
L_5840C3:
    (void)sub32(eax, (uint32_t)0xBFBBEFu, &f);
    if (!f.zf) goto L_5840CF;
    goto L_5840CA;
L_5840CA:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x1u));
    goto L_584129;
L_5840CF:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFu), &f));
    (void)sub32(eax, (uint32_t)0xFFFEu, &f);
    if (!f.zf) goto L_5840F2;
    goto L_5840DB;
L_5840DB:
    esp -= 4; M32(esp) = 0x5840E0u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
L_5840E6:
    esp -= 4; M32(esp) = 0x5840EBu; SPILL(); f_578102(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_584048;
L_5840F2:
    (void)sub32(eax, (uint32_t)0xFEFFu, &f);
    if (!f.zf) goto L_584114;
    goto L_5840F9;
L_5840F9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584105u; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_58410F;
L_58410F:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x2u));
    goto L_584129;
L_584114:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58411Fu; SPILL(); f_57F476(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_584129;
L_584129:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_584046;
    goto L_584131;
L_584131:
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi)));
    esi = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_58414F;
    goto L_58413E;
L_58413E:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_584159;
    goto L_584143;
L_584143:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFEFFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_584161;
L_58414F:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xBFBBEFu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_584159:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_584046;
    goto L_584161;
L_584161:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x584174u; SPILL(); f_57B76F(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_5840E6;
    goto L_584180;
L_584180:
    ebx = (uint32_t)(add32(ebx, eax, &f));
    (void)sub32(esi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_584161;
    goto L_584186;
L_584186:
    goto L_584046;
}

void f_584196(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_584196:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0x24u))), &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6174u)); esp -= 4; M32(esp) = 0x5841B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5841BB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5841BB:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)0x700u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)((uint32_t)0x400u);
    (void)sub32(eax, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_5841FB;
    goto L_5841D3;
L_5841D3:
    if (f.zf) goto L_5841F6;
    goto L_5841D5;
L_5841D5:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5841F6;
    goto L_5841D9;
L_5841D9:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if (f.zf) goto L_5841F2;
    goto L_5841E0;
L_5841E0:
    (void)sub32(eax, (uint32_t)0x200u, &f);
    if (f.zf) goto L_584222;
    goto L_5841E7;
L_5841E7:
    (void)sub32(eax, (uint32_t)0x300u, &f);
    if (!f.zf) goto L_58420D;
    goto L_5841EE;
L_5841EE:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_5841F8;
L_5841F2:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_5841F8;
L_5841F6:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_5841F8:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5841FB:
    (void)sub32(eax, (uint32_t)0x500u, &f);
    if (f.zf) goto L_584226;
    goto L_584202;
L_584202:
    (void)sub32(eax, (uint32_t)0x600u, &f);
    if (f.zf) goto L_584222;
    goto L_584209;
L_584209:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_584226;
    goto L_58420D;
L_58420D:
    esp -= 4; M32(esp) = 0x584212u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x58421Du; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_584222:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    goto L_5841F8;
L_584226:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_58422B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_58422B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x80000000u);
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_584293;
    goto L_58424C;
L_58424C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_584272;
    goto L_584251;
L_584251:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_58426B;
    goto L_584256;
L_584256:
    esp -= 4; M32(esp) = 0x58425Bu; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x584266u; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_584295;
L_58426B:
    eax = (uint32_t)((uint32_t)0xC0000000u);
    goto L_584295;
L_584272:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x70000u), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)eax)), &f));
    eax = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40000000u, &f));
    goto L_584295;
L_584293:
    eax = (uint32_t)(edi);
L_584295:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x58429Eu; SPILL(); f_5841BB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_5842EA;
    goto L_5842AC;
L_5842AC:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_5842E5;
    goto L_5842B0;
L_5842B0:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_5842E0;
    goto L_5842B4;
L_5842B4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_5842DC;
    goto L_5842B8;
L_5842B8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (f.zf) goto L_5842D2;
    goto L_5842BD;
L_5842BD:
    esp -= 4; M32(esp) = 0x5842C2u; SPILL(); f_578102(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x5842CDu; SPILL(); f_56B9BB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_5842EC;
L_5842D2:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), edi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    goto L_5842EC;
L_5842DC:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    goto L_5842E2;
L_5842E0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
L_5842E2:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_5842EC;
L_5842E5:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_5842EC;
L_5842EA:
    eax = (uint32_t)(logic32(0, &f));
L_5842EC:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x80u));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.sf) goto L_584301;
    goto L_5842FE;
L_5842FE:
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | (uint8_t)0x10u), &f)));
L_584301:
    edi = (uint32_t)((uint32_t)0x8000u);
    (void)logic32((uint32_t)(edi & ebx), &f);
    if (!f.zf) goto L_584328;
    goto L_58430A;
L_58430A:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x74000u), &f);
    if (!f.zf) goto L_584325;
    goto L_584312;
L_584312:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x58431Bu; SPILL(); f_57A19D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_58439A;
    goto L_584320;
L_584320:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_584328;
    goto L_584325;
L_584325:
    TS8((uint32_t)(esi), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi)) | (uint8_t)0x80u), &f)));
L_584328:
    ecx = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(ecx & ebx), &f);
    if (f.zf) goto L_584346;
    goto L_584331;
L_584331:
    eax = (uint32_t)(TL32((uint32_t)(0x660D34u)));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x14u))), &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.sf) goto L_584346;
    goto L_58433F;
L_58433F:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x1u));
L_584346:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_58435D;
    goto L_58434B;
L_58434B:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) | (uint32_t)0x4000000u), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0x10000u), &f)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x4u), &f)));
L_58435D:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_584368;
    goto L_584365;
L_584365:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x10u)) | ecx), &f)));
L_584368:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x2000u), &f);
    if (f.zf) goto L_584377;
    goto L_584370;
L_584370:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) | (uint32_t)0x2000000u), &f)));
L_584377:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_584385;
    goto L_58437C;
L_58437C:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) | (uint32_t)0x8000000u), &f)));
    goto L_584391;
L_584385:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_584391;
    goto L_58438A;
L_58438A:
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x14u)) | (uint32_t)0x10000000u), &f)));
L_584391:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_58439A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5843A6u; SPILL(); f_56B9E8(c); RELOAD();
    SPILL(); rt_int3(c, 0x5843A6u);
    { SPILL(); f_5843A7(c); return; }
}

