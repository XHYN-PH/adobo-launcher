#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_542B60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542B91u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_542C58;
    goto L_542B99;
L_542B99:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x23u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx + 0x1Cu), (uint16_t)((uint16_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    { uint32_t v_ = 0x1FAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542BAFu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542BBBu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542BC7u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(eax*4 + 0x5C5E04u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)(eax*2 + 0x5u));
    eax = (uint32_t)(esi);
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_542C05;
    goto L_542BEB;
L_542BEB:
L_542BF0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542BFDu; SPILL(); f_554210(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_542BF0;
    goto L_542C05;
L_542C05:
    eax = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x152u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1EEu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1EFu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1F0u);
    esp -= 4; M32(esp) = 0x542C2Eu; SPILL(); f_554210(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x791292u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + ecx*4 + 0x44u)));
    if (f.zf) goto L_542C47;
    goto L_542C40;
L_542C40:
    { uint32_t v_ = 0x1EFu; esp -= 4; M32(esp) = v_; }
    goto L_542C52;
L_542C47:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x16u)));
    { uint32_t v_ = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
L_542C52:
    esp -= 4; M32(esp) = 0x542C57u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_542C58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x542C64u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542C70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542C91u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_542D14;
    goto L_542C95;
L_542C95:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x791292u), (uint8_t)((uint8_t)0x0u));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx + 0xEu)));
    TS16((uint32_t)(edi + 0x1Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(edi + 0x16u), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_542CDF;
    goto L_542CC1;
L_542CC1:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_542CD5;
    goto L_542CC6;
L_542CC6:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_542D13;
    goto L_542CCB;
L_542CCB:
    eax = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)(eax + 0xBu));
    goto L_542CE4;
L_542CD5:
    eax = (uint32_t)((uint32_t)0x3u);
    ebx = (uint32_t)((uint32_t)(eax + 0xAu));
    goto L_542CE4;
L_542CDF:
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(eax + 0xCu));
L_542CE4:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edi + 0x18u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, esi, &f));
    esp -= 4; M32(esp) = 0x542D04u; SPILL(); f_542B60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542D12u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_542D13:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_542D14:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542D20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    (void)sub32(TL32((uint32_t)(0x7A7034u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0x10u)));
    if (f.zf) goto L_542D58;
    goto L_542D3B;
L_542D3B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542D41u; SPILL(); f_551FE0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_542D58;
    goto L_542D45;
L_542D45:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542D4Eu; SPILL(); f_552190(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_542D58;
    goto L_542D52;
L_542D52:
    TS32((uint32_t)(0x7A7034u), (uint32_t)(dec32(TL32((uint32_t)(0x7A7034u)), &f)));
L_542D58:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_542DA4;
    goto L_542D61;
L_542D61:
    { jt_ = TL32((uint32_t)(eax*4 + 0x542DACu)); goto L_dispatch; }
L_542D68:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_542DA4;
    goto L_542D6E;
L_542D6E:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x3u));
L_542D74:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542D7Du; SPILL(); f_542E90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_542D83:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542D8Au; SPILL(); f_542DC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_542D90:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542D97u; SPILL(); f_542E00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_542D9D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542DA4u; SPILL(); f_5433C0(c); RELOAD();
L_542DA4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x542D20u: goto L_542D20; case 0x542D3Bu: goto L_542D3B; case 0x542D45u: goto L_542D45; case 0x542D52u: goto L_542D52; case 0x542D58u: goto L_542D58; case 0x542D61u: goto L_542D61; case 0x542D68u: goto L_542D68; case 0x542D6Eu: goto L_542D6E; case 0x542D74u: goto L_542D74; case 0x542D83u: goto L_542D83; case 0x542D90u: goto L_542D90; case 0x542D9Du: goto L_542D9D; case 0x542DA4u: goto L_542DA4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_542D68(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542D68:
    (void)sub8(TL8((uint32_t)(esi + 0x1Du)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_542DA4;
    goto L_542D6E;
L_542D6E:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x3u));
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542D7Du; SPILL(); f_542E90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_542DA4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542D74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542D74:
    edx = (uint32_t)(esi);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542D7Du; SPILL(); f_542E90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542D83(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542D83:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542D8Au; SPILL(); f_542DC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542D90:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542D97u; SPILL(); f_542E00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542D9D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542D9D:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x542DA4u; SPILL(); f_5433C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542DAC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542DAC:
    { uint32_t v_ = 0x8300542Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2D900054u, &f));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebp + ebp + 0x54u), (uint8_t)(add8(TL8((uint32_t)(ebp + ebp + 0x54u)), ((uint8_t)(edx >> 8)), &f)));
    TS8((uint32_t)(ebp + 0x5600542Du), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x5600542Du)), ((uint8_t)ebx), &f)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xCu)));
    esp -= 4; M32(esp) = 0x542DDAu; SPILL(); f_4C7930(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542DE5u; SPILL(); f_4F31C0(c); RELOAD();
    TS32((uint32_t)(0x65DC54u), (uint32_t)((uint32_t)0x1C2u));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542DC0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xCu)));
    esp -= 4; M32(esp) = 0x542DDAu; SPILL(); f_4C7930(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x1Au)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542DE5u; SPILL(); f_4F31C0(c); RELOAD();
    TS32((uint32_t)(0x65DC54u), (uint32_t)((uint32_t)0x1C2u));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x2u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542E12u; SPILL(); f_4F3300(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_542E3F;
    goto L_542E1A;
L_542E1A:
    eax = (uint32_t)(TL32((uint32_t)(0x65DC54u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x65DC54u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_542E85;
    goto L_542E29;
L_542E29:
    eax = (uint32_t)((uint32_t)0xFu);
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x542E3Au; SPILL(); f_52DB50(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_542E3F:
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_542E76;
    goto L_542E44;
L_542E44:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x4u));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542E62u; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x542E71u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_542E76:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_542E29;
    goto L_542E7B;
L_542E7B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_542E85;
    goto L_542E7F;
L_542E7F:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x3u));
L_542E85:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_542E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_542E90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_543330;
    goto L_542EB1;
L_542EB1:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_543330;
    goto L_542EBA;
L_542EBA:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_543330;
    goto L_542EC8;
L_542EC8:
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_542F1D;
    goto L_542EE0;
L_542EE0:
    (void)sub8(TL8((uint32_t)(0x791292u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_542F1D;
    goto L_542EE9;
L_542EE9:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_542FA3;
    goto L_542EF2;
L_542EF2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_542EF9:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_542FC5;
    goto L_542F0C;
L_542F0C:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_542FC5;
    goto L_542F15;
L_542F15:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    goto L_542FC7;
L_542F1D:
    { uint32_t v_ = 0x65D9E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x542F28u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x8u)); esp -= 4; M32(esp) = 0x542F36u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_542F82;
    goto L_542F3C;
L_542F3C:
    edx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
L_542F50:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_542F78;
    goto L_542F54;
L_542F54:
    (void)sub32(TL32((uint32_t)(edx)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_542F78;
    goto L_542F59;
L_542F59:
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x30u)), &f);
    if (!f.cf) goto L_542F78;
    goto L_542F5E;
L_542F5E:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(ebx, TL32((uint32_t)(eax + edi)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_542F78;
    goto L_542F6C;
L_542F6C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    (void)sub32(ebx, TL32((uint32_t)(eax + edi + 0x4u)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (f.zf) goto L_542FBC;
    goto L_542F78;
L_542F78:
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x28u, &f));
    (void)sub32(ecx, ebx, &f);
    if (f.cf) goto L_542F50;
    goto L_542F80;
L_542F80:
    edi = (uint32_t)(logic32(0, &f));
L_542F82:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFE8u)), (uint16_t)0x1u, &f);
    if (!f.zf) goto L_542F98;
    goto L_542F89;
L_542F89:
    eax = (uint32_t)((uint32_t)0x8u);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
L_542F98:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFECu)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_542EF9;
    goto L_542FA3;
L_542FA3:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_542FC5;
    goto L_542FB2;
L_542FB2:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_542FC5;
    goto L_542FB7;
L_542FB7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    goto L_542FC7;
L_542FBC:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_542F80;
    goto L_542FC1;
L_542FC1:
    edi = (uint32_t)(ecx);
    goto L_542F98;
L_542FC5:
    eax = (uint32_t)(logic32(0, &f));
L_542FC7:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x542FD4u; SPILL(); f_554100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1FBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x542FE6u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(eax*4 + 0x5C5E04u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_54331F;
    goto L_542FFE;
L_542FFE:
    { jt_ = TL32((uint32_t)(eax*4 + 0x5433A0u)); goto L_dispatch; }
L_543005:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x44u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)(ebx + 0x9u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_54331F;
    goto L_543052;
L_543052:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543063u; SPILL(); f_543480(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5430B4;
    goto L_54306A;
L_54306A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_5430B4;
    goto L_543074;
L_543074:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_543080:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5430A8u; SPILL(); f_554210(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_543080;
    goto L_5430AE;
L_5430AE:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_5430B4:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_543052;
    goto L_5430BD;
L_5430BD:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5430CE:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x44u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)(ebx + 0x9u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_54331F;
    goto L_54311B;
L_54311B:
L_543120:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543131u; SPILL(); f_543690(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543184;
    goto L_543138;
L_543138:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_543184;
    goto L_543145;
L_543145:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_543150:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543178u; SPILL(); f_554210(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_543150;
    goto L_54317E;
L_54317E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_543184:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_543120;
    goto L_54318D;
L_54318D:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54319E:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x44u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)(ebx + 0x9u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_54331F;
    goto L_5431EB;
L_5431EB:
L_5431F0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543201u; SPILL(); f_543850(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543254;
    goto L_543208;
L_543208:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_543254;
    goto L_543215;
L_543215:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_543220:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543248u; SPILL(); f_554210(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_543220;
    goto L_54324E;
L_54324E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_543254:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_5431F0;
    goto L_54325D;
L_54325D:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54326E:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x44u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)(ebx + 0x9u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_54331F;
    goto L_5432B7;
L_5432B7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5432C8u; SPILL(); f_543AA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543316;
    goto L_5432CF;
L_5432CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_543316;
    goto L_5432DC;
L_5432DC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_5432E2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x54330Au; SPILL(); f_554210(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5432E2;
    goto L_543310;
L_543310:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
L_543316:
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_5432B7;
    goto L_54331F;
L_54331F:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_543330:
    ecx = (uint32_t)((uint32_t)0x8u);
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x108u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_54337B;
    goto L_543349;
L_543349:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_54337B;
    goto L_54334E;
L_54334E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_54337B;
    goto L_543355;
L_543355:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x543362u; SPILL(); f_554100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1FBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x543374u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54337B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x50u)));
    esp -= 4; M32(esp) = 0x54338Au; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x54u)));
    esp -= 4; M32(esp) = 0x543399u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x542E90u: goto L_542E90; case 0x542EB1u: goto L_542EB1; case 0x542EBAu: goto L_542EBA; case 0x542EC8u: goto L_542EC8; case 0x542EE0u: goto L_542EE0; case 0x542EE9u: goto L_542EE9; case 0x542EF2u: goto L_542EF2; case 0x542EF9u: goto L_542EF9; case 0x542F0Cu: goto L_542F0C; case 0x542F15u: goto L_542F15; case 0x542F1Du: goto L_542F1D; case 0x542F3Cu: goto L_542F3C; case 0x542F50u: goto L_542F50; case 0x542F54u: goto L_542F54; case 0x542F59u: goto L_542F59; case 0x542F5Eu: goto L_542F5E; case 0x542F6Cu: goto L_542F6C; case 0x542F78u: goto L_542F78; case 0x542F80u: goto L_542F80; case 0x542F82u: goto L_542F82; case 0x542F89u: goto L_542F89; case 0x542F98u: goto L_542F98; case 0x542FA3u: goto L_542FA3; case 0x542FB2u: goto L_542FB2; case 0x542FB7u: goto L_542FB7; case 0x542FBCu: goto L_542FBC; case 0x542FC1u: goto L_542FC1; case 0x542FC5u: goto L_542FC5; case 0x542FC7u: goto L_542FC7; case 0x542FFEu: goto L_542FFE; case 0x543005u: goto L_543005; case 0x543052u: goto L_543052; case 0x54306Au: goto L_54306A; case 0x543074u: goto L_543074; case 0x543080u: goto L_543080; case 0x5430AEu: goto L_5430AE; case 0x5430B4u: goto L_5430B4; case 0x5430BDu: goto L_5430BD; case 0x5430CEu: goto L_5430CE; case 0x54311Bu: goto L_54311B; case 0x543120u: goto L_543120; case 0x543138u: goto L_543138; case 0x543145u: goto L_543145; case 0x543150u: goto L_543150; case 0x54317Eu: goto L_54317E; case 0x543184u: goto L_543184; case 0x54318Du: goto L_54318D; case 0x54319Eu: goto L_54319E; case 0x5431EBu: goto L_5431EB; case 0x5431F0u: goto L_5431F0; case 0x543208u: goto L_543208; case 0x543215u: goto L_543215; case 0x543220u: goto L_543220; case 0x54324Eu: goto L_54324E; case 0x543254u: goto L_543254; case 0x54325Du: goto L_54325D; case 0x54326Eu: goto L_54326E; case 0x5432B7u: goto L_5432B7; case 0x5432CFu: goto L_5432CF; case 0x5432DCu: goto L_5432DC; case 0x5432E2u: goto L_5432E2; case 0x543310u: goto L_543310; case 0x543316u: goto L_543316; case 0x54331Fu: goto L_54331F; case 0x543330u: goto L_543330; case 0x543349u: goto L_543349; case 0x54334Eu: goto L_54334E; case 0x543355u: goto L_543355; case 0x54337Bu: goto L_54337B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_543005(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543005:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x44u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)(ebx + 0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_54331F;
    goto L_543052;
L_543052:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543063u; SPILL(); f_543480(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_5430B4;
    goto L_54306A;
L_54306A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_5430B4;
    goto L_543074;
L_543074:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
L_543080:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5430A8u; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_543080;
    goto L_5430AE;
L_5430AE:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
L_5430B4:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    (void)sub32(ebx, TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_543052;
    goto L_5430BD;
L_5430BD:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54331F:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5430CE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5430CE:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x44u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)(ebx + 0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_54331F;
    goto L_54311B;
L_54311B:
L_543120:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543131u; SPILL(); f_543690(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543184;
    goto L_543138;
L_543138:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_543184;
    goto L_543145;
L_543145:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_543150:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543178u; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_543150;
    goto L_54317E;
L_54317E:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
L_543184:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    (void)sub32(ebx, TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_543120;
    goto L_54318D;
L_54318D:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54331F:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_54319E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54319E:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x44u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)(ebx + 0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_54331F;
    goto L_5431EB;
L_5431EB:
L_5431F0:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543201u; SPILL(); f_543850(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543254;
    goto L_543208;
L_543208:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_543254;
    goto L_543215;
L_543215:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_543220:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543248u; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_543220;
    goto L_54324E;
L_54324E:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
L_543254:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    (void)sub32(ebx, TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_5431F0;
    goto L_54325D;
L_54325D:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54331F:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_54326E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54326E:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    eax = (uint32_t)(((uint16_t)eax));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(ebx + 0xCu), (uint16_t)(((uint16_t)edi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x44u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)(ebx + 0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(ebx, eax, &f);
    if (!f.cf) goto L_54331F;
    goto L_5432B7;
L_5432B7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5432C8u; SPILL(); f_543AA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543316;
    goto L_5432CF;
L_5432CF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(((uint16_t)eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_543316;
    goto L_5432DC;
L_5432DC:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_5432E2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(((uint16_t)edi));
    edi = (uint32_t)(inc32(edi, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x54330Au; SPILL(); f_554210(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(sub32(TL32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x1u, &f)));
    if (!f.zf) goto L_5432E2;
    goto L_543310;
L_543310:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
L_543316:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ebx));
    (void)sub32(ebx, TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_5432B7;
    goto L_54331F;
L_54331F:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_54331F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54331F:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)((uint8_t)0x4u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5433A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5433A0:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCE005430u, &f));
    TS8((uint32_t)(eax + eax + 0x1Fu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + eax + 0x1Fu)) ^ ((uint8_t)edx)), &f)));
    edx = (uint32_t)(logic32((uint32_t)(edx ^ TL32((uint32_t)(eax + eax + 0xFFFFFF9Eu))), &f));
    TS32((uint32_t)(eax + eax + 0x6Eu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + eax + 0x6Eu)) ^ edx), &f)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) ^ TL8((uint32_t)(eax + eax + 0xFFFFFFCCu))), &f));
    SPILL(); rt_int3(c, 0x5433B5u);
    { SPILL(); rt_call(c, 0x5433B6u); return; }
}

void f_5433C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5433C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x36u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_543443;
    goto L_5433CB;
L_5433CB:
    (void)sub32(eax, (uint32_t)0x8u, &f);
    if (f.zf) goto L_5433F4;
    goto L_5433D0;
L_5433D0:
    (void)sub32(eax, (uint32_t)0xFu, &f);
    if (!f.zf) goto L_543461;
    goto L_5433D9;
L_5433D9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30Au; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x5433EBu; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30Bu; esp -= 4; M32(esp) = v_; }
    goto L_543456;
L_5433F4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_543418;
    goto L_543405;
L_543405:
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54340Fu; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1F5u; esp -= 4; M32(esp) = v_; }
    goto L_543456;
L_543418:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_543430;
    goto L_54341D;
L_54341D:
    { uint32_t v_ = 0x1F6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543427u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1F7u; esp -= 4; M32(esp) = v_; }
    goto L_543456;
L_543430:
    { uint32_t v_ = 0x1F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54343Au; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1F9u; esp -= 4; M32(esp) = v_; }
    goto L_543456;
L_543443:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    esp -= 4; M32(esp) = 0x543452u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
L_543456:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    esp -= 4; M32(esp) = 0x543461u; SPILL(); f_554210(c); RELOAD();
L_543461:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x65DC54u), (uint32_t)((uint32_t)0x1C2u));
    TS16((uint32_t)(esi + 0x36u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(esi + 0x1Cu), (uint8_t)(((uint8_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543480(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543480:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.cf) goto L_543669;
    goto L_5434A3;
L_5434A3:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)) & (uint32_t)0xFF0FFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF97u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)) & (uint32_t)0xFFF00000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x5434C6u; SPILL(); f_4F33E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_543669;
    goto L_5434CE;
L_5434CE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_543669;
    goto L_5434D8;
L_5434D8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x2u)));
    M16((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M16((uint32_t)(ebp + 0xFFFFFFAAu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543505u; SPILL(); f_554100(c); RELOAD();
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x543510u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF90u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x543520u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_543566;
    goto L_543526;
L_543526:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_543566;
    goto L_54352B;
L_54352B:
    ecx = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_543530:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543530;
    goto L_543537;
L_543537:
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x543548u; SPILL(); f_4FDBD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    if (f.zf) goto L_543570;
    goto L_54355A;
L_54355A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543564u; SPILL(); f_4FAF70(c); RELOAD();
    goto L_543570;
L_543566:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x1Du), (uint8_t)((uint8_t)0x1u));
    M16((uint32_t)(ebp + 0xFFFFFFACu)) = (uint16_t)(((uint16_t)eax));
L_543570:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x544230u));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5435A4u; SPILL(); f_5544B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFAAu)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x63u, &f);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    if ((f.cf || f.zf)) { eax = (uint32_t)(edx); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5435C9u; SPILL(); f_554100(c); RELOAD();
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD6u));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_5435E1;
    goto L_5435D5;
L_5435D5:
    ecx = (uint32_t)((uint32_t)0xAu);
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
L_5435E1:
    (void)sub32(ecx, (uint32_t)0x2Au, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE4u));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_543613;
    goto L_5435F0;
L_5435F0:
    { jt_ = TL32((uint32_t)(eax*4 + 0x54367Cu)); goto L_dispatch; }
L_5435F7:
    edx = (uint32_t)((uint32_t)0x369u);
    goto L_543619;
L_5435FE:
    edx = (uint32_t)((uint32_t)0x271u);
    goto L_543619;
L_543605:
    edx = (uint32_t)((uint32_t)0x13u);
    goto L_543619;
L_54360C:
    edx = (uint32_t)((uint32_t)0x270u);
    goto L_543619;
L_543613:
    edx = (uint32_t)(add32(edx, (uint32_t)0x21Cu, &f));
L_543619:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543633u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543656u; SPILL(); f_554100(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543665u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_543669:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x543678u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x543480u: goto L_543480; case 0x5434A3u: goto L_5434A3; case 0x5434CEu: goto L_5434CE; case 0x5434D8u: goto L_5434D8; case 0x543526u: goto L_543526; case 0x54352Bu: goto L_54352B; case 0x543530u: goto L_543530; case 0x543537u: goto L_543537; case 0x54355Au: goto L_54355A; case 0x543566u: goto L_543566; case 0x543570u: goto L_543570; case 0x5435D5u: goto L_5435D5; case 0x5435E1u: goto L_5435E1; case 0x5435F0u: goto L_5435F0; case 0x5435F7u: goto L_5435F7; case 0x5435FEu: goto L_5435FE; case 0x543605u: goto L_543605; case 0x54360Cu: goto L_54360C; case 0x543613u: goto L_543613; case 0x543619u: goto L_543619; case 0x543669u: goto L_543669; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5435F7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5435F7:
    edx = (uint32_t)((uint32_t)0x369u);
    goto L_543619;
L_543619:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543633u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543656u; SPILL(); f_554100(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543665u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5435FE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5435FE:
    edx = (uint32_t)((uint32_t)0x271u);
    goto L_543619;
L_543619:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543633u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543656u; SPILL(); f_554100(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543665u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543605(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543605:
    edx = (uint32_t)((uint32_t)0x13u);
    goto L_543619;
L_543619:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543633u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543656u; SPILL(); f_554100(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543665u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_54360C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54360C:
    edx = (uint32_t)((uint32_t)0x270u);
    goto L_543619;
L_543619:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543633u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543656u; SPILL(); f_554100(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543665u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_54367C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54367C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x36u), &f));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0xFE005436u), (uint8_t)(add8(TL8((uint32_t)(0xFE005436u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ (uint32_t)0x35F70054u), &f));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)ecx), &f)) << 8);
    SPILL(); rt_int3(c, 0x54368Du);
    { SPILL(); rt_call(c, 0x54368Eu); return; }
}

void f_543690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.cf) goto L_54383C;
    goto L_5436B6;
L_5436B6:
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)) & (uint32_t)0xFF0FFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF68u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF6Fu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF6Cu)) & (uint32_t)0xFFF00000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x5436E8u; SPILL(); f_4F33E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54383C;
    goto L_5436F0;
L_5436F0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF78u)), (uint32_t)0x3u, &f);
    if (f.cf) goto L_54383C;
    goto L_5436FD;
L_5436FD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF70u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543732u; SPILL(); f_554100(c); RELOAD();
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x54373Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x543753u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_54379C;
    goto L_543759;
L_543759:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_54379C;
    goto L_54375E;
L_54375E:
    ecx = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_543763:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543763;
    goto L_54376A;
L_54376A:
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esp -= 4; M32(esp) = 0x54377Eu; SPILL(); f_4FDBD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    if (f.zf) goto L_5437A6;
    goto L_543790;
L_543790:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54379Au; SPILL(); f_4FAF70(c); RELOAD();
    goto L_5437A6;
L_54379C:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Du), (uint8_t)((uint8_t)0x1u));
    M16((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint16_t)(((uint16_t)eax));
L_5437A6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x544230u));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5437DAu; SPILL(); f_5544B0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF88u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF84u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7F94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5437F0u; SPILL(); f_4319B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x54380Eu; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF80u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543829u; SPILL(); f_554100(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543838u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54383C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x54384Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.cf) goto L_543A76;
    goto L_543876;
L_543876:
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)) & (uint32_t)0xFF0FFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF6Bu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF68u)) & (uint32_t)0xFFF00000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x5438A8u; SPILL(); f_4F33E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_543A76;
    goto L_5438B0;
L_5438B0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF74u)), (uint32_t)0x4u, &f);
    if (f.cf) goto L_543A76;
    goto L_5438BD;
L_5438BD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xEu)));
    M16((uint32_t)(ebp + 0xFFFFFF8Au)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5438FDu; SPILL(); f_554100(c); RELOAD();
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x543908u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF64u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x54391Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_543969;
    goto L_543924;
L_543924:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_543969;
    goto L_543929;
L_543929:
    ecx = (uint32_t)(edx);
    ebx = (uint32_t)((uint32_t)(ecx + 0x1u));
L_543930:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543930;
    goto L_543937;
L_543937:
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    esp -= 4; M32(esp) = 0x54394Bu; SPILL(); f_4FDBD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    if (f.zf) goto L_543973;
    goto L_54395D;
L_54395D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543967u; SPILL(); f_4FAF70(c); RELOAD();
    goto L_543973;
L_543969:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(edi + 0x1Du), (uint8_t)((uint8_t)0x1u));
    M16((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint16_t)(((uint16_t)eax));
L_543973:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x544230u));
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF8Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5439A7u; SPILL(); f_5544B0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF84u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF80u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7F94u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5439BDu; SPILL(); f_4319B0(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5439DBu; SPILL(); f_554370(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x5439F9u; SPILL(); f_554100(c); RELOAD();
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFF8Au)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFD6u));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_543A11;
    goto L_543A05;
L_543A05:
    ecx = (uint32_t)((uint32_t)0xAu);
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (uint32_t)((uint32_t)(edx + 0x20u));
L_543A11:
    (void)sub32(ecx, (uint32_t)0x2Au, &f);
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFE4u));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_543A43;
    goto L_543A20;
L_543A20:
    { jt_ = TL32((uint32_t)(eax*4 + 0x543A8Cu)); goto L_dispatch; }
L_543A27:
    edx = (uint32_t)((uint32_t)0x369u);
    goto L_543A49;
L_543A2E:
    edx = (uint32_t)((uint32_t)0x271u);
    goto L_543A49;
L_543A35:
    edx = (uint32_t)((uint32_t)0x13u);
    goto L_543A49;
L_543A3C:
    edx = (uint32_t)((uint32_t)0x270u);
    goto L_543A49;
L_543A43:
    edx = (uint32_t)(add32(edx, (uint32_t)0x21Cu, &f));
L_543A49:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543A63u; SPILL(); f_554210(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543A72u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_543A76:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x543A85u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x543850u: goto L_543850; case 0x543876u: goto L_543876; case 0x5438B0u: goto L_5438B0; case 0x5438BDu: goto L_5438BD; case 0x543924u: goto L_543924; case 0x543929u: goto L_543929; case 0x543930u: goto L_543930; case 0x543937u: goto L_543937; case 0x54395Du: goto L_54395D; case 0x543969u: goto L_543969; case 0x543973u: goto L_543973; case 0x543A05u: goto L_543A05; case 0x543A11u: goto L_543A11; case 0x543A20u: goto L_543A20; case 0x543A27u: goto L_543A27; case 0x543A2Eu: goto L_543A2E; case 0x543A35u: goto L_543A35; case 0x543A3Cu: goto L_543A3C; case 0x543A43u: goto L_543A43; case 0x543A49u: goto L_543A49; case 0x543A76u: goto L_543A76; default: SPILL(); rt_call(c, jt_); return; }
}

void f_543A27(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543A27:
    edx = (uint32_t)((uint32_t)0x369u);
    goto L_543A49;
L_543A49:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543A63u; SPILL(); f_554210(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543A72u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543A2E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543A2E:
    edx = (uint32_t)((uint32_t)0x271u);
    goto L_543A49;
L_543A49:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543A63u; SPILL(); f_554210(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543A72u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543A35(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543A35:
    edx = (uint32_t)((uint32_t)0x13u);
    goto L_543A49;
L_543A49:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543A63u; SPILL(); f_554210(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543A72u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543A3C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543A3C:
    edx = (uint32_t)((uint32_t)0x270u);
    goto L_543A49;
L_543A49:
    eax = (uint32_t)(TL16((uint32_t)(esi)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543A63u; SPILL(); f_554210(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543A72u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543A8C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543A8C:
    (void)sub8(((uint8_t)eax), (uint8_t)0x3Au, &f);
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(0x2E00543Au), (uint8_t)(add8(TL8((uint32_t)(0x2E00543Au)), ((uint8_t)(edx >> 8)), &f)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax + eax + 0x27u)), &f);
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(eax + eax + 0xFFFFFFCCu)), &f);
    SPILL(); rt_int3(c, 0x543A9Du);
    { SPILL(); rt_call(c, 0x543A9Eu); return; }
}

void f_543AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A22A0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x198u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xCu)), &f);
    if (!f.cf) goto L_543F1F;
    goto L_543ADE;
L_543ADE:
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)) & (uint32_t)0xFF0FFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE68u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFE6Fu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)) & (uint32_t)0xFFF00000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x543B10u; SPILL(); f_4F33E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_543F1F;
    goto L_543B18;
L_543B18:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE78u)), (uint32_t)0x2u, &f);
    if (f.cf) goto L_543F1F;
    goto L_543B25;
L_543B25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE7Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0x4u)));
    M16((uint32_t)(ebp + 0xFFFFFE9Au)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE94u)) = (uint32_t)(esi);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE70u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543B5Cu; SPILL(); f_554100(c); RELOAD();
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x543B67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE6Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE68u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = 0x543B7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_543D74;
    goto L_543B87;
L_543B87:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_543D74;
    goto L_543B90;
L_543B90:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)(ecx + 0x1u));
L_543B95:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_543B95;
    goto L_543B9C;
L_543B9C:
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE60u));
    esp -= 4; M32(esp) = 0x543BB0u; SPILL(); f_4FDBD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    if (f.zf) goto L_543BCC;
    goto L_543BC2;
L_543BC2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543BCCu; SPILL(); f_4FAF70(c); RELOAD();
L_543BCC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
L_543BD2:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(ecx + 0x34u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x38u), (uint32_t)((uint32_t)0x544230u));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x44u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543C04u; SPILL(); f_5544B0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF08u));
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFEF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF00u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF04u)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    M8((uint32_t)(ebp + 0xFFFFFF08u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    M8((uint32_t)(ebp + 0xFFFFFF60u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    eax = (uint32_t)((uint32_t)0xCCCCCCCDu);
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)((uint32_t)0x64u);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D0798u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543CFAu; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x10624DD3u);
    ecx = (uint32_t)((uint32_t)0x3Cu);
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D0798u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543D24u; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x45E7B273u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(shr32(edx, (uint8_t)0xEu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    { uint32_t v_ = 0x5D0798u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543D43u; SPILL(); f_427C60(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)((uint32_t)0x0u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE80u), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFEACu)), &f);
    if ((f.sf == f.of)) goto L_543D83;
    goto L_543D6C;
L_543D6C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    goto L_543D96;
L_543D74:
    eax = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(ebx + 0x1Du), (uint8_t)((uint8_t)0x1u));
    M16((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint16_t)(((uint16_t)eax));
    goto L_543BD2;
L_543D83:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFEA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE9Cu))); }
L_543D96:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEFCu)));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFF04u)), &f);
    if ((f.sf == f.of)) goto L_543DAC;
    goto L_543DA4;
L_543DA4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF8u)));
    goto L_543DBF;
L_543DAC:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFF00u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF4u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEF4u))); }
L_543DBF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFF5Cu)), &f);
    if ((f.sf == f.of)) goto L_543DD5;
    goto L_543DCD;
L_543DCD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    goto L_543DE8;
L_543DD5:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFF58u)), &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    if ((f.sf != f.of)) { edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu))); }
L_543DE8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    { uint32_t v_ = 0x5D07A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543DFCu; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE90u)), &f);
    if ((f.sf == f.of)) goto L_543E1E;
    goto L_543E16;
L_543E16:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE84u)));
    goto L_543E31;
L_543E1E:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE8Cu)), &f);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    if ((f.sf != f.of)) { edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u))); }
L_543E31:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543E41u; SPILL(); f_554370(c); RELOAD();
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE9Au)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFD6u));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((!f.cf && !f.zf)) goto L_543E5C;
    goto L_543E50;
L_543E50:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0xAu);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
L_543E5C:
    (void)sub32(edx, (uint32_t)0x2Au, &f);
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & edx), &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFE4u));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_543E8E;
    goto L_543E6B;
L_543E6B:
    { jt_ = TL32((uint32_t)(eax*4 + 0x543F40u)); goto L_dispatch; }
L_543E72:
    esi = (uint32_t)((uint32_t)0x369u);
    goto L_543E94;
L_543E79:
    esi = (uint32_t)((uint32_t)0x271u);
    goto L_543E94;
L_543E80:
    esi = (uint32_t)((uint32_t)0x13u);
    goto L_543E94;
L_543E87:
    esi = (uint32_t)((uint32_t)0x270u);
    goto L_543E94;
L_543E8E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x21Cu, &f));
L_543E94:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543EACu; SPILL(); f_554210(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EC7;
    goto L_543EB9;
L_543EB9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EC4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EC7:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF58u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EE2;
    goto L_543ED4;
L_543ED4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EDFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EE2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF00u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EFD;
    goto L_543EEF;
L_543EEF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFEF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EFAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EFD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543F1B;
    goto L_543F0D;
L_543F0D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543F18u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543F1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_543F21;
L_543F1F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_543F21:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543F39u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x543AA0u: goto L_543AA0; case 0x543ADEu: goto L_543ADE; case 0x543B18u: goto L_543B18; case 0x543B25u: goto L_543B25; case 0x543B87u: goto L_543B87; case 0x543B90u: goto L_543B90; case 0x543B95u: goto L_543B95; case 0x543B9Cu: goto L_543B9C; case 0x543BC2u: goto L_543BC2; case 0x543BCCu: goto L_543BCC; case 0x543BD2u: goto L_543BD2; case 0x543D6Cu: goto L_543D6C; case 0x543D74u: goto L_543D74; case 0x543D83u: goto L_543D83; case 0x543D96u: goto L_543D96; case 0x543DA4u: goto L_543DA4; case 0x543DACu: goto L_543DAC; case 0x543DBFu: goto L_543DBF; case 0x543DCDu: goto L_543DCD; case 0x543DD5u: goto L_543DD5; case 0x543DE8u: goto L_543DE8; case 0x543E16u: goto L_543E16; case 0x543E1Eu: goto L_543E1E; case 0x543E31u: goto L_543E31; case 0x543E50u: goto L_543E50; case 0x543E5Cu: goto L_543E5C; case 0x543E6Bu: goto L_543E6B; case 0x543E72u: goto L_543E72; case 0x543E79u: goto L_543E79; case 0x543E80u: goto L_543E80; case 0x543E87u: goto L_543E87; case 0x543E8Eu: goto L_543E8E; case 0x543E94u: goto L_543E94; case 0x543EB9u: goto L_543EB9; case 0x543EC7u: goto L_543EC7; case 0x543ED4u: goto L_543ED4; case 0x543EE2u: goto L_543EE2; case 0x543EEFu: goto L_543EEF; case 0x543EFDu: goto L_543EFD; case 0x543F0Du: goto L_543F0D; case 0x543F1Bu: goto L_543F1B; case 0x543F1Fu: goto L_543F1F; case 0x543F21u: goto L_543F21; default: SPILL(); rt_call(c, jt_); return; }
}

void f_543E72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543E72:
    esi = (uint32_t)((uint32_t)0x369u);
    goto L_543E94;
L_543E94:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543EACu; SPILL(); f_554210(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EC7;
    goto L_543EB9;
L_543EB9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EC4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EC7:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF58u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EE2;
    goto L_543ED4;
L_543ED4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EDFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EE2:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF00u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EFD;
    goto L_543EEF;
L_543EEF:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EFAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EFD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543F1B;
    goto L_543F0D;
L_543F0D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543F18u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543F1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_543F21;
L_543F21:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543F39u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543E79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543E79:
    esi = (uint32_t)((uint32_t)0x271u);
    goto L_543E94;
L_543E94:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543EACu; SPILL(); f_554210(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EC7;
    goto L_543EB9;
L_543EB9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EC4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EC7:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF58u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EE2;
    goto L_543ED4;
L_543ED4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EDFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EE2:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF00u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EFD;
    goto L_543EEF;
L_543EEF:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EFAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EFD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543F1B;
    goto L_543F0D;
L_543F0D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543F18u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543F1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_543F21;
L_543F21:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543F39u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543E80:
    esi = (uint32_t)((uint32_t)0x13u);
    goto L_543E94;
L_543E94:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543EACu; SPILL(); f_554210(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EC7;
    goto L_543EB9;
L_543EB9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EC4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EC7:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF58u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EE2;
    goto L_543ED4;
L_543ED4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EDFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EE2:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF00u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EFD;
    goto L_543EEF;
L_543EEF:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EFAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EFD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543F1B;
    goto L_543F0D;
L_543F0D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543F18u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543F1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_543F21;
L_543F21:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543F39u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543E87(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543E87:
    esi = (uint32_t)((uint32_t)0x270u);
    goto L_543E94;
L_543E94:
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4 + 0x44u)));
    esp -= 4; M32(esp) = 0x543EACu; SPILL(); f_554210(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EC7;
    goto L_543EB9;
L_543EB9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EC4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EC7:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF58u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EE2;
    goto L_543ED4;
L_543ED4:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EDFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EE2:
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF00u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543EFD;
    goto L_543EEF;
L_543EEF:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543EFAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543EFD:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_543F1B;
    goto L_543F0D;
L_543F0D:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543F18u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_543F1B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_543F21;
L_543F21:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x543F39u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_543F50;
L_542B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542B91u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_542C58;
    goto L_542B99;
L_542B99:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x23u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(ebx + 0x1Cu), (uint16_t)((uint16_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    { uint32_t v_ = 0x1FAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542BAFu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542BBBu; SPILL(); f_554210(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542BC7u; SPILL(); f_554210(c); RELOAD();
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(eax*4 + 0x5C5E04u)));
    eax = (uint32_t)((uint32_t)(ecx + 0x5u));
    esi = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    ebx = (uint32_t)((uint32_t)(eax*2 + 0x5u));
    eax = (uint32_t)(esi);
    (void)sub32(eax, ebx, &f);
    if (!f.cf) goto L_542C05;
    goto L_542BEB;
L_542BEB:
L_542BF0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x542BFDu; SPILL(); f_554210(c); RELOAD();
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(eax, ebx, &f);
    if (f.cf) goto L_542BF0;
    goto L_542C05;
L_542C05:
    eax = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x152u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1EEu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1EFu);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1F0u);
    esp -= 4; M32(esp) = 0x542C2Eu; SPILL(); f_554210(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x791292u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + ecx*4 + 0x44u)));
    if (f.zf) goto L_542C47;
    goto L_542C40;
L_542C40:
    { uint32_t v_ = 0x1EFu; esp -= 4; M32(esp) = v_; }
    goto L_542C52;
L_542C47:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x16u)));
    { uint32_t v_ = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
L_542C52:
    esp -= 4; M32(esp) = 0x542C57u; SPILL(); f_554210(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_542C58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x542C64u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_543F50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x543F71u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_543FC2;
    goto L_543F75;
L_543F75:
    (void)sub8(TL8((uint32_t)(esi + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_543FC2;
    goto L_543F7B;
L_543F7B:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_543F9F;
    goto L_543F84;
L_543F84:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_543F98;
    goto L_543F89;
L_543F89:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_543FA8;
    goto L_543F8E;
L_543F8E:
    (void)sub8(TL8((uint32_t)(0x791292u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_543FA8;
    goto L_543F96;
L_543F96:
    goto L_543FA4;
L_543F98:
    eax = (uint32_t)((uint32_t)0x2u);
    goto L_543FA4;
L_543F9F:
    eax = (uint32_t)((uint32_t)0x1u);
L_543FA4:
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
L_543FA8:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x1u));
    TS8((uint32_t)(0x791292u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_542B60;
L_543FC2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_543FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_543FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(0x7A7034u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_54409E;
    goto L_543FE5;
L_543FE5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(0x7A7034u), (uint32_t)((uint32_t)0xAu));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54400Cu; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54409E;
    goto L_544014;
L_544014:
    (void)sub8(TL8((uint32_t)(esi + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_54409E;
    goto L_54401E;
L_54401E:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_54402E;
    goto L_544027;
L_544027:
    esp -= 4; M32(esp) = 0x54402Cu; SPILL(); f_4F3380(c); RELOAD();
    goto L_544033;
L_54402E:
    esp -= 4; M32(esp) = 0x544033u; SPILL(); f_4F33B0(c); RELOAD();
L_544033:
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_54409E;
    goto L_54403A;
L_54403A:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_544064;
    goto L_54403F;
L_54403F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54404Au; SPILL(); f_4F33E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_544064;
    goto L_54404E;
L_54404E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(0x791292u), (uint8_t)((uint8_t)0x1u));
L_544064:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_544071;
    goto L_54406C;
L_54406C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x9u, &f));
    goto L_54407E;
L_544071:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    if (f.zf) goto L_54407E;
    goto L_544079;
L_544079:
    eax = (uint32_t)((uint32_t)0x1u);
L_54407E:
    (void)sub16(TL16((uint32_t)(esi + 0x16u)), (uint16_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    if (!f.zf) goto L_544094;
    goto L_544088;
L_544088:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x3u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_544094:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54409Eu; SPILL(); f_542B60(c); RELOAD();
L_54409E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5440B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5440B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(0x7A7034u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_544184;
    goto L_5440C5;
L_5440C5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(0x7A7034u), (uint32_t)((uint32_t)0xAu));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5440ECu; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_544184;
    goto L_5440F4;
L_5440F4:
    (void)sub8(TL8((uint32_t)(esi + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_544184;
    goto L_5440FE;
L_5440FE:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x16u)));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_54410E;
    goto L_544107;
L_544107:
    esp -= 4; M32(esp) = 0x54410Cu; SPILL(); f_4F3380(c); RELOAD();
    goto L_544113;
L_54410E:
    esp -= 4; M32(esp) = 0x544113u; SPILL(); f_4F33B0(c); RELOAD();
L_544113:
    edi = (uint32_t)(eax);
    (void)sub32(edi, (uint32_t)0x9u, &f);
    if ((f.cf || f.zf)) goto L_544184;
    goto L_54411A;
L_54411A:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_544144;
    goto L_54411F;
L_54411F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54412Au; SPILL(); f_4F33E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_544144;
    goto L_54412E;
L_54412E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x2u);
    TS16((uint32_t)(esi + 0x16u), (uint16_t)(((uint16_t)eax)));
    TS8((uint32_t)(0x791292u), (uint8_t)((uint8_t)0x1u));
L_544144:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x9u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.cf || f.zf)) goto L_544157;
    goto L_54414E;
L_54414E:
    TS32((uint32_t)(esi + 0x20u), (uint32_t)((uint32_t)0x1u));
    goto L_544167;
L_544157:
    eax = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if (!f.cf) { ecx = (uint32_t)(edx); }
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ecx));
L_544167:
    (void)sub16(TL16((uint32_t)(esi + 0x16u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_54417A;
    goto L_54416E;
L_54416E:
    TS16((uint32_t)(esi + 0x1Cu), (uint16_t)((uint16_t)0x3u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54417A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544184u; SPILL(); f_542B60(c); RELOAD();
L_544184:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_544190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59D40Bu; esp -= 4; M32(esp) = v_; }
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
    edi = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x108u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5441F6;
    goto L_5441C8;
L_5441C8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5441D6u; SPILL(); f_430020(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(esi + 0x40u));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x5C62BCu));
    esp -= 4; M32(esp) = 0x5441EBu; SPILL(); f_430330(c); RELOAD();
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5441F3u; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5441F6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edi + 0x108u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    edx = (uint32_t)(TL16((uint32_t)(eax + 0x1DAu)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x20Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x40u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54421Fu; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_544230(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544230:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544257u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5442DF;
    goto L_54425F;
L_54425F:
    (void)sub8(TL8((uint32_t)(esi + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5442DF;
    goto L_544265;
L_544265:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub16(TL16((uint32_t)(edx + 0xEu)), (uint16_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_5442DF;
    goto L_54426F;
L_54426F:
    eax = (uint32_t)(TL16((uint32_t)(edx + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ecx*4 + 0x5C5E04u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub16(TL16((uint32_t)(esi + 0x16u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_544291;
    goto L_54428B;
L_54428B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_544291:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + 0xCu)) & (uint32_t)0xFF0FFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + 0x10u)) & (uint32_t)0xFFF00000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x5442B9u; SPILL(); f_4F33E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5442DF;
    goto L_5442BD;
L_5442BD:
    { uint32_t v_ = 0x65D9F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x5442C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = M32((uint32_t)(esp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x5CD28Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x74u)); esp -= 4; M32(esp) = 0x5442DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_5442DF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5442F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5442F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A230Bu; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF574u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF55Cu));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x4u));
    TS8((uint32_t)(esi + 0x28u), (uint8_t)((uint8_t)0x1u));
    TS8((uint32_t)(esi + 0x2Au), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D07B8u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x54437Fu; SPILL(); f_4C2E70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ebx = (uint32_t)((uint32_t)(esi + 0x268u));
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x544390u; SPILL(); f_4BB7F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(esi + 0x558u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x55Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x560u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    if (!f.zf) goto L_5443D5;
    goto L_5443B8;
L_5443B8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5443C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5443CBu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5443D2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5443D5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5443E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5E2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5443EAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5443F1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5443FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_54442B;
    goto L_544409;
L_544409:
    { uint32_t v_ = 0x4A8FA0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x552FE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2Eu));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x20Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544429u; SPILL(); f_565EDA(c); RELOAD();
    goto L_54442D;
L_54442B:
    edi = (uint32_t)(logic32(0, &f));
L_54442D:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x54443Bu; SPILL(); f_52C350(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3120u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54444Bu; SPILL(); f_544990(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x2F14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54445Bu; SPILL(); f_5451C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x332Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54446Bu; SPILL(); f_546C00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3538u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54447Bu; SPILL(); f_547490(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3744u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54448Bu; SPILL(); f_5479A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3F74u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54449Bu; SPILL(); f_54D9B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x47A4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444ABu; SPILL(); f_54D5C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4180u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444BBu; SPILL(); f_54EDF0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5444C5u; SPILL(); f_4C3BF0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5444CDu; SPILL(); f_550560(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x4Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444D8u; SPILL(); f_5501F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x49B0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444E8u; SPILL(); f_55A480(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4BBCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444F8u; SPILL(); f_55AD10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x53ECu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544508u; SPILL(); f_5619D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4DC8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544518u; SPILL(); f_561F20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4FD4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544528u; SPILL(); f_561C80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51E0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544538u; SPILL(); f_5626E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x55F8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544548u; SPILL(); f_5621C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x5804u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544558u; SPILL(); f_562440(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x5A10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544568u; SPILL(); f_557070(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x5C1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544578u; SPILL(); f_557C60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_54459E;
    goto L_544588;
L_544588:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x66u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544598u; SPILL(); f_564260(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
L_54459E:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCAu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5445FC;
    goto L_5445AE;
L_5445AE:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x814u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5445D8;
    goto L_5445B8;
L_5445B8:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x120u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5445CCu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x1u));
    goto L_5445F6;
L_5445D8:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)((uint32_t)0x120u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5445ECu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
L_5445F6:
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
L_5445FC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(edx + 0xA0u), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54461A;
    goto L_54460F;
L_54460F:
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544618u; SPILL(); f_52DB50(c); RELOAD();
    goto L_544642;
L_54461A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xC8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54462B;
    goto L_544624;
L_544624:
    esp -= 4; M32(esp) = 0x544629u; SPILL(); f_54D950(c); RELOAD();
    goto L_544642;
L_54462B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2F14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54463Bu; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544642u; SPILL(); f_5464D0(c); RELOAD();
L_544642:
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

void f_544450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544450:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2F14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54445Bu; SPILL(); f_5451C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x332Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54446Bu; SPILL(); f_546C00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3538u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54447Bu; SPILL(); f_547490(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3744u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54448Bu; SPILL(); f_5479A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3F74u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54449Bu; SPILL(); f_54D9B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x47A4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444ABu; SPILL(); f_54D5C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4180u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444BBu; SPILL(); f_54EDF0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5444C5u; SPILL(); f_4C3BF0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5444CDu; SPILL(); f_550560(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x4Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444D8u; SPILL(); f_5501F0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x49B0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444E8u; SPILL(); f_55A480(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4BBCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5444F8u; SPILL(); f_55AD10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x53ECu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544508u; SPILL(); f_5619D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4DC8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544518u; SPILL(); f_561F20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4FD4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544528u; SPILL(); f_561C80(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x51E0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544538u; SPILL(); f_5626E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x55F8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544548u; SPILL(); f_5621C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x5804u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544558u; SPILL(); f_562440(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x5A10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544568u; SPILL(); f_557070(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x5C1Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544578u; SPILL(); f_557C60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_54459E;
    goto L_544588;
L_544588:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x66u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544598u; SPILL(); f_564260(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
L_54459E:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xCAu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5445FC;
    goto L_5445AE;
L_5445AE:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x814u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5445D8;
    goto L_5445B8;
L_5445B8:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)((uint32_t)0x120u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5445CCu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x1u));
    goto L_5445F6;
L_5445D8:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    TS32((uint32_t)(ebp + 0xCu), (uint32_t)((uint32_t)0x120u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5445ECu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
L_5445F6:
    edx = (uint32_t)(TL32((uint32_t)(0x791280u)));
L_5445FC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xA0u)));
    ecx = (uint32_t)(esi);
    TS8((uint32_t)(edx + 0xA0u), (uint8_t)((uint8_t)0x0u));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54461A;
    goto L_54460F;
L_54460F:
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544618u; SPILL(); f_52DB50(c); RELOAD();
    goto L_544642;
L_54461A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xC8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54462B;
    goto L_544624;
L_544624:
    esp -= 4; M32(esp) = 0x544629u; SPILL(); f_54D950(c); RELOAD();
    goto L_544642;
L_54462B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2F14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54463Bu; SPILL(); f_52C4C0(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544642u; SPILL(); f_5464D0(c); RELOAD();
L_544642:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_544660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x54466Bu; SPILL(); f_544690(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_54467F;
    goto L_544671;
L_544671:
    { uint32_t v_ = 0x568u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54467Cu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_54467F:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_544690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A2369u; esp -= 4; M32(esp) = v_; }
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
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(esi + 0x268u));
    esp -= 4; M32(esp) = 0x5446CFu; SPILL(); f_4BB970(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    edi = (uint32_t)((uint32_t)(esi + 0x4Cu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5CB410u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x20Cu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_5446FF;
    goto L_5446ED;
L_5446ED:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5446F4u; SPILL(); f_43FA20(c); RELOAD();
    { uint32_t v_ = 0x44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5446FCu; SPILL(); f_565DE5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5446FF:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x54470Au; SPILL(); f_551140(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF55Cu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_54473F;
    goto L_544725;
L_544725:
    (void)sub32(TL32((uint32_t)(ecx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFCu));
    if (f.zf) goto L_544736;
    goto L_54472E;
L_54472E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = 0x544734u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_54473F;
L_544736:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54473Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_54473F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5CF574u));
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

void f_544760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub8(TL8((uint32_t)(esi + 0x558u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_544790;
    goto L_544776;
L_544776:
    ecx = (uint32_t)((uint32_t)(esi + 0x268u));
    TS8((uint32_t)(esi + 0x558u), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x544788u; SPILL(); f_4BCAC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_544790:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x12u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5447BEu; SPILL(); f_52C6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = 0x5447D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x90u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_544831;
    goto L_5447E0;
L_5447E0:
    (void)sub16(TL16((uint32_t)(esi + 0x3Cu)), (uint16_t)0x21u, &f);
    if (!f.zf) goto L_544803;
    goto L_5447E7;
L_5447E7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x218u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_544803;
    goto L_5447F1;
L_5447F1:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1F8u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)((uint32_t)0x7u));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x544800u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_544803:
    (void)sub16(TL16((uint32_t)(esi + 0x3Cu)), (uint16_t)0x22u, &f);
    if (!f.zf) goto L_544813;
    goto L_54480A;
L_54480A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544810u; SPILL(); f_550DC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_544813:
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0x34u), (uint16_t)(((uint16_t)edi)));
    esp -= 4; M32(esp) = 0x544822u; SPILL(); f_52DB50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)((uint32_t)0x0u));
L_544831:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x114u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x544854u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_54497F;
    goto L_54486E;
L_54486E:
    (void)sub8(TL8((uint32_t)(eax + 0x110u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_54497F;
    goto L_54487B;
L_54487B:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x3Cu)));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_54497F;
    goto L_544888;
L_544888:
    (void)sub32(ecx, (uint32_t)0x21u, &f);
    if (f.zf) goto L_54497F;
    goto L_544891;
L_544891:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x118u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5448A9u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_544957;
    goto L_5448B1;
L_5448B1:
    esp -= 4; M32(esp) = 0x5448B6u; SPILL(); f_4F06B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5448E6;
    goto L_5448BA;
L_5448BA:
    (void)sub8(TL8((uint32_t)(0x7DAAD6u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_54497F;
    goto L_5448C7;
L_5448C7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5448D7u; SPILL(); f_4F05F0(c); RELOAD();
    TS8((uint32_t)(0x7DAAD6u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5448E6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)((uint32_t)(esi + 0x4Cu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xEu)));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(esi + 0x5Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x2Au);
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1CCu), (uint32_t)((uint32_t)0x550EF0u));
    TS16((uint32_t)(esi + 0x260u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x54493Au; SPILL(); f_4C31C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_544948;
    goto L_54493E;
L_54493E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544948u; SPILL(); f_52C4C0(c); RELOAD();
L_544948:
    TS8((uint32_t)(0x7DAAD6u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_544957:
    (void)sub16(TL16((uint32_t)(esi + 0x3Cu)), (uint16_t)0x2u, &f);
    if (f.zf) goto L_54497F;
    goto L_54495E;
L_54495E:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x118u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x110u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54497Fu; SPILL(); f_50A1D0(c); RELOAD();
L_54497F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_544847(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544847:
    TS8((uint32_t)(eax + 0xFFFFFF8Du), (uint8_t)(add8(TL8((uint32_t)(eax + 0xFFFFFF8Du)), ((uint8_t)edx), &f)));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edx));
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    esp -= 4; M32(esp) = 0x544854u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub8(TL8((uint32_t)(eax + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_54497F;
    goto L_54486E;
L_54486E:
    (void)sub8(TL8((uint32_t)(eax + 0x110u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_54497F;
    goto L_54487B;
L_54487B:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x3Cu)));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_54497F;
    goto L_544888;
L_544888:
    (void)sub32(ecx, (uint32_t)0x21u, &f);
    if (f.zf) goto L_54497F;
    goto L_544891;
L_544891:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x118u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5448A9u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_544957;
    goto L_5448B1;
L_5448B1:
    esp -= 4; M32(esp) = 0x5448B6u; SPILL(); f_4F06B0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5448E6;
    goto L_5448BA;
L_5448BA:
    (void)sub8(TL8((uint32_t)(0x7DAAD6u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_54497F;
    goto L_5448C7;
L_5448C7:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5448D7u; SPILL(); f_4F05F0(c); RELOAD();
    TS8((uint32_t)(0x7DAAD6u), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_5448E6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    edi = (uint32_t)((uint32_t)(esi + 0x4Cu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xEu)));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(esi + 0x5Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x2Au);
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1CCu), (uint32_t)((uint32_t)0x550EF0u));
    TS16((uint32_t)(esi + 0x260u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x54493Au; SPILL(); f_4C31C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_544948;
    goto L_54493E;
L_54493E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544948u; SPILL(); f_52C4C0(c); RELOAD();
L_544948:
    TS8((uint32_t)(0x7DAAD6u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_544957:
    (void)sub16(TL16((uint32_t)(esi + 0x3Cu)), (uint16_t)0x2u, &f);
    if (f.zf) goto L_54497F;
    goto L_54495E;
L_54495E:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x118u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + 0x110u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54497Fu; SPILL(); f_50A1D0(c); RELOAD();
L_54497F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_544917(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544917:
    TS8((uint32_t)(edi), (uint8_t)(add8(TL8((uint32_t)(edi)), ((uint8_t)ecx), &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x46u) << 8);
    (void)sub8(((uint8_t)eax), (uint8_t)0x6Au, &f);
    TS8((uint32_t)(ecx + 0x1ACB7u), (uint8_t)(add8(TL8((uint32_t)(ecx + 0x1ACB7u)), ((uint8_t)ecx), &f)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(ebx >> 8)), ((uint8_t)eax), &f)) << 8);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(ecx + eax)), (uint32_t)esi, __ATOMIC_SEQ_CST); esi = (uint32_t)(o_); }
    TS8((uint32_t)(eax), (uint8_t)(add8(TL8((uint32_t)(eax)), ((uint8_t)eax), &f)));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x54493Au; SPILL(); f_4C31C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_544948;
    goto L_54493E;
L_54493E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x21u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544948u; SPILL(); f_52C4C0(c); RELOAD();
L_544948:
    TS8((uint32_t)(0x7DAAD6u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_544990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A2429u; esp -= 4; M32(esp) = v_; }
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
    ebx = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5449E0;
    goto L_5449C7;
L_5449C7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x5449CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5449D6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5449DDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5449E0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5449EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5449F2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5449F9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544A06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_544A29;
    goto L_544A14;
L_544A14:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544A27u; SPILL(); f_553EE0(c); RELOAD();
    goto L_544A2B;
L_544A29:
    eax = (uint32_t)(logic32(0, &f));
L_544A2B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544A43u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_544A65;
    goto L_544A4C;
L_544A4C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x544A53u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x544A5Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544A62u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_544A65:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x544A70u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544A77u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544A7Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544A8Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_544AB2;
    goto L_544A9D;
L_544A9D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x180u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544AB0u; SPILL(); f_553EE0(c); RELOAD();
    goto L_544AB4;
L_544AB2:
    eax = (uint32_t)(logic32(0, &f));
L_544AB4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544AC9u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_544AEB;
    goto L_544AD2;
L_544AD2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x544AD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x544AE1u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544AE8u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_544AEB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x544AF6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544AFDu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544B04u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544B12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_544B38;
    goto L_544B23;
L_544B23:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x181u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544B36u; SPILL(); f_553EE0(c); RELOAD();
    goto L_544B3A;
L_544B38:
    eax = (uint32_t)(logic32(0, &f));
L_544B3A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544B4Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_544B71;
    goto L_544B58;
L_544B58:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x544B5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x544B67u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544B6Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_544B71:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x544B7Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544B83u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544B8Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544B98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_544BBB;
    goto L_544BA9;
L_544BA9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544BB9u; SPILL(); f_553EE0(c); RELOAD();
    goto L_544BBD;
L_544BBB:
    eax = (uint32_t)(logic32(0, &f));
L_544BBD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544BD2u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1B0u), (uint32_t)((uint32_t)0x4E9DA0u));
    TS16((uint32_t)(edi + 0x1D8u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_544C0C;
    goto L_544BF3;
L_544BF3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x544BFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x544C02u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544C09u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_544C0C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x544C17u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544C1Eu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544C25u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544C33u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_544C8B;
    goto L_544C44;
L_544C44:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x544C4Eu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)(edx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edx + 0x5Cu), (uint32_t)((uint32_t)0x3u));
    esp -= 4; M32(esp) = 0x544C68u; SPILL(); f_556310(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    goto L_544C8D;
L_544C8B:
    edx = (uint32_t)(logic32(0, &f));
L_544C8D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544CA2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x17u);
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_544CE0;
    goto L_544CC7;
L_544CC7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x544CCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x544CD6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544CDDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_544CE0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x544CEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544CF2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544CF9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544D06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_544D58;
    goto L_544D14;
L_544D14:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544D1Eu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x544D38u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    goto L_544D5A;
L_544D58:
    esi = (uint32_t)(logic32(0, &f));
L_544D5A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544D6Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1B8u), (uint32_t)((uint32_t)0x52E050u));
    if (!f.zf) goto L_544DA5;
    goto L_544D88;
L_544D88:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x544D93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x544D9Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544DA2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_544DA5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x544DB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544DB7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544DBEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544DCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xAu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_544E1D;
    goto L_544DD9;
L_544DD9:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544DE3u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x15u));
    esp -= 4; M32(esp) = 0x544DFDu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    goto L_544E1F;
L_544E1D:
    esi = (uint32_t)(logic32(0, &f));
L_544E1F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544E34u; SPILL(); f_5523E0(c); RELOAD();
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

void f_544C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544C50:
    c->df = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x6ACA8Bu, &f));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edx + 0x5Cu), (uint32_t)((uint32_t)0x3u));
    esp -= 4; M32(esp) = 0x544C68u; SPILL(); f_556310(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x6u));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x4u));
    goto L_544C8D;
L_544C8D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544CA2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x17u);
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(edi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_544CE0;
    goto L_544CC7;
L_544CC7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x544CCEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x544CD6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544CDDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_544CE0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x544CEBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544CF2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544CF9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544D06u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x7u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_544D58;
    goto L_544D14;
L_544D14:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544D1Eu; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x544D38u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x9u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x7u));
    goto L_544D5A;
L_544D58:
    esi = (uint32_t)(logic32(0, &f));
L_544D5A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544D6Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(edi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1B8u), (uint32_t)((uint32_t)0x52E050u));
    if (!f.zf) goto L_544DA5;
    goto L_544D88;
L_544D88:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x544D93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x544D9Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544DA2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_544DA5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x544DB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544DB7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x544DBEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x544DCBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xAu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_544E1D;
    goto L_544DD9;
L_544DD9:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544DE3u; SPILL(); f_5555F0(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x15u));
    esp -= 4; M32(esp) = 0x544DFDu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xCu));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x5D0B98u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xAu));
    goto L_544E1F;
L_544E1D:
    esi = (uint32_t)(logic32(0, &f));
L_544E1F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544E34u; SPILL(); f_5523E0(c); RELOAD();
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

void f_544E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_544E50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A2478u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x305Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5451A2;
    goto L_544E9E;
L_544E9E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = 0x5CAC44u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544EB3u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CAC44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544EC2u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_544ECE;
    goto L_544ECA;
L_544ECA:
    eax = (uint32_t)(ecx);
    goto L_544EDE;
L_544ECE:
    { uint32_t v_ = 0x5CAC44u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544EDBu; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_544EDE:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_544F27;
    goto L_544EE4;
L_544EE4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x5D0824u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544EFCu; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D0824u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544F0Bu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_544F17;
    goto L_544F13;
L_544F13:
    eax = (uint32_t)(ecx);
    goto L_544F27;
L_544F17:
    { uint32_t v_ = 0x5D0824u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544F24u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_544F27:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) & (uint8_t)0xDFu), &f)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x15Cu)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0xECu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_544F7D;
    goto L_544F3E;
L_544F3E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544F44u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_544F7D;
    goto L_544F4C;
L_544F4C:
    edx = (uint32_t)(TL16((uint32_t)(edi + 0xF4u)));
    ecx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_544F5C;
    goto L_544F5A;
L_544F5A:
    ecx = (uint32_t)(edx);
L_544F5C:
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0xF2u)), &f);
    if (!f.zf) goto L_544F6E;
    goto L_544F65;
L_544F65:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | (uint8_t)0x20u), &f));
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(((uint8_t)ebx)));
L_544F6E:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x544F7Du; SPILL(); f_51A300(c); RELOAD();
L_544F7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    { uint32_t v_ = 0x5CB230u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544F95u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5CB230u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x544FA4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_544FC1;
    goto L_544FAC;
L_544FAC:
    { uint32_t v_ = 0x5CB230u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x544FB9u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_544FE6;
    goto L_544FC1;
L_544FC1:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xC8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_544FE6;
    goto L_544FCB;
L_544FCB:
L_544FD0:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_544FE8;
    goto L_544FDC;
L_544FDC:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0xBCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_544FD0;
    goto L_544FE6;
L_544FE6:
    edi = (uint32_t)(logic32(0, &f));
L_544FE8:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) & (uint8_t)0xDFu), &f)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_545070;
    goto L_544FF6;
L_544FF6:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    if (f.zf) goto L_545037;
    goto L_545007;
L_545007:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54500Fu; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54501Bu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_545027;
    goto L_545023;
L_545023:
    eax = (uint32_t)(ecx);
    goto L_545039;
L_545027:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x545032u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    goto L_545039;
L_545037:
    eax = (uint32_t)(logic32(0, &f));
L_545039:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_545070;
    goto L_545043;
L_545043:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545049u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_545070;
    goto L_545051;
L_545051:
    edx = (uint32_t)(TL16((uint32_t)(edi + 0xF4u)));
    ecx = (uint32_t)(eax);
    (void)sub16(((uint16_t)eax), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_545061;
    goto L_54505F;
L_54505F:
    ecx = (uint32_t)(edx);
L_545061:
    TS8((uint32_t)(edi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x545070u; SPILL(); f_51A300(c); RELOAD();
L_545070:
    esi = (uint32_t)(logic32(0, &f));
L_545072:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x40u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFACu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5CADE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5450BBu; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(esi, M32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.cf) goto L_5450CF;
    goto L_5450C3;
L_5450C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + esi*2)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    goto L_5450D6;
L_5450CF:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
L_5450D6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_5450E3;
    goto L_5450DE;
L_5450DE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_5450ED;
L_5450E3:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_5450ED:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_545132;
    goto L_5450FD;
L_5450FD:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_545132;
    goto L_545102;
L_545102:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x54510Au; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545116u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_545122;
    goto L_54511E;
L_54511E:
    ebx = (uint32_t)(ecx);
    goto L_545134;
L_545122:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF88u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x54512Du; SPILL(); f_4FD670(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    goto L_545134;
L_545132:
    ebx = (uint32_t)(logic32(0, &f));
L_545134:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x54513Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_54517E;
    goto L_545140;
L_545140:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_54517E;
    goto L_545146;
L_545146:
L_545150:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (f.zf) goto L_545168;
    goto L_54515C;
L_54515C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_545150;
    goto L_545166;
L_545166:
    goto L_54517E;
L_545168:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x80u)); esp -= 4; M32(esp) = 0x545175u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54517Eu; SPILL(); f_482D70(c); RELOAD();
L_54517E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_545196;
    goto L_54518B;
L_54518B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545193u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_545196:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_545072;
    goto L_5451A2;
L_5451A2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x5451BAu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_5451C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5451C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A265Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_54521D;
    goto L_545204;
L_545204:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x54520Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545213u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54521Au; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_54521D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545228u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54522Fu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545236u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545244u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545299;
    goto L_545255;
L_545255:
    { uint32_t v_ = 0x5D0814u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x545262u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x438A8000u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x43160000u);
    { uint32_t v_ = 0x7D1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545297u; SPILL(); f_5556C0(c); RELOAD();
    goto L_54529B;
L_545299:
    eax = (uint32_t)(logic32(0, &f));
L_54529B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5452B0u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5452DA;
    goto L_5452BC;
L_5452BC:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5452DA;
    goto L_5452CF;
L_5452CF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5452D7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5452DA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x144u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x2Cu)); esp -= 4; M32(esp) = 0x5452EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    if (!f.zf) goto L_545332;
    goto L_545319;
L_545319:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545320u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545328u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54532Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545332:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54533Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545344u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54534Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5453B7;
    goto L_54536A;
L_54536A:
    { uint32_t v_ = 0x5D07E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x545377u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C1Cu));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x802u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5453B5u; SPILL(); f_5556C0(c); RELOAD();
    goto L_5453B9;
L_5453B7:
    eax = (uint32_t)(logic32(0, &f));
L_5453B9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5453CEu; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5453F8;
    goto L_5453DA;
L_5453DA:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5453F8;
    goto L_5453ED;
L_5453ED:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5453F5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5453F8:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_54541A;
    goto L_545401;
L_545401:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545408u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545410u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545417u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_54541A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545425u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54542Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545433u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545441u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545469;
    goto L_545452;
L_545452:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x548540u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545467u; SPILL(); f_553EE0(c); RELOAD();
    goto L_54546B;
L_545469:
    eax = (uint32_t)(logic32(0, &f));
L_54546B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    c->xmm[2] = c->xmm[3];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54548Eu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5454B0;
    goto L_545497;
L_545497:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x54549Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5454A6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5454ADu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5454B0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5454BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5454C2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5454C9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5454D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545555;
    goto L_5454E4;
L_5454E4:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x42B70000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43108000u));
    goto L_545557;
L_545555:
    edi = (uint32_t)(logic32(0, &f));
L_545557:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5466F0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5455A6;
    goto L_54558D;
L_54558D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545594u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54559Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5455A3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5455A6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5455B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5455B8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5455BFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5455CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5455F5;
    goto L_5455DE;
L_5455DE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54A520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5455F3u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5455F7;
L_5455F5:
    eax = (uint32_t)(logic32(0, &f));
L_5455F7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54561Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545641;
    goto L_545628;
L_545628:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x54562Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545637u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54563Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545641:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54564Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545653u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54565Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545667u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5456E6;
    goto L_545675;
L_545675:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43128000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43478000u));
    goto L_5456E8;
L_5456E6:
    edi = (uint32_t)(logic32(0, &f));
L_5456E8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5467D0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x65DA38u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x54571Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x545724u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    (void)sub32(eax, (uint32_t)0x31E48u, &f);
    if (!f.zf) goto L_5457A6;
    goto L_545731;
L_545731:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545753;
    goto L_54573A;
L_54573A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545741u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545749u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545750u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545753:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54575Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545765u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54576Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54577Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545817;
    goto L_54578F;
L_54578F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54D4C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5457A4u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545819;
L_5457A6:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5457C8;
    goto L_5457AF;
L_5457AF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5457B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5457BEu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5457C5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5457C8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5457D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5457DAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5457E1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5457EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x11u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545817;
    goto L_545800;
L_545800:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52E050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545815u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545819;
L_545817:
    eax = (uint32_t)(logic32(0, &f));
L_545819:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C90u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545841u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545863;
    goto L_54584A;
L_54584A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545851u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545859u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545860u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545863:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54586Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545875u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54587Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545889u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545908;
    goto L_545897;
L_545897:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43498000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x437E8000u));
    goto L_54590A;
L_545908:
    edi = (uint32_t)(logic32(0, &f));
L_54590A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546930u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545959;
    goto L_545940;
L_545940:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545947u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54594Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545956u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545959:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545964u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54596Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545972u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545980u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x13u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5459A8;
    goto L_545991;
L_545991:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537A00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5459A6u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5459AA;
L_5459A8:
    eax = (uint32_t)(logic32(0, &f));
L_5459AA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CA4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5459D2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5459F4;
    goto L_5459DB;
L_5459DB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5459E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5459EAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5459F1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5459F4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5459FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545A06u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545A0Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545A1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x14u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545A99;
    goto L_545A28;
L_545A28:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4380C000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x433B8000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x439D4000u));
    goto L_545A9B;
L_545A99:
    edi = (uint32_t)(logic32(0, &f));
L_545A9B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546880u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545AEA;
    goto L_545AD1;
L_545AD1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545AD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545AE0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545AE7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545AEA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545AF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545AFCu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B03u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545B11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x15u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545B39;
    goto L_545B22;
L_545B22:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54A610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B37u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545B3B;
L_545B39:
    eax = (uint32_t)(logic32(0, &f));
L_545B3B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545B63u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545B85;
    goto L_545B6C;
L_545B6C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545B73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545B7Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B82u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545B85:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545B90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545B97u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B9Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545BABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x16u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545C2A;
    goto L_545BB9;
L_545BB9:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x43468000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4380C000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438BC000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x439D4000u));
    goto L_545C2C;
L_545C2A:
    edi = (uint32_t)(logic32(0, &f));
L_545C2C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5469E0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545C7B;
    goto L_545C62;
L_545C62:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545C69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545C71u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545C78u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545C7B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545C86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545C8Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545C94u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545CA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x17u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545CCA;
    goto L_545CB3;
L_545CB3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5467B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545CC8u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545CCC;
L_545CCA:
    eax = (uint32_t)(logic32(0, &f));
L_545CCC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545CF4u; SPILL(); f_5523E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545D12u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545D23u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_545D2F;
    goto L_545D2B;
L_545D2B:
    edx = (uint32_t)(ecx);
    goto L_545D42;
L_545D2F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545D3Fu; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
L_545D42:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_545D77;
    goto L_545D47;
L_545D47:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_545D77;
    goto L_545D54;
L_545D54:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_545D6C;
    goto L_545D60;
L_545D60:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_545D54;
    goto L_545D6A;
L_545D6A:
    goto L_545D77;
L_545D6C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_545D77;
    goto L_545D70;
L_545D70:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_545D77:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545D99;
    goto L_545D80;
L_545D80:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545D87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545D8Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545D96u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545D99:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545DA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545DABu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545DB2u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545DBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x18u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545E3E;
    goto L_545DCD;
L_545DCD:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x439FC000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43C84000u));
    goto L_545E40;
L_545E3E:
    edi = (uint32_t)(logic32(0, &f));
L_545E40:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546B40u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545E8F;
    goto L_545E70;
L_545E70:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545E7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545E85u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545E8Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545E8F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545E9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545EA1u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545EA8u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545EB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x19u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545F34;
    goto L_545EC3;
L_545EC3:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x42C50000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43C50000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43E30000u));
    goto L_545F36;
L_545F34:
    edi = (uint32_t)(logic32(0, &f));
L_545F36:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546B40u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545F85;
    goto L_545F6C;
L_545F6C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545F73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545F7Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545F82u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545F85:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545F90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545F97u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545F9Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545FACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Au);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545FD4;
    goto L_545FBD;
L_545FBD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54D510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545FD2u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545FD6;
L_545FD4:
    eax = (uint32_t)(logic32(0, &f));
L_545FD6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CE0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545FFEu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546020;
    goto L_546007;
L_546007:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x54600Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x546016u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54601Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546020:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54602Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546032u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546039u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x546046u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Bu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5460C5;
    goto L_546054;
L_546054:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43CCC000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x42AD0000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43E84000u));
    goto L_5460C7;
L_5460C5:
    edi = (uint32_t)(logic32(0, &f));
L_5460C7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546A90u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_546116;
    goto L_5460FD;
L_5460FD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x546104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54610Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546113u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546116:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x546121u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546128u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54612Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54613Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Cu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_546167;
    goto L_54614E;
L_54614E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546160u; SPILL(); f_553EE0(c); RELOAD();
    edx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    goto L_54616C;
L_546167:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edx);
L_54616C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_546202;
    goto L_54617B;
L_54617B:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D080Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(edx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633BB4u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B7Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x5461DFu; SPILL(); f_5544B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x40u), (uint32_t)((uint32_t)0x3F000000u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x546202u; SPILL(); f_5523E0(c); RELOAD();
L_546202:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546224;
    goto L_54620B;
L_54620B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x546212u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54621Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546221u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546224:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54622Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546236u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54623Du; SPILL(); f_4DFE70(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54624Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Du);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_54629D;
    goto L_54625B;
L_54625B:
    { uint32_t v_ = 0x5D0800u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x546268u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Fu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54629Bu; SPILL(); f_5556C0(c); RELOAD();
    goto L_5462A2;
L_54629D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(logic32(0, &f));
L_5462A2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x20u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5462B7u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_5462E1;
    goto L_5462C3;
L_5462C3:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFBu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5462E1;
    goto L_5462D6;
L_5462D6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5462DEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5462E1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_546310;
    goto L_5462EE;
L_5462EE:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    ebx = (uint32_t)(eax);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_546303;
    goto L_546301;
L_546301:
    eax = (uint32_t)(edx);
L_546303:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546310u; SPILL(); f_51A300(c); RELOAD();
L_546310:
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x546580u));
    TS32((uint32_t)(esi + 0x1D4u), (uint32_t)((uint32_t)0x546360u));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x54634Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_545345(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_545345:
    esp -= 4; M32(esp) = ebp; ebp = esp; esp -= 9704;
    f.cf = 1;
    { jt_ = TL32((uint32_t)(eax + 0x18u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x545345u: goto L_545345; default: SPILL(); rt_call(c, jt_); return; }
}

void f_545350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_545350:
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5453B7;
    goto L_54536A;
L_54536A:
    { uint32_t v_ = 0x5D07E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x545377u; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x8u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(ebx));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633C1Cu));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x802u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5453B5u; SPILL(); f_5556C0(c); RELOAD();
    goto L_5453B9;
L_5453B7:
    eax = (uint32_t)(logic32(0, &f));
L_5453B9:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x9u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5453CEu; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5453F8;
    goto L_5453DA;
L_5453DA:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5453F8;
    goto L_5453ED;
L_5453ED:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5453F5u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5453F8:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_54541A;
    goto L_545401;
L_545401:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545408u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545410u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545417u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_54541A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545425u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54542Cu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545433u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545441u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xCu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545469;
    goto L_545452;
L_545452:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x548540u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545467u; SPILL(); f_553EE0(c); RELOAD();
    goto L_54546B;
L_545469:
    eax = (uint32_t)(logic32(0, &f));
L_54546B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    c->xmm[2] = c->xmm[3];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54548Eu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5454B0;
    goto L_545497;
L_545497:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x54549Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5454A6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5454ADu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5454B0:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5454BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5454C2u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5454C9u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5454D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xDu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545555;
    goto L_5454E4;
L_5454E4:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x42B70000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43108000u));
    goto L_545557;
L_545555:
    edi = (uint32_t)(logic32(0, &f));
L_545557:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5466F0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_5455A6;
    goto L_54558D;
L_54558D:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545594u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54559Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5455A3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5455A6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5455B1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5455B8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5455BFu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5455CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xEu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5455F5;
    goto L_5455DE;
L_5455DE:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54A520u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5455F3u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5455F7;
L_5455F5:
    eax = (uint32_t)(logic32(0, &f));
L_5455F7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54561Fu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545641;
    goto L_545628;
L_545628:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x54562Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545637u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54563Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545641:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54564Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545653u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54565Au; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545667u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5456E6;
    goto L_545675;
L_545675:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43128000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43478000u));
    goto L_5456E8;
L_5456E6:
    edi = (uint32_t)(logic32(0, &f));
L_5456E8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5467D0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    { uint32_t v_ = 0x65DA38u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x54571Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x545724u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    (void)sub32(eax, (uint32_t)0x31E48u, &f);
    if (!f.zf) goto L_5457A6;
    goto L_545731;
L_545731:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545753;
    goto L_54573A;
L_54573A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545741u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545749u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545750u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545753:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54575Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545765u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54576Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54577Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x10u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545817;
    goto L_54578F;
L_54578F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54D4C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5457A4u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545819;
L_5457A6:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5457C8;
    goto L_5457AF;
L_5457AF:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5457B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5457BEu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5457C5u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5457C8:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5457D3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5457DAu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5457E1u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5457EFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x11u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545817;
    goto L_545800;
L_545800:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52E050u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545815u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545819;
L_545817:
    eax = (uint32_t)(logic32(0, &f));
L_545819:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633C90u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545841u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545863;
    goto L_54584A;
L_54584A:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545851u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545859u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545860u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545863:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54586Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545875u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54587Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545889u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x12u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545908;
    goto L_545897;
L_545897:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43498000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x437E8000u));
    goto L_54590A;
L_545908:
    edi = (uint32_t)(logic32(0, &f));
L_54590A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546930u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545959;
    goto L_545940;
L_545940:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545947u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54594Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545956u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545959:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545964u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54596Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545972u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545980u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x13u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5459A8;
    goto L_545991;
L_545991:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537A00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5459A6u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5459AA;
L_5459A8:
    eax = (uint32_t)(logic32(0, &f));
L_5459AA:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CA4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5459D2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5459F4;
    goto L_5459DB;
L_5459DB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5459E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5459EAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5459F1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5459F4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5459FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545A06u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545A0Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545A1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545A99;
    goto L_545A28;
L_545A28:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4380C000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x433B8000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x439D4000u));
    goto L_545A9B;
L_545A99:
    edi = (uint32_t)(logic32(0, &f));
L_545A9B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546880u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545AEA;
    goto L_545AD1;
L_545AD1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545AD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545AE0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545AE7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545AEA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545AF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545AFCu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B03u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545B11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x15u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545B39;
    goto L_545B22;
L_545B22:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54A610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B37u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545B3B;
L_545B39:
    eax = (uint32_t)(logic32(0, &f));
L_545B3B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545B63u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545B85;
    goto L_545B6C;
L_545B6C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545B73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545B7Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B82u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545B85:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545B90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545B97u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B9Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545BABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x16u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545C2A;
    goto L_545BB9;
L_545BB9:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x43468000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4380C000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438BC000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x439D4000u));
    goto L_545C2C;
L_545C2A:
    edi = (uint32_t)(logic32(0, &f));
L_545C2C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5469E0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545C7B;
    goto L_545C62;
L_545C62:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545C69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545C71u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545C78u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545C7B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545C86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545C8Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545C94u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545CA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x17u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545CCA;
    goto L_545CB3;
L_545CB3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5467B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545CC8u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545CCC;
L_545CCA:
    eax = (uint32_t)(logic32(0, &f));
L_545CCC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545CF4u; SPILL(); f_5523E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x545D12u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x545D23u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_545D2F;
    goto L_545D2B;
L_545D2B:
    edx = (uint32_t)(ecx);
    goto L_545D42;
L_545D2F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545D3Fu; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
L_545D42:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_545D77;
    goto L_545D47;
L_545D47:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_545D77;
    goto L_545D54;
L_545D54:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_545D6C;
    goto L_545D60;
L_545D60:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_545D54;
    goto L_545D6A;
L_545D6A:
    goto L_545D77;
L_545D6C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_545D77;
    goto L_545D70;
L_545D70:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_545D77:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545D99;
    goto L_545D80;
L_545D80:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545D87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545D8Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545D96u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545D99:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545DA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545DABu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545DB2u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545DBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545E3E;
    goto L_545DCD;
L_545DCD:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x439FC000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43C84000u));
    goto L_545E40;
L_545E3E:
    edi = (uint32_t)(logic32(0, &f));
L_545E40:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546B40u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545E8F;
    goto L_545E70;
L_545E70:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545E7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545E85u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545E8Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545E8F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545E9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545EA1u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545EA8u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545EB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x19u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545F34;
    goto L_545EC3;
L_545EC3:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x42C50000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43C50000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43E30000u));
    goto L_545F36;
L_545F34:
    edi = (uint32_t)(logic32(0, &f));
L_545F36:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546B40u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545F85;
    goto L_545F6C;
L_545F6C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545F73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545F7Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545F82u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545F85:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545F90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545F97u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545F9Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545FACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Au));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545FD4;
    goto L_545FBD;
L_545FBD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54D510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545FD2u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545FD6;
L_545FD4:
    eax = (uint32_t)(logic32(0, &f));
L_545FD6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CE0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545FFEu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546020;
    goto L_546007;
L_546007:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x54600Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x546016u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54601Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546020:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54602Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546032u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546039u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x546046u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Bu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5460C5;
    goto L_546054;
L_546054:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43CCC000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x42AD0000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43E84000u));
    goto L_5460C7;
L_5460C5:
    edi = (uint32_t)(logic32(0, &f));
L_5460C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546A90u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_546116;
    goto L_5460FD;
L_5460FD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x546104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54610Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546113u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546116:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x546121u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546128u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54612Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54613Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_546167;
    goto L_54614E;
L_54614E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546160u; SPILL(); f_553EE0(c); RELOAD();
    edx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(eax));
    goto L_54616C;
L_546167:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(edx));
L_54616C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_546202;
    goto L_54617B;
L_54617B:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D080Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(edx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633BB4u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B7Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x5461DFu; SPILL(); f_5544B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x40u), (uint32_t)((uint32_t)0x3F000000u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x546202u; SPILL(); f_5523E0(c); RELOAD();
L_546202:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546224;
    goto L_54620B;
L_54620B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x546212u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54621Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546221u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546224:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54622Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546236u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54623Du; SPILL(); f_4DFE70(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(edi));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54624Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Du));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_54629D;
    goto L_54625B;
L_54625B:
    { uint32_t v_ = 0x5D0800u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x546268u; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1Fu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54629Bu; SPILL(); f_5556C0(c); RELOAD();
    goto L_5462A2;
L_54629D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(logic32(0, &f));
L_5462A2:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x20u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5462B7u; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_5462E1;
    goto L_5462C3;
L_5462C3:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFBu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5462E1;
    goto L_5462D6;
L_5462D6:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5462DEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5462E1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_546310;
    goto L_5462EE;
L_5462EE:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    ebx = (uint32_t)(eax);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_546303;
    goto L_546301;
L_546301:
    eax = (uint32_t)(edx);
L_546303:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546310u; SPILL(); f_51A300(c); RELOAD();
L_546310:
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x546580u));
    TS32((uint32_t)(esi + 0x1D4u), (uint32_t)((uint32_t)0x546360u));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x54634Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_545845(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_545845:
    if ((f.cf || f.zf)) goto L_545847;
    goto L_545847;
L_545847:
    TS8((uint32_t)(ebp + 0x19u), (uint8_t)(add8(TL8((uint32_t)(ebp + 0x19u)), ((uint8_t)(edx >> 8)), &f)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545851u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545859u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545860u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54586Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545875u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54587Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545889u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x12u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545908;
    goto L_545897;
L_545897:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43498000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x437E8000u));
    goto L_54590A;
L_545908:
    edi = (uint32_t)(logic32(0, &f));
L_54590A:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546930u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545959;
    goto L_545940;
L_545940:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545947u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54594Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545956u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545959:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545964u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54596Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545972u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545980u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x13u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5459A8;
    goto L_545991;
L_545991:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x537A00u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5459A6u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5459AA;
L_5459A8:
    eax = (uint32_t)(logic32(0, &f));
L_5459AA:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CA4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5459D2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5459F4;
    goto L_5459DB;
L_5459DB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5459E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5459EAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5459F1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5459F4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5459FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545A06u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545A0Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545A1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x14u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545A99;
    goto L_545A28;
L_545A28:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4380C000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x433B8000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x439D4000u));
    goto L_545A9B;
L_545A99:
    edi = (uint32_t)(logic32(0, &f));
L_545A9B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546880u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545AEA;
    goto L_545AD1;
L_545AD1:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545AD8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545AE0u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545AE7u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545AEA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545AF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545AFCu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B03u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545B11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x15u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545B39;
    goto L_545B22;
L_545B22:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54A610u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B37u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545B3B;
L_545B39:
    eax = (uint32_t)(logic32(0, &f));
L_545B3B:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545B63u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545B85;
    goto L_545B6C;
L_545B6C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545B73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545B7Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B82u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545B85:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545B90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545B97u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545B9Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545BABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x16u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545C2A;
    goto L_545BB9;
L_545BB9:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x43468000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x4380C000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438BC000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x439D4000u));
    goto L_545C2C;
L_545C2A:
    edi = (uint32_t)(logic32(0, &f));
L_545C2C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5469E0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545C7B;
    goto L_545C62;
L_545C62:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545C69u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545C71u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545C78u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545C7B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545C86u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545C8Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545C94u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545CA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x17u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545CCA;
    goto L_545CB3;
L_545CB3:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5467B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545CC8u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545CCC;
L_545CCA:
    eax = (uint32_t)(logic32(0, &f));
L_545CCC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545CF4u; SPILL(); f_5523E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x104u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x545D12u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x545D23u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_545D2F;
    goto L_545D2B;
L_545D2B:
    edx = (uint32_t)(ecx);
    goto L_545D42;
L_545D2F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545D3Fu; SPILL(); f_4FD670(c); RELOAD();
    edx = (uint32_t)(((uint16_t)eax));
L_545D42:
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (f.zf) goto L_545D77;
    goto L_545D47;
L_545D47:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_545D77;
    goto L_545D54;
L_545D54:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (f.zf) goto L_545D6C;
    goto L_545D60;
L_545D60:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_545D54;
    goto L_545D6A;
L_545D6A:
    goto L_545D77;
L_545D6C:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_545D77;
    goto L_545D70;
L_545D70:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0x7Fu), &f)));
L_545D77:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545D99;
    goto L_545D80;
L_545D80:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545D87u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545D8Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545D96u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545D99:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545DA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545DABu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545DB2u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545DBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x18u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545E3E;
    goto L_545DCD;
L_545DCD:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x439FC000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43C84000u));
    goto L_545E40;
L_545E3E:
    edi = (uint32_t)(logic32(0, &f));
L_545E40:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546B40u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_545E8F;
    goto L_545E70;
L_545E70:
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545E7Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545E85u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545E8Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545E8F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545E9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545EA1u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545EA8u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545EB5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x19u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_545F34;
    goto L_545EC3;
L_545EC3:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x42C50000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43C50000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x438B4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43E30000u));
    goto L_545F36;
L_545F34:
    edi = (uint32_t)(logic32(0, &f));
L_545F36:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546B40u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_545F85;
    goto L_545F6C;
L_545F6C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x545F73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x545F7Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545F82u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_545F85:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x545F90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545F97u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545F9Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x545FACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Au));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_545FD4;
    goto L_545FBD;
L_545FBD:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54D510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x545FD2u; SPILL(); f_553EE0(c); RELOAD();
    goto L_545FD6;
L_545FD4:
    eax = (uint32_t)(logic32(0, &f));
L_545FD6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    ecx = (uint32_t)((uint32_t)0x1u);
    c->xmm[3].u[0] = M32((uint32_t)(0x633CE0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x633C44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    TS16((uint32_t)(eax + 0x48u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x545FFEu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546020;
    goto L_546007;
L_546007:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x54600Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x546016u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54601Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546020:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54602Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546032u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546039u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x546046u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Bu));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5460C5;
    goto L_546054;
L_546054:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x41CC0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43CCC000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x42AD0000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43E84000u));
    goto L_5460C7;
L_5460C5:
    edi = (uint32_t)(logic32(0, &f));
L_5460C7:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x546A90u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x5467A0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_546116;
    goto L_5460FD;
L_5460FD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x546104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54610Cu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546113u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546116:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x546121u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546128u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54612Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54613Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Cu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_546167;
    goto L_54614E;
L_54614E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546160u; SPILL(); f_553EE0(c); RELOAD();
    edx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(eax));
    goto L_54616C;
L_546167:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(edx));
L_54616C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_546202;
    goto L_54617B;
L_54617B:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D080Cu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(edx);
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633BB4u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633B7Cu));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x5461DFu; SPILL(); f_5544B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(esi);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x40u), (uint32_t)((uint32_t)0x3F000000u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x546202u; SPILL(); f_5523E0(c); RELOAD();
L_546202:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546224;
    goto L_54620B;
L_54620B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x546212u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54621Au; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546221u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546224:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54622Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546236u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54623Du; SPILL(); f_4DFE70(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)(edi));
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54624Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1Du));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_54629D;
    goto L_54625B;
L_54625B:
    { uint32_t v_ = 0x5D0800u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x546268u; SPILL(); f_42EE80(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x1Fu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54629Bu; SPILL(); f_5556C0(c); RELOAD();
    goto L_5462A2;
L_54629D:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(logic32(0, &f));
L_5462A2:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x20u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5462B7u; SPILL(); f_5523E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_5462E1;
    goto L_5462C3;
L_5462C3:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFBu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5462E1;
    goto L_5462D6;
L_5462D6:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5462DEu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5462E1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_546310;
    goto L_5462EE;
L_5462EE:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    ebx = (uint32_t)(eax);
    (void)sub16(((uint16_t)ebx), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_546303;
    goto L_546301;
L_546301:
    eax = (uint32_t)(edx);
L_546303:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x40u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546310u; SPILL(); f_51A300(c); RELOAD();
L_546310:
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x546580u));
    TS32((uint32_t)(esi + 0x1D4u), (uint32_t)((uint32_t)0x546360u));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x54634Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_546360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_546360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFDu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_546415;
    goto L_54637F;
L_54637F:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x546388u; SPILL(); f_551710(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54639B;
    goto L_54638C;
L_54638C:
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)((uint32_t)0x3u);
    (void)sub16(((uint16_t)esi), (uint16_t)0x4u, &f);
    if ((!f.cf && !f.zf)) { esi = (uint32_t)(eax); }
    goto L_5463E6;
L_54639B:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5463A4u; SPILL(); f_551560(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5463BC;
    goto L_5463A8;
L_5463A8:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    eax = (uint32_t)((uint32_t)0x4u);
    (void)sub16(((uint16_t)esi), (uint16_t)0x3u, &f);
    if (f.cf) { esi = (uint32_t)(eax); }
    goto L_5463E6;
L_5463BC:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5463C5u; SPILL(); f_551200(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5463D0;
    goto L_5463C9;
L_5463C9:
    esi = (uint32_t)((uint32_t)0x5u);
    goto L_5463E6;
L_5463D0:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5463D9u; SPILL(); f_5513B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5464C4;
    goto L_5463E1;
L_5463E1:
    esi = (uint32_t)((uint32_t)0x2u);
L_5463E6:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    edx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(((uint16_t)esi));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)esi)));
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    goto L_5464AE;
L_546415:
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if (!f.zf) goto L_54644F;
    goto L_54641A;
L_54641A:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x546423u; SPILL(); f_551200(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_546448;
    goto L_546427;
L_546427:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x546430u; SPILL(); f_5513B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_54643B;
    goto L_546434;
L_546434:
    esi = (uint32_t)((uint32_t)0x3u);
    goto L_546484;
L_54643B:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x546444u; SPILL(); f_551560(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5464C4;
    goto L_546448;
L_546448:
    esi = (uint32_t)((uint32_t)0x6u);
    goto L_546484;
L_54644F:
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_5464C4;
    goto L_546454;
L_546454:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x54645Du; SPILL(); f_551200(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_546465;
    goto L_546461;
L_546461:
    esi = (uint32_t)(logic32(0, &f));
    goto L_546484;
L_546465:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x54646Eu; SPILL(); f_5513B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_54647F;
    goto L_546472;
L_546472:
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x54647Bu; SPILL(); f_551710(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_5464C4;
    goto L_54647F;
L_54647F:
    esi = (uint32_t)((uint32_t)0x5u);
L_546484:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    edx = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(((uint16_t)esi));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + ecx*4 + 0x44u)));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_5464AE:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x5464C4u; SPILL(); f_4C9DF0(c); RELOAD();
L_5464C4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5464D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5464D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    esp -= 4; M32(esp) = 0x5464EFu; SPILL(); f_50C0D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x878u)));
    esp -= 4; M32(esp) = 0x546504u; SPILL(); f_50C160(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_546571;
    goto L_54650D;
L_54650D:
    (void)sub8(TL8((uint32_t)(eax + 0xCCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546571;
    goto L_546516;
L_546516:
    (void)sub8(TL8((uint32_t)(eax + 0xCBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_54655F;
    goto L_54651F;
L_54651F:
    esp -= 4; M32(esp) = 0x546524u; SPILL(); f_4EA180(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_546571;
    goto L_546528;
L_546528:
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x546541u; SPILL(); f_4E94F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)((uint32_t)(esp + 0x7u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546558u; SPILL(); f_4E9420(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x7u)) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_546571;
    goto L_54655F;
L_54655F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3F74u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Fu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546571u; SPILL(); f_52C4C0(c); RELOAD();
L_546571:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_546580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_546580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x65DA38u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x4Cu)));
    { uint32_t t_ = TL32((uint32_t)(0x5A6374u)); esp -= 4; M32(esp) = 0x54659Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x24u)); esp -= 4; M32(esp) = 0x5465A4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edi));
    (void)sub32(eax, (uint32_t)0x31E48u, &f);
    if (!f.zf) goto L_5465B7;
    goto L_5465AE;
L_5465AE:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x54F970u));
    goto L_5465BE;
L_5465B7:
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0x52E050u));
L_5465BE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_546607;
    goto L_5465CB;
L_5465CB:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0xCu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5465F6;
    goto L_5465D9;
L_5465D9:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_5465E7;
    goto L_5465E5;
L_5465E5:
    eax = (uint32_t)(ecx);
L_5465E7:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5465F6u; SPILL(); f_51A300(c); RELOAD();
L_5465F6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(edx + 0x48u)); esp -= 4; M32(esp) = 0x546607u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_546607:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)sub32(TL32((uint32_t)(edi + 0x44u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x1ACu), (uint32_t)(edi));
    if (f.zf) goto L_546622;
    goto L_546616;
L_546616:
    TS32((uint32_t)(eax + 0x1B8u), (uint32_t)((uint32_t)0x425C80u));
    goto L_54662C;
L_546622:
    TS32((uint32_t)(eax + 0x1B8u), (uint32_t)((uint32_t)0x0u));
L_54662C:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x880u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5466E9;
    goto L_54663F;
L_54663F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5466E9;
    goto L_546647;
L_546647:
    (void)sub8(TL8((uint32_t)(edi + 0x21u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5466E9;
    goto L_546651;
L_546651:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    { uint32_t v_ = 0x5D07D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x546667u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546672u; SPILL(); f_438360(c); RELOAD();
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5466E9;
    goto L_546679;
L_546679:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    TS8((uint32_t)(edi + 0x21u), (uint8_t)((uint8_t)0x0u));
    (void)sub32(TL32((uint32_t)(0x7912B0u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_546693;
    goto L_546688;
L_546688:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54668Eu; SPILL(); f_48D880(c); RELOAD();
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(((uint8_t)eax)) << 8);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_546693:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xECu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)(ebx >> 8)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), (uint8_t)0x7u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x7Fu), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) | ((uint8_t)edx)), &f));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x104u)));
    { uint32_t v_ = 0x5D07F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x5466BFu; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5466CAu; SPILL(); f_438360(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5466E9;
    goto L_5466CE;
L_5466CE:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xECu)));
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x7Fu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x80u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)ecx)), &f));
    TS8((uint32_t)(eax + 0xECu), (uint8_t)(((uint8_t)edx)));
L_5466E9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5466F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5466F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_54678F;
    goto L_54670A;
L_54670A:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_54678E;
    goto L_546741;
L_546741:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x546756u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_54678D;
    goto L_54675A;
L_54675A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546769u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54678Du; SPILL(); f_4E6080(c); RELOAD();
L_54678D:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_54678E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_54678F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5467A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5467A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { jt_ = TL32((uint32_t)(eax + 0x14u)); goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x5467A0u: goto L_5467A0; default: SPILL(); rt_call(c, jt_); return; }
}

void f_5467B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5467B0:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5D0878u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6238u)); esp -= 4; M32(esp) = 0x5467C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_5467D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5467D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_546872;
    goto L_5467EA;
L_5467EA:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_546871;
    goto L_546824;
L_546824:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x546839u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_546870;
    goto L_54683D;
L_54683D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54684Cu; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546870u; SPILL(); f_4E6080(c); RELOAD();
L_546870:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_546871:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_546872:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_546880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_546880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_546922;
    goto L_54689A;
L_54689A:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x3u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_546921;
    goto L_5468D4;
L_5468D4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x5468E9u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_546920;
    goto L_5468ED;
L_5468ED:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5468FCu; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546920u; SPILL(); f_4E6080(c); RELOAD();
L_546920:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_546921:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_546922:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_546930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_546930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_5469D2;
    goto L_54694A;
L_54694A:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5469D1;
    goto L_546984;
L_546984:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x546999u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_5469D0;
    goto L_54699D;
L_54699D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5469ACu; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5469D0u; SPILL(); f_4E6080(c); RELOAD();
L_5469D0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5469D1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_5469D2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5469E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5469E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_546A82;
    goto L_5469FA;
L_5469FA:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_546A81;
    goto L_546A34;
L_546A34:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x546A49u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_546A80;
    goto L_546A4D;
L_546A4D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546A5Cu; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546A80u; SPILL(); f_4E6080(c); RELOAD();
L_546A80:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_546A81:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_546A82:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_546A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_546A90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if (f.zf) goto L_546B32;
    goto L_546AAA;
L_546AAA:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x6u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_546B31;
    goto L_546AE4;
L_546AE4:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x546AF9u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_546B30;
    goto L_546AFD;
L_546AFD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546B0Cu; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546B30u; SPILL(); f_4E6080(c); RELOAD();
L_546B30:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_546B31:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_546B32:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_546B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_546B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if (f.zf) goto L_546BE2;
    goto L_546B5A;
L_546B5A:
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x791278u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x58u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_546BE1;
    goto L_546B94;
L_546B94:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    esp -= 4; M32(esp) = 0x546BA9u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_546BE0;
    goto L_546BAD;
L_546BAD:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546BBCu; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546BE0u; SPILL(); f_4E6080(c); RELOAD();
L_546BE0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_546BE1:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_546BE2:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_546C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_546C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A27A8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)0x11u);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_546C91;
    goto L_546C74;
L_546C74:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x546C7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x546C87u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546C8Eu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546C91:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x546C9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546CA3u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546CAAu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x546CB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_546D36;
    goto L_546CC5;
L_546CC5:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x43098000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x41F00000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x43CE4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x435C0000u));
    goto L_546D38;
L_546D36:
    edi = (uint32_t)(logic32(0, &f));
L_546D38:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5489B0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x548E00u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546D85;
    goto L_546D68;
L_546D68:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x546D73u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x546D7Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546D82u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546D85:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x546D90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546D97u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546D9Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x546DABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_546E2A;
    goto L_546DB9;
L_546DB9:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x43098000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x436B0000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x43CE4000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43CF8000u));
    goto L_546E2C;
L_546E2A:
    edi = (uint32_t)(logic32(0, &f));
L_546E2C:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x5486C0u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x548B30u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546E79;
    goto L_546E5C;
L_546E5C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x546E67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x546E6Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546E76u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546E79:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x546E84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546E8Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546E92u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x546E9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_546F1E;
    goto L_546EAD;
L_546EAD:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x43DFC000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x42340000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x4434A000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43CA8000u));
    goto L_546F20;
L_546F1E:
    edi = (uint32_t)(logic32(0, &f));
L_546F20:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x548840u));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x548CA0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    if (!f.zf) goto L_546F6F;
    goto L_546F56;
L_546F56:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x546F5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x546F65u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546F6Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546F6F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x546F7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x546F81u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546F88u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x546F96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_546FBB;
    goto L_546FA7;
L_546FA7:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546FB9u; SPILL(); f_553EE0(c); RELOAD();
    goto L_546FBD;
L_546FBB:
    eax = (uint32_t)(logic32(0, &f));
L_546FBD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x546FD2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_546FF4;
    goto L_546FDB;
L_546FDB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x546FE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x546FEAu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x546FF1u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_546FF4:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x546FFFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547006u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54700Du; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54701Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_547040;
    goto L_54702C;
L_54702C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54703Eu; SPILL(); f_553EE0(c); RELOAD();
    goto L_547042;
L_547040:
    eax = (uint32_t)(logic32(0, &f));
L_547042:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547057u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547079;
    goto L_547060;
L_547060:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x547067u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54706Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547076u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547079:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547084u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54708Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547092u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5470A0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5470C5;
    goto L_5470B1;
L_5470B1:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5470C3u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5470C7;
L_5470C5:
    eax = (uint32_t)(logic32(0, &f));
L_5470C7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5470DCu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x240u, &f);
    if (!f.zf) goto L_5471C1;
    goto L_5470EE;
L_5470EE:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547110;
    goto L_5470F7;
L_5470F7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5470FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547106u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54710Du; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547110:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54711Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547122u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547129u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547137u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_54718F;
    goto L_547148;
L_547148:
    { uint32_t v_ = 0x5D0868u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x547155u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x42800000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7D6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54718Du; SPILL(); f_5556C0(c); RELOAD();
    goto L_547191;
L_54718F:
    eax = (uint32_t)(logic32(0, &f));
L_547191:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x9u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5471A6u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_5472A3;
    goto L_5471B6;
L_5471B6:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    goto L_54728B;
L_5471C1:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5471E3;
    goto L_5471CA;
L_5471CA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5471D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5471D9u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5471E0u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5471E3:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5471EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5471F5u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5471FCu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54720Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_547262;
    goto L_54721B;
L_54721B:
    { uint32_t v_ = 0x5D0868u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x547228u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xEu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7D6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547260u; SPILL(); f_5556C0(c); RELOAD();
    goto L_547264;
L_547262:
    eax = (uint32_t)(logic32(0, &f));
L_547264:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547279u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_5472A3;
    goto L_547285;
L_547285:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
L_54728B:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_5472A3;
    goto L_547298;
L_547298:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5472A0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5472A3:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5472C5;
    goto L_5472AC;
L_5472AC:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5472B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5472BBu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5472C2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5472C5:
    ebx = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5472D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5472D9u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5472E0u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5472EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x12u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_547342;
    goto L_5472FB;
L_5472FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547308u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x13u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x547322u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x12u);
    goto L_547344;
L_547342:
    edi = (uint32_t)(logic32(0, &f));
L_547344:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547359u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x17u);
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_54739E;
    goto L_547381;
L_547381:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x54738Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547394u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54739Bu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_54739E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x5473A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5473ACu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5473B3u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5473C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x15u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_547415;
    goto L_5473CE;
L_5473CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5473DBu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x16u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5473F5u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x17u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    goto L_547417;
L_547415:
    edi = (uint32_t)(logic32(0, &f));
L_547417:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54742Cu; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x549660u));
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x54747Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_547490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_547490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A288Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)0x11u);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_5474F6;
    goto L_5474DD;
L_5474DD:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5474E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5474ECu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5474F3u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5474F6:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547501u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547508u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54750Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54751Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_547542;
    goto L_54752E;
L_54752E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547540u; SPILL(); f_553EE0(c); RELOAD();
    goto L_547544;
L_547542:
    eax = (uint32_t)(logic32(0, &f));
L_547544:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547559u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_54757B;
    goto L_547562;
L_547562:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x547569u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547571u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547578u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_54757B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547586u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54758Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547594u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5475A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5475C7;
    goto L_5475B3;
L_5475B3:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5475C5u; SPILL(); f_553EE0(c); RELOAD();
    goto L_5475C9;
L_5475C7:
    eax = (uint32_t)(logic32(0, &f));
L_5475C9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5475DEu; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547600;
    goto L_5475E7;
L_5475E7:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5475EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5475F6u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5475FDu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547600:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54760Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547612u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547619u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547627u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_54764C;
    goto L_547638;
L_547638:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54764Au; SPILL(); f_553EE0(c); RELOAD();
    goto L_54764E;
L_54764C:
    eax = (uint32_t)(logic32(0, &f));
L_54764E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547663u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547685;
    goto L_54766C;
L_54766C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x547673u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54767Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547682u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547685:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547690u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547697u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54769Eu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5476ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x3u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_5476D1;
    goto L_5476BD;
L_5476BD:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5476CFu; SPILL(); f_553EE0(c); RELOAD();
    goto L_5476D3;
L_5476D1:
    eax = (uint32_t)(logic32(0, &f));
L_5476D3:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5476E8u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x19u);
    TS32((uint32_t)(esi + 0x1B0u), (uint32_t)((uint32_t)0x548660u));
    TS16((uint32_t)(esi + 0x1D8u), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_547729;
    goto L_547710;
L_547710:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x547717u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54771Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547726u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547729:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547734u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54773Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547742u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547750u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5477AB;
    goto L_547761;
L_547761:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(edx);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54776Eu; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)(edx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edx + 0x5Cu), (uint32_t)((uint32_t)0x3u));
    esp -= 4; M32(esp) = 0x547788u; SPILL(); f_556310(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    goto L_5477AD;
L_5477AB:
    edx = (uint32_t)(logic32(0, &f));
L_5477AD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5477C2u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x19u);
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    if (!f.zf) goto L_547803;
    goto L_5477EA;
L_5477EA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5477F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5477F9u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547800u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547803:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54780Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547815u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54781Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547829u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_54787E;
    goto L_547837;
L_547837:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547844u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x54785Eu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    goto L_547880;
L_54787E:
    edi = (uint32_t)(logic32(0, &f));
L_547880:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547895u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5478BB;
    goto L_54789E;
L_54789E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5478A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5478B1u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5478B8u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5478BB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5478C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5478CDu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5478D4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5478E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xAu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_547932;
    goto L_5478EF;
L_5478EF:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x5478FCu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xCu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547930u; SPILL(); f_5556C0(c); RELOAD();
    goto L_547934;
L_547932:
    eax = (uint32_t)(logic32(0, &f));
L_547934:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547949u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_547973;
    goto L_547955;
L_547955:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_547973;
    goto L_547968;
L_547968:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547970u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_547973:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x54798Bu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_5479A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5479A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5A2A87u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(edi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_547A06;
    goto L_5479E9;
L_5479E9:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5479F4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5479FCu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547A03u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547A06:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547A11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547A18u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547A1Fu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547A2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_547A50;
    goto L_547A3E;
L_547A3E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547A4Eu; SPILL(); f_553EE0(c); RELOAD();
    goto L_547A52;
L_547A50:
    eax = (uint32_t)(logic32(0, &f));
L_547A52:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    TS8((uint32_t)(eax + 0x2Du), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547A6Bu; SPILL(); f_5523E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791280u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    c->xmm[0].u[0] = eax; c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].d[0] = s_.i[0]; c->xmm[0].d[1] = s_.i[1]; }
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x240u, &f);
    c->xmm[0].d[0] = c->xmm[0].d[0] + MF64((uint32_t)(eax*8 + 0x633FC0u));
    { Xmm s_ = c->xmm[0]; c->xmm[0].f[0] = (float)s_.d[0]; c->xmm[0].f[1] = (float)s_.d[1]; c->xmm[0].q[1] = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x633A70u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    if (!f.zf) goto L_547B7E;
    goto L_547AA6;
L_547AA6:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547ACD;
    goto L_547AAF;
L_547AAF:
    eax = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x547ABBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547AC3u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547ACAu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547ACD:
    eax = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x547AD9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547AE0u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547AE7u; SPILL(); f_4DFE70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x547AF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_547B4C;
    goto L_547B08;
L_547B08:
    { uint32_t v_ = 0x5C81E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x547B15u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x43960000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547B4Au; SPILL(); f_5556C0(c); RELOAD();
    goto L_547B4E;
L_547B4C:
    eax = (uint32_t)(logic32(0, &f));
L_547B4E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547B63u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_547C65;
    goto L_547B73;
L_547B73:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    goto L_547C4D;
L_547B7E:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547BA5;
    goto L_547B87;
L_547B87:
    eax = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x547B93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547B9Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547BA2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547BA5:
    eax = (uint32_t)(TL32((uint32_t)(0x5A60ACu)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x547BB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547BB8u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547BBFu; SPILL(); f_4DFE70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x5A60B0u)));
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x547BCFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_547C24;
    goto L_547BE0;
L_547BE0:
    { uint32_t v_ = 0x5C81E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x547BEDu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x435C0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7E3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547C22u; SPILL(); f_5556C0(c); RELOAD();
    goto L_547C26;
L_547C24:
    eax = (uint32_t)(logic32(0, &f));
L_547C26:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xAu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547C3Bu; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_547C65;
    goto L_547C47;
L_547C47:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
L_547C4D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_547C65;
    goto L_547C5A;
L_547C5A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547C62u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_547C65:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547C8B;
    goto L_547C6E;
L_547C6E:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x547C79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547C81u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547C88u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547C8B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547C96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547C9Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547CA4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547CB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_547D02;
    goto L_547CC3;
L_547CC3:
    { uint32_t v_ = 0x5CF550u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x547CD0u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xFu);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x4u), &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x7D3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547D00u; SPILL(); f_5556C0(c); RELOAD();
    goto L_547D04;
L_547D02:
    eax = (uint32_t)(logic32(0, &f));
L_547D04:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x10u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547D19u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_547D43;
    goto L_547D25;
L_547D25:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFBu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_547D43;
    goto L_547D38;
L_547D38:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547D40u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_547D43:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547D69;
    goto L_547D4C;
L_547D4C:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x547D57u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547D5Fu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547D66u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547D69:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547D74u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547D7Bu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547D82u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547D90u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x13u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_547DEB;
    goto L_547DA1;
L_547DA1:
    { uint32_t v_ = 0x5D08ECu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    esp -= 4; M32(esp) = 0x547DAEu; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(0x633CACu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)((uint32_t)0x428C0000u);
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = 0x7FAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547DE9u; SPILL(); f_5556C0(c); RELOAD();
    goto L_547DED;
L_547DEB:
    eax = (uint32_t)(logic32(0, &f));
L_547DED:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x16u);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x547E02u; SPILL(); f_5523E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_547E2C;
    goto L_547E0E;
L_547E0E:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFF7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_547E2C;
    goto L_547E21;
L_547E21:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547E29u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_547E2C:
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547E52;
    goto L_547E35;
L_547E35:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x547E40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547E48u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547E4Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547E52:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547E5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547E64u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547E6Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547E78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x19u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_547EF7;
    goto L_547E86;
L_547E86:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x430C0000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43B40000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x43340000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43C30000u));
    goto L_547EF9;
L_547EF7:
    edi = (uint32_t)(logic32(0, &f));
L_547EF9:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x54CD80u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_547F3F;
    goto L_547F22;
L_547F22:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x547F2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x547F35u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547F3Cu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_547F3F:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x547F4Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x547F51u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x547F58u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x547F65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Au);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_547FE4;
    goto L_547F73;
L_547F73:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS8((uint32_t)(edi + 0x30u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(edi + 0x30u)) | (uint8_t)0x1u), &f)));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x4423C000u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x43B68000u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x442DC000u));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x43C58000u));
    goto L_547FE6;
L_547FE4:
    edi = (uint32_t)(logic32(0, &f));
L_547FE6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)((uint32_t)0x54CAF0u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(TL32((uint32_t)(0x5A60B4u)));
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1C8u), (uint32_t)((uint32_t)0x54AA00u));
    if (!f.zf) goto L_54803B;
    goto L_548022;
L_548022:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x548029u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x548031u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548038u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_54803B:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x548046u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54804Du; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548054u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x548062u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Bu);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_5480BA;
    goto L_548073;
L_548073:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x54807Du; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Cu);
    ecx = (uint32_t)(edx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edx + 0x5Cu), (uint32_t)((uint32_t)0xEu));
    esp -= 4; M32(esp) = 0x548097u; SPILL(); f_556310(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Du);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Bu);
    goto L_5480BC;
L_5480BA:
    edx = (uint32_t)(logic32(0, &f));
L_5480BC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5480D1u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1BCu), (uint32_t)((uint32_t)0x54BC00u));
    if (!f.zf) goto L_548103;
    goto L_5480EA;
L_5480EA:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5480F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5480F9u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548100u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_548103:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54810Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548115u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54811Cu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x54812Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1Eu);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_548182;
    goto L_54813B;
L_54813B:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x548145u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Fu);
    ecx = (uint32_t)(edx);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edx + 0x5Cu), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x54815Fu; SPILL(); f_556310(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x20u);
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Eu);
    goto L_548184;
L_548182:
    edx = (uint32_t)(logic32(0, &f));
L_548184:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x548199u; SPILL(); f_5523E0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B8u), (uint32_t)((uint32_t)0x54C650u));
    if (!f.zf) goto L_5481CB;
    goto L_5481B2;
L_5481B2:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x5481B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5481C1u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5481C8u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5481CB:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5481D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5481DDu; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5481E4u; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5481F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x21u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_548243;
    goto L_5481FF;
L_5481FF:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x548209u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x22u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x548223u; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x23u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x21u);
    goto L_548245;
L_548243:
    edi = (uint32_t)(logic32(0, &f));
L_548245:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54825Au; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x17u);
    TS32((uint32_t)(esi + 0x1ACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1B4u), (uint32_t)((uint32_t)0x52DFC0u));
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(esi + 0x1DAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x54827Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5482A5;
    goto L_548288;
L_548288:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x548293u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x54829Bu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5482A2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5482A5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5482B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5482B7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5482BEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5482CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x24u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_54831D;
    goto L_5482D9;
L_5482D9:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5482E3u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x25u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x3u));
    esp -= 4; M32(esp) = 0x5482FDu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x26u);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x24u);
    goto L_54831F;
L_54831D:
    edi = (uint32_t)(logic32(0, &f));
L_54831F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x436B0000u));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x43970000u));
    esp -= 4; M32(esp) = 0x548342u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x54834Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x40u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    TS8((uint32_t)(edi + 0x2Fu), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)((uint32_t)0x42F00000u);
    M32((uint32_t)(esp + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x79127Cu)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xF0u, &f));
    esp -= 4; M32(esp) = 0x54838Fu; SPILL(); f_4FA670(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_5483B5;
    goto L_548398;
L_548398:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x5483A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x5483ABu; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5483B2u; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_5483B5:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x5483C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5483C7u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5483CEu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x5483DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x27u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_54841F;
    goto L_5483ED;
L_5483ED:
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(0x633BE0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x633BB0u));
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(esp)) = (uint32_t)((uint32_t)0x41F00000u);
    esp -= 4; M32(esp) = 0x54841Bu; SPILL(); f_553C80(c); RELOAD();
    ecx = (uint32_t)(eax);
    goto L_548421;
L_54841F:
    ecx = (uint32_t)(logic32(0, &f));
L_548421:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    TS32((uint32_t)(ecx + 0x28u), (uint32_t)((uint32_t)0x54C870u));
    TS32((uint32_t)(ecx + 0x20u), (uint32_t)((uint32_t)0x54C990u));
    TS32((uint32_t)(ecx + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)((uint32_t)0x54CA40u));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xAu)));
    TS32((uint32_t)(esi + eax*4 + 0x1Cu), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xAu), (uint16_t)(inc16(TL16((uint32_t)(esi + 0xAu)), &f)));
    (void)sub8(TL8((uint32_t)(0x760EE1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_548472;
    goto L_548455;
L_548455:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60B4u)); esp -= 4; M32(esp) = 0x548460u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x548468u; SPILL(); f_4F6A30(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54846Fu; SPILL(); f_4F6BA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_548472:
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ACu)); esp -= 4; M32(esp) = 0x54847Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x60u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548484u; SPILL(); f_4F6AC0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54848Bu; SPILL(); f_4DFE70(c); RELOAD();
    { uint32_t v_ = 0x761118u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x5A60B0u)); esp -= 4; M32(esp) = 0x548498u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x28u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_5484EA;
    goto L_5484A6;
L_5484A6:
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x5484B0u; SPILL(); f_5555F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x29u);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    TS32((uint32_t)(edi + 0x5Cu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x5484CAu; SPILL(); f_556310(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)((uint32_t)0xAAAAAAFFu);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2Au);
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x5D0B98u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x28u);
    goto L_5484EC;
L_5484EA:
    edi = (uint32_t)(logic32(0, &f));
L_5484EC:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x441C0000u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x43970000u));
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(edi + 0x48u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x548515u; SPILL(); f_5523E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(eax + 0x20u)); esp -= 4; M32(esp) = 0x54851Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS8((uint32_t)(esi + 0x14u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x54853Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_548540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548564u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_548651;
    goto L_54856C;
L_54856C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x332Cu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548580u; SPILL(); f_52C4C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    esp -= 4; M32(esp) = 0x5485A2u; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5485B1u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_5485BD;
    goto L_5485B9;
L_5485B9:
    edi = (uint32_t)(ecx);
    goto L_5485CD;
L_5485BD:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5485CAu; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_5485CD:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x5485D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_5485F3;
    goto L_5485D9;
L_5485D9:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_5485F3;
    goto L_5485DF;
L_5485DF:
L_5485E0:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_5485F5;
    goto L_5485E9;
L_5485E9:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_5485E0;
    goto L_5485F3;
L_5485F3:
    esi = (uint32_t)(logic32(0, &f));
L_5485F5:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x10Bu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x548615u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL16((uint32_t)(eax*4 + 0x5D07CCu)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_548651;
    goto L_548634;
L_548634:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_548642;
    goto L_548640;
L_548640:
    eax = (uint32_t)(ecx);
L_548642:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548651u; SPILL(); f_51A300(c); RELOAD();
L_548651:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xCu)));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_5486A7;
    goto L_548672;
L_548672:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x5486ACu)); goto L_dispatch; }
L_548679:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54867Fu; SPILL(); f_549960(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_548686:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54868Cu; SPILL(); f_549BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_548693:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54869Au; SPILL(); f_549E30(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54869E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5486A4u; SPILL(); f_54A040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_5486A7:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x548660u: goto L_548660; case 0x548672u: goto L_548672; case 0x548679u: goto L_548679; case 0x548686u: goto L_548686; case 0x548693u: goto L_548693; case 0x54869Eu: goto L_54869E; case 0x5486A7u: goto L_5486A7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_548679(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548679:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54867Fu; SPILL(); f_549960(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548686(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548686:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54868Cu; SPILL(); f_549BE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548693(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548693:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54869Au; SPILL(); f_549E30(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_54869E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_54869E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5486A4u; SPILL(); f_54A040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5486A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5486A7:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5486AC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_5486AC;
L_548634:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0xF4u)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if ((f.cf || f.zf)) goto L_548642;
    goto L_548640;
L_548640:
    eax = (uint32_t)(ecx);
L_548642:
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x40u), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548651u; SPILL(); f_51A300(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_5486AC:
    if (!f.sf) goto L_548634;
    goto L_5486AE;
L_5486AE:
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0xA7005486u), (uint8_t)(add8(TL8((uint32_t)(ebx + 0xA7005486u)), ((uint8_t)edx), &f)));
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(eax + eax + 0xFFFFFF86u)), (uint8_t)((uint8_t)edx), __ATOMIC_SEQ_CST); edx = (edx & 0xFFFFFF00u) | (uint8_t)(o_); }
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(eax + eax + 0xFFFFFF9Eu)), (uint8_t)((uint8_t)edx), __ATOMIC_SEQ_CST); edx = (edx & 0xFFFFFF00u) | (uint8_t)(o_); }
    { uint8_t o_ = __atomic_exchange_n((uint8_t *)(MEM + (uint32_t)(eax + eax + 0x55u)), (uint8_t)((uint8_t)edx), __ATOMIC_SEQ_CST); edx = (edx & 0xFFFFFF00u) | (uint8_t)(o_); }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_548832;
    goto L_5486D5;
L_5486D5:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    esp -= 4; M32(esp) = 0x5486F6u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x548706u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_548712;
    goto L_54870E;
L_54870E:
    esi = (uint32_t)(ecx);
    goto L_548724;
L_548712:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x548721u; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_548724:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x54872Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_548749;
    goto L_548730;
L_548730:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_548749;
    goto L_548736;
L_548736:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_54874B;
    goto L_54873F;
L_54873F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_548736;
    goto L_548749;
L_548749:
    ecx = (uint32_t)(logic32(0, &f));
L_54874B:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_54875C;
    goto L_548757;
L_548757:
    eax = (uint32_t)((uint32_t)0x1u);
L_54875C:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_5487B8;
    goto L_548767;
L_548767:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_548830;
    goto L_548770;
L_548770:
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if (f.cf) goto L_54877C;
    goto L_548776;
L_548776:
    (void)sub16(((uint16_t)eax), (uint16_t)0x20u, &f);
    if ((f.cf || f.zf)) goto L_548786;
    goto L_54877C;
L_54877C:
    (void)sub16(((uint16_t)eax), (uint16_t)0x63u, &f);
    if (f.cf) goto L_548830;
    goto L_548786;
L_548786:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)0x21u);
    goto L_548803;
L_5487B8:
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if (f.zf) goto L_5487D3;
    goto L_5487BE;
L_5487BE:
    (void)sub16(((uint16_t)eax), (uint16_t)0x4Eu, &f);
    if (f.cf) goto L_5487CA;
    goto L_5487C4;
L_5487C4:
    (void)sub16(((uint16_t)eax), (uint16_t)0x52u, &f);
    if ((f.cf || f.zf)) goto L_5487D3;
    goto L_5487CA;
L_5487CA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC4u, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_548830;
    goto L_5487D3;
L_5487D3:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)0x2u);
L_548803:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_548813;
    goto L_548811;
L_548811:
    eax = (uint32_t)(edx);
L_548813:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xF2u)), &f);
    if (!f.zf) goto L_548823;
    goto L_54881C;
L_54881C:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x20u), &f)));
L_548823:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548830u; SPILL(); f_51A300(c); RELOAD();
L_548830:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_548832:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5486C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5486C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_548832;
    goto L_5486D5;
L_5486D5:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    esp -= 4; M32(esp) = 0x5486F6u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548706u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_548712;
    goto L_54870E;
L_54870E:
    esi = (uint32_t)(ecx);
    goto L_548724;
L_548712:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x548721u; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_548724:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x54872Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_548749;
    goto L_548730;
L_548730:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_548749;
    goto L_548736;
L_548736:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_54874B;
    goto L_54873F;
L_54873F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_548736;
    goto L_548749;
L_548749:
    ecx = (uint32_t)(logic32(0, &f));
L_54874B:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_54875C;
    goto L_548757;
L_548757:
    eax = (uint32_t)((uint32_t)0x1u);
L_54875C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_5487B8;
    goto L_548767;
L_548767:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
    if (!f.zf) goto L_548830;
    goto L_548770;
L_548770:
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if (f.cf) goto L_54877C;
    goto L_548776;
L_548776:
    (void)sub16(((uint16_t)eax), (uint16_t)0x20u, &f);
    if ((f.cf || f.zf)) goto L_548786;
    goto L_54877C;
L_54877C:
    (void)sub16(((uint16_t)eax), (uint16_t)0x63u, &f);
    if (f.cf) goto L_548830;
    goto L_548786;
L_548786:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)0x21u);
    goto L_548803;
L_5487B8:
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if (f.zf) goto L_5487D3;
    goto L_5487BE;
L_5487BE:
    (void)sub16(((uint16_t)eax), (uint16_t)0x4Eu, &f);
    if (f.cf) goto L_5487CA;
    goto L_5487C4;
L_5487C4:
    (void)sub16(((uint16_t)eax), (uint16_t)0x52u, &f);
    if ((f.cf || f.zf)) goto L_5487D3;
    goto L_5487CA;
L_5487CA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC4u, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_548830;
    goto L_5487D3;
L_5487D3:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)0x2u);
L_548803:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_548813;
    goto L_548811;
L_548811:
    eax = (uint32_t)(edx);
L_548813:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xF2u)), &f);
    if (!f.zf) goto L_548823;
    goto L_54881C;
L_54881C:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x20u), &f)));
L_548823:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548830u; SPILL(); f_51A300(c); RELOAD();
L_548830:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_548832:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548840:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_5489A6;
    goto L_548855;
L_548855:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    esp -= 4; M32(esp) = 0x548876u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548886u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_548892;
    goto L_54888E;
L_54888E:
    esi = (uint32_t)(ecx);
    goto L_5488A4;
L_548892:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5488A1u; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_5488A4:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x5488ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_5488C9;
    goto L_5488B0;
L_5488B0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5488C9;
    goto L_5488B6;
L_5488B6:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_5488CB;
    goto L_5488BF;
L_5488BF:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_5488B6;
    goto L_5488C9;
L_5488C9:
    ecx = (uint32_t)(logic32(0, &f));
L_5488CB:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_5488DC;
    goto L_5488D7;
L_5488D7:
    eax = (uint32_t)((uint32_t)0x1u);
L_5488DC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (f.zf) goto L_548935;
    goto L_5488E7;
L_5488E7:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_5489A4;
    goto L_5488F0;
L_5488F0:
    (void)sub16(((uint16_t)eax), (uint16_t)0x19u, &f);
    if (f.cf) goto L_5488FC;
    goto L_5488F6;
L_5488F6:
    (void)sub16(((uint16_t)eax), (uint16_t)0x20u, &f);
    if ((f.cf || f.zf)) goto L_548906;
    goto L_5488FC;
L_5488FC:
    (void)sub16(((uint16_t)eax), (uint16_t)0x63u, &f);
    if (f.cf) goto L_5489A4;
    goto L_548906;
L_548906:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)0x40u);
    goto L_548977;
L_548935:
    (void)sub16(((uint16_t)eax), (uint16_t)0xDu, &f);
    if (f.cf) goto L_548941;
    goto L_54893B;
L_54893B:
    (void)sub16(((uint16_t)eax), (uint16_t)0x10u, &f);
    if ((f.cf || f.zf)) goto L_54894A;
    goto L_548941;
L_548941:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD7u, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_5489A4;
    goto L_54894A;
L_54894A:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)0x31u);
L_548977:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_548987;
    goto L_548985;
L_548985:
    eax = (uint32_t)(edx);
L_548987:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xF2u)), &f);
    if (!f.zf) goto L_548997;
    goto L_548990;
L_548990:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x20u), &f)));
L_548997:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5489A4u; SPILL(); f_51A300(c); RELOAD();
L_5489A4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_5489A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_5489B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_5489B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    (void)sub8(TL8((uint32_t)(edi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_548B25;
    goto L_5489C5;
L_5489C5:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    esp -= 4; M32(esp) = 0x5489E6u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5489F6u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_548A02;
    goto L_5489FE;
L_5489FE:
    esi = (uint32_t)(ecx);
    goto L_548A14;
L_548A02:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x548A11u; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_548A14:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x548A1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_548A39;
    goto L_548A20;
L_548A20:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_548A39;
    goto L_548A26;
L_548A26:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(ecx + 0xB2u)), &f);
    if (f.zf) goto L_548A3B;
    goto L_548A2F;
L_548A2F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_548A26;
    goto L_548A39;
L_548A39:
    ecx = (uint32_t)(logic32(0, &f));
L_548A3B:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (!f.zf) goto L_548A4C;
    goto L_548A47;
L_548A47:
    eax = (uint32_t)((uint32_t)0x1u);
L_548A4C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(((uint16_t)edx));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x0u, &f));
    if (f.zf) goto L_548AAB;
    goto L_548A57;
L_548A57:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_548B23;
    goto L_548A60;
L_548A60:
    (void)sub16(((uint16_t)eax), (uint16_t)0xDu, &f);
    if (f.cf) goto L_548A6C;
    goto L_548A66;
L_548A66:
    (void)sub16(((uint16_t)eax), (uint16_t)0x10u, &f);
    if ((f.cf || f.zf)) goto L_548A79;
    goto L_548A6C;
L_548A6C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD7u, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_548B23;
    goto L_548A79;
L_548A79:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)0x11u);
    goto L_548AF6;
L_548AAB:
    (void)sub16(((uint16_t)eax), (uint16_t)0x1u, &f);
    if (f.zf) goto L_548AC6;
    goto L_548AB1;
L_548AB1:
    (void)sub16(((uint16_t)eax), (uint16_t)0x4Eu, &f);
    if (f.cf) goto L_548ABD;
    goto L_548AB7;
L_548AB7:
    (void)sub16(((uint16_t)eax), (uint16_t)0x52u, &f);
    if ((f.cf || f.zf)) goto L_548AC6;
    goto L_548ABD;
L_548ABD:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC4u, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_548B23;
    goto L_548AC6;
L_548AC6:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((uint32_t)0x777777FFu);
    esi = (uint32_t)(TL32((uint32_t)(edi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { edx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
    eax = (uint32_t)((uint32_t)0x53u);
L_548AF6:
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0xF4u)));
    esi = (uint32_t)(eax);
    (void)sub16(((uint16_t)esi), ((uint16_t)edx), &f);
    if ((f.cf || f.zf)) goto L_548B06;
    goto L_548B04;
L_548B04:
    eax = (uint32_t)(edx);
L_548B06:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ecx + 0xF2u)), &f);
    if (!f.zf) goto L_548B16;
    goto L_548B0F;
L_548B0F:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) | (uint8_t)0x20u), &f)));
L_548B16:
    TS8((uint32_t)(ecx + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ecx + 0xECu)) & (uint8_t)0xBFu), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548B23u; SPILL(); f_51A300(c); RELOAD();
L_548B23:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_548B25:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548B30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_548C8B;
    goto L_548B46;
L_548B46:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548B62u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548B72u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_548B7E;
    goto L_548B7A;
L_548B7A:
    esi = (uint32_t)(ecx);
    goto L_548B90;
L_548B7E:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x548B8Du; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_548B90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x548B98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_548BB6;
    goto L_548B9D;
L_548B9D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_548BB6;
    goto L_548BA3;
L_548BA3:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_548BB8;
    goto L_548BAC;
L_548BAC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_548BA3;
    goto L_548BB6;
L_548BB6:
    eax = (uint32_t)(logic32(0, &f));
L_548BB8:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_548C8A;
    goto L_548BC8;
L_548BC8:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if (f.cf) goto L_548BD2;
    goto L_548BCD;
L_548BCD:
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if ((f.cf || f.zf)) goto L_548BDF;
    goto L_548BD2;
L_548BD2:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD7u, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x7u, &f);
    if ((!f.cf && !f.zf)) goto L_548C8A;
    goto L_548BDF;
L_548BDF:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x3Cu)));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_548C36;
    goto L_548BE8;
L_548BE8:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548BFCu; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548C16u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_548C8A;
    goto L_548C1A;
L_548C1A:
    eax = (uint32_t)((uint32_t)0x3u);
    edx = (uint32_t)((uint32_t)0x549BE0u);
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x548C2Fu; SPILL(); f_550E70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_548C36:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_548C8A;
    goto L_548C3B;
L_548C3B:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548C53u; SPILL(); f_4C9DF0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548C66u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_548C8A;
    goto L_548C6A;
L_548C6A:
    eax = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebx + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1CCu), (uint32_t)((uint32_t)0x55B9E0u));
    esp -= 4; M32(esp) = 0x548C8Au; SPILL(); f_552F30(c); RELOAD();
L_548C8A:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_548C8B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548CA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548CA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_548DF7;
    goto L_548CB6;
L_548CB6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548CD2u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548CE2u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_548CEE;
    goto L_548CEA;
L_548CEA:
    esi = (uint32_t)(ecx);
    goto L_548D00;
L_548CEE:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x548CFDu; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_548D00:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x548D08u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_548D26;
    goto L_548D0D;
L_548D0D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_548D26;
    goto L_548D13;
L_548D13:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_548D28;
    goto L_548D1C;
L_548D1C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_548D13;
    goto L_548D26;
L_548D26:
    eax = (uint32_t)(logic32(0, &f));
L_548D28:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_548D50;
    goto L_548D34;
L_548D34:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_548D50;
    goto L_548D39;
L_548D39:
    (void)sub32(eax, (uint32_t)0x4Eu, &f);
    if (f.cf) goto L_548D43;
    goto L_548D3E;
L_548D3E:
    (void)sub32(eax, (uint32_t)0x52u, &f);
    if ((f.cf || f.zf)) goto L_548D50;
    goto L_548D43;
L_548D43:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFC4u, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_548DF6;
    goto L_548D50;
L_548D50:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x3Cu)));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_548DA4;
    goto L_548D59;
L_548D59:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548D6Du; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548D87u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_548DF6;
    goto L_548D8B;
L_548D8B:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x549960u);
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x548D9Du; SPILL(); f_550E70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_548DA4:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_548DF6;
    goto L_548DA9;
L_548DA9:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548DC1u; SPILL(); f_4C9DF0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548DD4u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_548DF6;
    goto L_548DD8;
L_548DD8:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x10000u));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebx + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1CCu), (uint32_t)((uint32_t)0x55B9E0u));
    esp -= 4; M32(esp) = 0x548DF6u; SPILL(); f_552F30(c); RELOAD();
L_548DF6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_548DF7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548E00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548E00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)sub8(TL8((uint32_t)(ebx + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_548F57;
    goto L_548E16;
L_548E16:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548E32u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x548E42u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_548E4E;
    goto L_548E4A;
L_548E4A:
    esi = (uint32_t)(ecx);
    goto L_548E60;
L_548E4E:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x548E5Du; SPILL(); f_4FD670(c); RELOAD();
    esi = (uint32_t)(((uint16_t)eax));
L_548E60:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x548E68u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_548E86;
    goto L_548E6D;
L_548E6D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_548E86;
    goto L_548E73;
L_548E73:
    (void)sub16(((uint16_t)esi), TL16((uint32_t)(eax + 0xB2u)), &f);
    if (f.zf) goto L_548E88;
    goto L_548E7C;
L_548E7C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_548E73;
    goto L_548E86;
L_548E86:
    eax = (uint32_t)(logic32(0, &f));
L_548E88:
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xF2u)));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_548F56;
    goto L_548E98;
L_548E98:
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if (f.cf) goto L_548EA2;
    goto L_548E9D;
L_548E9D:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((f.cf || f.zf)) goto L_548EAB;
    goto L_548EA2;
L_548EA2:
    (void)sub32(eax, (uint32_t)0x63u, &f);
    if (f.cf) goto L_548F56;
    goto L_548EAB;
L_548EAB:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x3Cu)));
    (void)sub32(eax, (uint32_t)0x19u, &f);
    if (!f.zf) goto L_548F02;
    goto L_548EB4;
L_548EB4:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548EC8u; SPILL(); f_4C9DF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548EE2u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_548F56;
    goto L_548EE6;
L_548EE6:
    eax = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)((uint32_t)0x54A040u);
    ecx = (uint32_t)(edi);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x548EFBu; SPILL(); f_550E70(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_548F02:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if (!f.zf) goto L_548F56;
    goto L_548F07;
L_548F07:
    c->xmm[2].u[0] = M32((uint32_t)(0x633ABCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    esi = (uint32_t)(TL16((uint32_t)(ebx + 0xEu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548F1Fu; SPILL(); f_4C9DF0(c); RELOAD();
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x548F32u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_548F56;
    goto L_548F36;
L_548F36:
    eax = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(ebx);
    TS16((uint32_t)(edi + 0xCu), (uint16_t)(((uint16_t)eax)));
    TS32((uint32_t)(ebx + 0x1ACu), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x1CCu), (uint32_t)((uint32_t)0x55B9E0u));
    esp -= 4; M32(esp) = 0x548F56u; SPILL(); f_552F30(c); RELOAD();
L_548F56:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_548F57:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_548F98;
    goto L_548F70;
L_548F70:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_548F98:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548FA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548FA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    (void)sub8(TL8((uint32_t)(esi + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_548FDB;
    goto L_548FB0;
L_548FB0:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x777777FFu);
    edx = (uint32_t)(TL32((uint32_t)(esi + eax*4 + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) { ecx = (uint32_t)(eax); }
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(ecx));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0xFFFF00FFu));
L_548FDB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_55B860;
L_55B860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x3Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55B886u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_55B91A;
    goto L_55B88E;
L_55B88E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x4u));
    TS16((uint32_t)(edi + 0x28u), (uint16_t)((uint16_t)0x101u));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xEu)));
    TS16((uint32_t)(edi + 0x1Au), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_55B907;
    goto L_55B8B9;
L_55B8B9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55B8CEu; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_55B907;
    goto L_55B8D3;
L_55B8D3:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55B8E3u; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55B907u; SPILL(); f_4E6080(c); RELOAD();
L_55B907:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4FD4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x27u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55B919u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_55B91A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_548FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_548FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_55B920;
L_55B920:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL16((uint32_t)(edi + 0x3Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(eax + 0xEu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x55B946u; SPILL(); f_52C5F0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_55B9D2;
    goto L_55B94E;
L_55B94E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x791278u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xEu)));
    TS16((uint32_t)(edi + 0x1Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x1u);
    TS16((uint32_t)(edi + 0x12u), (uint16_t)(((uint16_t)eax)));
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    if (f.zf) goto L_55B9BF;
    goto L_55B971;
L_55B971:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x55B986u; SPILL(); f_4CA650(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    if (f.zf) goto L_55B9BF;
    goto L_55B98B;
L_55B98B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55B99Bu; SPILL(); f_4CB100(c); RELOAD();
    c->xmm[2].u[0] = M32((uint32_t)(ebx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x64u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x74u));
    eax = (uint32_t)(TL16((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55B9BFu; SPILL(); f_4E6080(c); RELOAD();
L_55B9BF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x40u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(add32(eax, (uint32_t)0x51E0u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x55B9D1u; SPILL(); f_52C4C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_55B9D2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_549000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_549000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_549189;
    goto L_54901A;
L_54901A:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x54903Eu; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54904Du; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_549059;
    goto L_549055;
L_549055:
    edi = (uint32_t)(ecx);
    goto L_549069;
L_549059:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x549066u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_549069:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x549071u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_549187;
    goto L_54907A;
L_54907A:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_549187;
    goto L_549084;
L_549084:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_54909E;
    goto L_54908D;
L_54908D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_549084;
    goto L_549097;
L_549097:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54909E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF2u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5490B1;
    goto L_5490AF;
L_5490AF:
    edi = (uint32_t)(eax);
L_5490B1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x5D0838u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5490C3u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5D0838u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5490D4u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_5490E1;
    goto L_5490DC;
L_5490DC:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_5490F7;
L_5490E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5D0838u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5490F1u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_5490F7:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x5D082Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x549106u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D082Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x549116u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_549122;
    goto L_54911E;
L_54911E:
    eax = (uint32_t)(ecx);
    goto L_549134;
L_549122:
    { uint32_t v_ = 0x5D082Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x549131u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_549134:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_54915B;
    goto L_54913E;
L_54913E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x549144u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_54915B;
    goto L_54914C;
L_54914C:
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.cf || f.zf)) goto L_54915D;
    goto L_549153;
L_549153:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    eax = (uint32_t)(((uint16_t)eax));
    goto L_549162;
L_54915B:
    ecx = (uint32_t)(logic32(0, &f));
L_54915D:
    eax = (uint32_t)((uint32_t)0x1u);
L_549162:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF8u)), (uint16_t)0x0u, &f);
    if (!f.zf) goto L_549187;
    goto L_549169;
L_549169:
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_549187;
    goto L_54916E;
L_54916E:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_549187;
    goto L_549173;
L_549173:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x54917Du; SPILL(); f_4A8830(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x549187u; SPILL(); f_51B100(c); RELOAD();
L_549187:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_549189:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_549190(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_549190:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(eax + 0x15u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_54931C;
    goto L_5491AA;
L_5491AA:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x144u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5491CEu; SPILL(); f_4FD7A0(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5491DDu; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_5491E9;
    goto L_5491E5;
L_5491E5:
    edi = (uint32_t)(ecx);
    goto L_5491F9;
L_5491E9:
    { uint32_t v_ = 0x5D08E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x5491F6u; SPILL(); f_4FD670(c); RELOAD();
    edi = (uint32_t)(((uint16_t)eax));
L_5491F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x54u)); esp -= 4; M32(esp) = 0x549201u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_54931A;
    goto L_54920A;
L_54920A:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_54931A;
    goto L_549214;
L_549214:
    (void)sub16(((uint16_t)edi), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_54922E;
    goto L_54921D;
L_54921D:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_549214;
    goto L_549227;
L_549227:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_54922E:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xF2u)));
    edi = (uint32_t)((uint32_t)0x1u);
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_549241;
    goto L_54923F;
L_54923F:
    edi = (uint32_t)(eax);
L_549241:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = 0x5D0858u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x549253u; SPILL(); f_4FD7A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5D0858u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x549264u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_549271;
    goto L_54926C;
L_54926C:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_549287;
L_549271:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x5D0858u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x549281u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_549287:
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x5D0848u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x549296u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5D0848u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x5492A6u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_5492B2;
    goto L_5492AE;
L_5492AE:
    eax = (uint32_t)(ecx);
    goto L_5492C4;
L_5492B2:
    { uint32_t v_ = 0x5D0848u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x5492C1u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_5492C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x15Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_5492EB;
    goto L_5492CE;
L_5492CE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x5492D4u; SPILL(); f_43EF40(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_5492EB;
    goto L_5492DC;
L_5492DC:
    ecx = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.cf || f.zf)) goto L_5492ED;
    goto L_5492E3;
L_5492E3:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFCu, &f));
    edx = (uint32_t)(((uint16_t)eax));
    goto L_5492F2;
L_5492EB:
    ecx = (uint32_t)(logic32(0, &f));
L_5492ED:
    edx = (uint32_t)((uint32_t)0x1u);
L_5492F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_54931A;
    goto L_5492FD;
L_5492FD:
    (void)sub16(((uint16_t)edi), ((uint16_t)edx), &f);
    if (f.cf) goto L_54931A;
    goto L_549302;
L_549302:
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    if ((!f.cf && !f.zf)) goto L_54931A;
    goto L_549307;
L_549307:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x549310u; SPILL(); f_4A8830(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x54931Au; SPILL(); f_51B100(c); RELOAD();
L_54931A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_54931C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

