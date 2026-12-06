#include "funcs_shaderapidx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1D34FD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D34FD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (!f.zf) goto L_1D34FE9;
    goto L_1D34FE3;
L_1D34FE3:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D35027;
    goto L_1D34FE9;
L_1D34FE9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D34FF7;
    goto L_1D34FEF;
L_1D34FEF:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    goto L_1D35001;
L_1D34FF7:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D35001:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D35006:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D3502C;
    goto L_1D35015;
L_1D35015:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D35074;
    goto L_1D3501A;
L_1D3501A:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D35027:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3502C:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1D35074;
    goto L_1D35030;
L_1D35030:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D35074;
    goto L_1D35035;
L_1D35035:
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)((uint32_t)(ebx + eax*4 + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35071;
    goto L_1D35040;
L_1D35040:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35050u; SPILL(); f_1D33E50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35071;
    goto L_1D35054;
L_1D35054:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), esi, &f);
    if (!f.zf) goto L_1D3505E;
    goto L_1D35059;
L_1D35059:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), esi, &f);
    if (!f.zf) goto L_1D35071;
    goto L_1D3505E;
L_1D3505E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
    goto L_1D35074;
L_1D35071:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D35074:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x20u)), &f);
    if (!f.zf) goto L_1D35080;
    goto L_1D3507C;
L_1D3507C:
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_1D3501A;
    goto L_1D35080;
L_1D35080:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3508Fu; SPILL(); f_1D33BF0(c); RELOAD();
    goto L_1D35006;
}

void f_1D350A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D350A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (!f.zf) goto L_1D350B9;
    goto L_1D350B3;
L_1D350B3:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D350F7;
    goto L_1D350B9;
L_1D350B9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D350C7;
    goto L_1D350BF;
L_1D350BF:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    goto L_1D350D1;
L_1D350C7:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D350D1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D350D6:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D350FC;
    goto L_1D350E5;
L_1D350E5:
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D35144;
    goto L_1D350EA;
L_1D350EA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D350F7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D350FC:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1D35144;
    goto L_1D35100;
L_1D35100:
    (void)sub32(edi, TL32((uint32_t)(ebx + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D35144;
    goto L_1D35105;
L_1D35105:
    eax = (uint32_t)((uint32_t)(edi + edi*2));
    esi = (uint32_t)((uint32_t)(ebx + eax*4 + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35141;
    goto L_1D35110;
L_1D35110:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35120u; SPILL(); f_1D33ED0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35141;
    goto L_1D35124;
L_1D35124:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), esi, &f);
    if (!f.zf) goto L_1D3512E;
    goto L_1D35129;
L_1D35129:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), esi, &f);
    if (!f.zf) goto L_1D35141;
    goto L_1D3512E;
L_1D3512E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
    goto L_1D35144;
L_1D35141:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D35144:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(ebx, TL32((uint32_t)(esi + 0x20u)), &f);
    if (!f.zf) goto L_1D35150;
    goto L_1D3514C;
L_1D3514C:
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_1D350EA;
    goto L_1D35150;
L_1D35150:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D3515Fu; SPILL(); f_1D33C70(c); RELOAD();
    goto L_1D350D6;
}

void f_1D35170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (!f.zf) goto L_1D35189;
    goto L_1D35183;
L_1D35183:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D351C7;
    goto L_1D35189;
L_1D35189:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D35197;
    goto L_1D3518F;
L_1D3518F:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    goto L_1D351A1;
L_1D35197:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D351A1:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D351A6:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D351CC;
    goto L_1D351B5;
L_1D351B5:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D35216;
    goto L_1D351BA;
L_1D351BA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D351C7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D351CC:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1D35216;
    goto L_1D351D0;
L_1D351D0:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D35216;
    goto L_1D351D5;
L_1D351D5:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x34u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(eax + edi + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35213;
    goto L_1D351E2;
L_1D351E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D351F2u; SPILL(); f_1D33F50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35213;
    goto L_1D351F6;
L_1D351F6:
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), esi, &f);
    if (!f.zf) goto L_1D35200;
    goto L_1D351FB;
L_1D351FB:
    (void)sub32(TL32((uint32_t)(esi + 0x30u)), esi, &f);
    if (!f.zf) goto L_1D35213;
    goto L_1D35200;
L_1D35200:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
    goto L_1D35216;
L_1D35213:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D35216:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x20u)), &f);
    if (!f.zf) goto L_1D35222;
    goto L_1D3521E;
L_1D3521E:
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_1D351BA;
    goto L_1D35222;
L_1D35222:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D35231u; SPILL(); f_1D33CF0(c); RELOAD();
    goto L_1D351A6;
}

void f_1D35240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D352A6;
    goto L_1D3524E;
L_1D3524E:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35258u; SPILL(); f_1D33FD0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D352A6;
    goto L_1D3525C;
L_1D3525C:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D352A6;
    goto L_1D35266;
L_1D35266:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x7Cu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x80u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D3527B;
    goto L_1D35273;
L_1D35273:
    TS32((uint32_t)(ecx + 0x80u), (uint32_t)(eax));
    goto L_1D3527E;
L_1D3527B:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
L_1D3527E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35297;
    goto L_1D35282;
L_1D35282:
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D35297:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(esi));
L_1D352A6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D352B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D352B0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x1D352BBu; SPILL(); f_1D34F60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x54u));
    esp -= 4; M32(esp) = 0x1D352C3u; SPILL(); f_1D34EF0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1D352EE;
    goto L_1D352C9;
L_1D352C9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D352E7;
    goto L_1D352D0;
L_1D352D0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D352E0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1D352E7:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
L_1D352EE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D352F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D352F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1D35356;
    goto L_1D35301;
L_1D35301:
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    if (f.zf) goto L_1D35355;
    goto L_1D35308;
L_1D35308:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35323;
    goto L_1D35315;
L_1D35315:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D35323u; SPILL(); f_1D33930(c); RELOAD();
L_1D35323:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35355;
    goto L_1D35336;
L_1D35336:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35355;
    goto L_1D3533A;
L_1D3533A:
    edx = (uint32_t)((uint32_t)(eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + ebx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35352u; SPILL(); f_1D57C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D35355:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D35356:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D35360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1D353C6;
    goto L_1D35371;
L_1D35371:
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    if (f.zf) goto L_1D353C5;
    goto L_1D35378;
L_1D35378:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35393;
    goto L_1D35385;
L_1D35385:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D35393u; SPILL(); f_1D339D0(c); RELOAD();
L_1D35393:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D353C5;
    goto L_1D353A6;
L_1D353A6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D353C5;
    goto L_1D353AA;
L_1D353AA:
    edx = (uint32_t)((uint32_t)(eax*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + ebx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + edx*8));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D353C2u; SPILL(); f_1D57C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D353C5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D353C6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D353D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D353D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35428;
    goto L_1D353DE;
L_1D353DE:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D353E8u; SPILL(); f_1D33E50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35428;
    goto L_1D353EC;
L_1D353EC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D35428;
    goto L_1D353F8;
L_1D353F8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35404;
    goto L_1D353FC;
L_1D353FC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_1D3540A;
L_1D35404:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_1D3540A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35419;
    goto L_1D35411;
L_1D35411:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1D3541F;
L_1D35419:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_1D3541F:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_1D35428:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D35440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35498;
    goto L_1D3544E;
L_1D3544E:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35458u; SPILL(); f_1D33ED0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35498;
    goto L_1D3545C;
L_1D3545C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D35498;
    goto L_1D35468;
L_1D35468:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35474;
    goto L_1D3546C;
L_1D3546C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_1D3547A;
L_1D35474:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_1D3547A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35489;
    goto L_1D35481;
L_1D35481:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1D3548F;
L_1D35489:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_1D3548F:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_1D35498:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D354B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D354B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35508;
    goto L_1D354BE;
L_1D354BE:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D354C8u; SPILL(); f_1D33E50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35508;
    goto L_1D354CC;
L_1D354CC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D35508;
    goto L_1D354D8;
L_1D354D8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D354E4;
    goto L_1D354DC;
L_1D354DC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_1D354EA;
L_1D354E4:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_1D354EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D354F9;
    goto L_1D354F1;
L_1D354F1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1D354FF;
L_1D354F9:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_1D354FF:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_1D35508:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D3551A;
    goto L_1D35512;
L_1D35512:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_1D35520;
L_1D3551A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
L_1D35520:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D35533;
    goto L_1D35527;
L_1D35527:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D35533:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D35540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35598;
    goto L_1D3554E;
L_1D3554E:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35558u; SPILL(); f_1D33ED0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35598;
    goto L_1D3555C;
L_1D3555C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D35598;
    goto L_1D35568;
L_1D35568:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35574;
    goto L_1D3556C;
L_1D3556C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_1D3557A;
L_1D35574:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_1D3557A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35589;
    goto L_1D35581;
L_1D35581:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_1D3558F;
L_1D35589:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_1D3558F:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_1D35598:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D355AA;
    goto L_1D355A2;
L_1D355A2:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_1D355B0;
L_1D355AA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(esi));
L_1D355B0:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D355C3;
    goto L_1D355B7;
L_1D355B7:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D355C3:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D355D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D355D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35628;
    goto L_1D355DE;
L_1D355DE:
    eax = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D355E8u; SPILL(); f_1D33F50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35628;
    goto L_1D355EC;
L_1D355EC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)sub32(eax, esi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D35628;
    goto L_1D355F8;
L_1D355F8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35604;
    goto L_1D355FC;
L_1D355FC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    goto L_1D3560A;
L_1D35604:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(edx));
L_1D3560A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35619;
    goto L_1D35611;
L_1D35611:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    goto L_1D3561F;
L_1D35619:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(edx));
L_1D3561F:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(esi));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(dec32(TL32((uint32_t)(edi + 0x18u)), &f)));
L_1D35628:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D3563A;
    goto L_1D35632;
L_1D35632:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_1D35640;
L_1D3563A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    TS32((uint32_t)(ecx + 0x2Cu), (uint32_t)(esi));
L_1D35640:
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D35653;
    goto L_1D35647;
L_1D35647:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1D35653:
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D35660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35660:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, edi, &f);
    if ((f.sf == f.of)) goto L_1D356C6;
    goto L_1D35671;
L_1D35671:
    edi = (uint32_t)(sub32(edi, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    if (f.zf) goto L_1D356C5;
    goto L_1D35678;
L_1D35678:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35693;
    goto L_1D35685;
L_1D35685:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D35693u; SPILL(); f_1D338A0(c); RELOAD();
L_1D35693:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D356C5;
    goto L_1D356A6;
L_1D356A6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D356C5;
    goto L_1D356AA;
L_1D356AA:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + ebx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D356C2u; SPILL(); f_1D57C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D356C5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D356C6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D356D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D356D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D3571A;
    goto L_1D356E5;
L_1D356E5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(edi, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D356F8;
    goto L_1D356EC;
L_1D356EC:
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D356F8u; SPILL(); f_1D09050(c); RELOAD();
L_1D356F8:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3571A;
    goto L_1D35709;
L_1D35709:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D3571A;
    goto L_1D3570D;
L_1D3570D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35717u; SPILL(); f_1D57C70(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D3571A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D35720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D35730u; SPILL(); f_1D34550(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1D3573F;
    goto L_1D35736;
L_1D35736:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D3573F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D35747u; SPILL(); f_1D35240(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ecx));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1D3575F;
    goto L_1D35754;
L_1D35754:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(esi));
    goto L_1D35768;
L_1D3575F:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x7Cu)));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x7Cu), (uint32_t)(esi));
L_1D35768:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1D35771;
    goto L_1D3576C;
L_1D3576C:
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(esi));
    goto L_1D35777;
L_1D35771:
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(esi));
L_1D35777:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x18u)), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D3578Bu; SPILL(); f_1D5C770(c); RELOAD();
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
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D357C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D357C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D357E4;
    goto L_1D357CE;
L_1D357CE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D357D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xA4u));
    esp -= 4; M32(esp) = 0x1D357E4u; SPILL(); f_1D353D0(c); RELOAD();
L_1D357E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D357F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D357F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35814;
    goto L_1D357FE;
L_1D357FE:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D35808u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    esp -= 4; M32(esp) = 0x1D35814u; SPILL(); f_1D35440(c); RELOAD();
L_1D35814:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D35820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D3586A;
    goto L_1D35853;
L_1D35853:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFF0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D35864u; SPILL(); f_1D60E30(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esp);
L_1D3586A:
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35987;
    goto L_1D3587D;
L_1D3587D:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
L_1D35880:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*8)));
    eax = (uint32_t)((uint32_t)(eax + esi*8));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D35970;
    goto L_1D35892;
L_1D35892:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D3589B;
    goto L_1D35898;
L_1D35898:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_1D3589B:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35970;
    goto L_1D358A5;
L_1D358A5:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edi = (uint32_t)(add32(edi, ecx, &f));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xCu)), &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D358D5;
    goto L_1D358B7;
L_1D358B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D358CCu; SPILL(); f_1D5D100(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1D358D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x128u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1D3592E;
    goto L_1D358E8;
L_1D358E8:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D358F4u; SPILL(); f_1D356D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + edx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35905u; SPILL(); f_1D57C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3591F;
    goto L_1D35911;
L_1D35911:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + ecx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1D3595E;
L_1D3591F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    TS32((uint32_t)(esi + ecx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1D3595E;
L_1D3592E:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x64u, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x1D3593Fu; SPILL(); f_1D5B1A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub8(TL8((uint32_t)(eax + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D3594F;
    goto L_1D35948;
L_1D35948:
    esp -= 4; M32(esp) = 0x1D3594Du; SPILL(); f_1D33200(c); RELOAD();
    goto L_1D3595A;
L_1D3594F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp -= 4; M32(esp) = 0x1D35957u; SPILL(); f_1D33330(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_1D3595A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35983;
    goto L_1D3595E;
L_1D3595E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx + edx*4), (uint32_t)(eax));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1D35970:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x18u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1D35880;
    goto L_1D35981;
L_1D35981:
    goto L_1D35987;
L_1D35983:
    M8((uint32_t)(ebp + 0xFFFFFFFBu)) = (uint8_t)((uint8_t)0x0u);
L_1D35987:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35990u; SPILL(); f_1D042A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFBu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebx + 0x28u), (uint32_t)((uint32_t)0x0u));
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D359ADu; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1D359C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D359C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xCu)), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20000u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D359E5u; SPILL(); f_1D04280(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
L_1D359F1:
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D35C49;
    goto L_1D35A02;
L_1D35A02:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xC0000000u), &f));
    if (f.zf) goto L_1D35A5A;
    goto L_1D35A0B;
L_1D35A0B:
    (void)sub32(eax, (uint32_t)0x40000000u, &f);
    if (f.zf) goto L_1D35A42;
    goto L_1D35A12;
L_1D35A12:
    (void)sub32(eax, (uint32_t)0x80000000u, &f);
    if (f.zf) goto L_1D35A2D;
    goto L_1D35A19;
L_1D35A19:
    { uint32_t v_ = 0x1D79238u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73230u)); esp -= 4; M32(esp) = 0x1D35A24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    goto L_1D35A90;
L_1D35A2D:
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3FFFFFFFu), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35A3Bu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    goto L_1D35A8D;
L_1D35A42:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    esp -= 4; M32(esp) = 0x1D35A4Eu; SPILL(); f_1D5E4E0(c); RELOAD();
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3FFFFFFFu), &f));
    ebx = (uint32_t)(add32(ebx, esi, &f));
    esi = (uint32_t)(eax);
    goto L_1D35A8D;
L_1D35A5A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x20000u);
    esp -= 4; M32(esp) = 0x1D35A71u; SPILL(); f_1D53210(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D35A88;
    goto L_1D35A75;
L_1D35A75:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D79210u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D35A81u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_1D35A88:
    ebx = (uint32_t)(add32(ebx, esi, &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1D35A8D:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_1D35A90:
    eax = (uint32_t)((uint32_t)(esi + edi));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(edi, eax, &f);
    if (!f.cf) goto L_1D35C28;
    goto L_1D35A9E;
L_1D35A9E:
    edi = (uint32_t)(edi);
L_1D35AA0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1D35AC5;
    goto L_1D35ABE;
L_1D35ABE:
    eax = (uint32_t)(sub32(eax, esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    ecx = (uint32_t)(eax);
L_1D35AC5:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub8(TL8((uint32_t)(esi + 0x128u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D35B65;
    goto L_1D35AD5;
L_1D35AD5:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(add32(esi, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D35B2F;
    goto L_1D35AF1;
L_1D35AF1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(ebx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35B07;
    goto L_1D35AF8;
L_1D35AF8:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D35B04u; SPILL(); f_1D09050(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1D35B07:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(add32(TL32((uint32_t)(esi + 0xCu)), ebx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35B2C;
    goto L_1D35B18;
L_1D35B18:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35B2C;
    goto L_1D35B1C;
L_1D35B1C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, ebx, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35B26u; SPILL(); f_1D57C70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1D35B2C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D35B2F:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35B3Du; SPILL(); f_1D57C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D35B4D;
    goto L_1D35B49;
L_1D35B49:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1D35B50;
L_1D35B4D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
L_1D35B50:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + edx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    goto L_1D35C0B;
L_1D35B65:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esp);
    ecx = (uint32_t)((uint32_t)(esi + 0x64u));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    esp -= 4; M32(esp) = 0x1D35B76u; SPILL(); f_1D5B1A0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub8(TL8((uint32_t)(eax + 0x20u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D35BF6;
    goto L_1D35B7F;
L_1D35B7F:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D35C34;
    goto L_1D35B87;
L_1D35B87:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1DD4494u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1D35BC6;
    goto L_1D35B90;
L_1D35B90:
    esi = (uint32_t)(TL32((uint32_t)(0x1D73268u)));
    TS32((uint32_t)(0x1DD4494u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1DD4494u)) | (uint32_t)0x1u), &f)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D35B9Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35BBF;
    goto L_1D35BA3;
L_1D35BA3:
    { uint32_t v_ = 0x1D78BF0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D35BAAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35BB0u; SPILL(); f_1D61500(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS8((uint32_t)(0x1DD4490u), (uint8_t)(((uint8_t)eax)));
    goto L_1D35BC6;
L_1D35BBF:
    TS8((uint32_t)(0x1DD4490u), (uint8_t)((uint8_t)0x0u));
L_1D35BC6:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x16Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D35BDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D35BEB;
    goto L_1D35BDF;
L_1D35BDF:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1D35C01;
L_1D35BEB:
    TS32((uint32_t)(0x1DD4260u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD4260u)), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_1D35C01;
L_1D35BF6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    esp -= 4; M32(esp) = 0x1D35BFEu; SPILL(); f_1D33330(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1D35C01:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35C34;
    goto L_1D35C05;
L_1D35C05:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0xCu)), &f)));
L_1D35C0B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edi = (uint32_t)(add32(edi, ebx, &f));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(eax));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if (f.cf) goto L_1D35AA0;
    goto L_1D35C22;
L_1D35C22:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1D35C28:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D359F1;
    goto L_1D35C32;
L_1D35C32:
    goto L_1D35C49;
L_1D35C34:
    { uint32_t v_ = 0x1D791F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D35C3Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
L_1D35C49:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35C4Fu; SPILL(); f_1D042A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D35C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35C8F;
    goto L_1D35C73;
L_1D35C73:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    if (f.zf) goto L_1D35C89;
    goto L_1D35C7F;
L_1D35C7F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D35C89u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D35C89:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D35C73;
    goto L_1D35C8F;
L_1D35C8F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35C98u; SPILL(); f_1D042A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35D36;
    goto L_1D35CAD;
L_1D35CAD:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(eax + edx*8));
    if (f.sf) goto L_1D35D25;
    goto L_1D35CBF;
L_1D35CBF:
L_1D35CC0:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x18u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1D35CF3;
    goto L_1D35CD0;
L_1D35CD0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35CEC;
    goto L_1D35CD6;
L_1D35CD6:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D35CE6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D35CEC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D35CF3:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1D35D1F;
    goto L_1D35CFE;
L_1D35CFE:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35D18;
    goto L_1D35D02;
L_1D35D02:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D35D12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D35D18:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D35D1F:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_1D35CC0;
    goto L_1D35D22;
L_1D35D22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D35D25:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35D2Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D35D36:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D35D8A;
    goto L_1D35D3D;
L_1D35D3D:
    ecx = (uint32_t)((uint32_t)(esi + 0x2Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    esp -= 4; M32(esp) = 0x1D35D4Au; SPILL(); f_1D33F50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35D8A;
    goto L_1D35D4E;
L_1D35D4E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    (void)sub32(eax, edi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D35D8A;
    goto L_1D35D5A;
L_1D35D5A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35D66;
    goto L_1D35D5E;
L_1D35D5E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    goto L_1D35D6C;
L_1D35D66:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_1D35D6C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35D7B;
    goto L_1D35D73;
L_1D35D73:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    goto L_1D35D81;
L_1D35D7B:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edx));
L_1D35D81:
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x24u)), &f)));
L_1D35D8A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D35DA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35DA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D35DCF;
    goto L_1D35DB3;
L_1D35DB3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4)), (uint32_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    if (f.zf) goto L_1D35DC9;
    goto L_1D35DBF;
L_1D35DBF:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D35DC9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D35DC9:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D35DB3;
    goto L_1D35DCF;
L_1D35DCF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35DD8u; SPILL(); f_1D042A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x10u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35E76;
    goto L_1D35DED;
L_1D35DED:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(eax + edx*8));
    if (f.sf) goto L_1D35E65;
    goto L_1D35DFF;
L_1D35DFF:
L_1D35E00:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x18u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1D35E33;
    goto L_1D35E10;
L_1D35E10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35E2C;
    goto L_1D35E16;
L_1D35E16:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D35E26u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D35E2C:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D35E33:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1D35E5F;
    goto L_1D35E3E;
L_1D35E3E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35E58;
    goto L_1D35E42;
L_1D35E42:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D35E52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D35E58:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D35E5F:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_1D35E00;
    goto L_1D35E62;
L_1D35E62:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1D35E65:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35E6Bu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D35E76:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D35ECA;
    goto L_1D35E7D;
L_1D35E7D:
    ecx = (uint32_t)((uint32_t)(esi + 0x58u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x1D35E8Au; SPILL(); f_1D33F50(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35ECA;
    goto L_1D35E8E;
L_1D35E8E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    (void)sub32(eax, edi, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1D35ECA;
    goto L_1D35E9A;
L_1D35E9A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35EA6;
    goto L_1D35E9E;
L_1D35E9E:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(edx));
    goto L_1D35EAC;
L_1D35EA6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(eax));
L_1D35EAC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35EBB;
    goto L_1D35EB3;
L_1D35EB3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    goto L_1D35EC1;
L_1D35EBB:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(edx));
L_1D35EC1:
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(edi));
    TS32((uint32_t)(edi + 0x2Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x50u)), &f)));
L_1D35ECA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    TS32((uint32_t)(edi + 0x30u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D35EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D35EE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), ecx, &f);
    if (!f.zf) goto L_1D35EF9;
    goto L_1D35EF3;
L_1D35EF3:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D35F3B;
    goto L_1D35EF9;
L_1D35EF9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1D35F07;
    goto L_1D35EFF;
L_1D35EFF:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    goto L_1D35F11;
L_1D35F07:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
L_1D35F11:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1D35F16:
    edi = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D35F40;
    goto L_1D35F25;
L_1D35F25:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D35FD6;
    goto L_1D35F2E;
L_1D35F2E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D35F3B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D35F40:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_1D35FD6;
    goto L_1D35F48;
L_1D35F48:
    (void)sub32(ebx, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1D35FD6;
    goto L_1D35F51;
L_1D35F51:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x84u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(eax + edi + 0x8u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D35FD3;
    goto L_1D35F61;
L_1D35F61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D35F71u; SPILL(); f_1D33FD0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D35FD3;
    goto L_1D35F75;
L_1D35F75:
    (void)sub32(TL32((uint32_t)(esi + 0x7Cu)), esi, &f);
    if (!f.zf) goto L_1D35F82;
    goto L_1D35F7A;
L_1D35F7A:
    (void)sub32(TL32((uint32_t)(esi + 0x80u)), esi, &f);
    if (!f.zf) goto L_1D35FD3;
    goto L_1D35F82;
L_1D35F82:
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    esp -= 4; M32(esp) = 0x1D35F8Au; SPILL(); f_1D34F60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x54u));
    esp -= 4; M32(esp) = 0x1D35F92u; SPILL(); f_1D34EF0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1D35FBD;
    goto L_1D35F98;
L_1D35F98:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D35FB6;
    goto L_1D35F9F;
L_1D35F9F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D35FAFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x24u), (uint32_t)((uint32_t)0x0u));
L_1D35FB6:
    TS32((uint32_t)(esi + 0x28u), (uint32_t)((uint32_t)0x0u));
L_1D35FBD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0x7Cu), (uint32_t)(esi));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    TS32((uint32_t)(esi + 0x80u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
    goto L_1D35FD6;
L_1D35FD3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1D35FD6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(edi, TL32((uint32_t)(esi + 0x20u)), &f);
    if (!f.zf) goto L_1D35FE6;
    goto L_1D35FDE;
L_1D35FDE:
    (void)sub32(ebx, ecx, &f);
    if (f.zf) goto L_1D35F2E;
    goto L_1D35FE6;
L_1D35FE6:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D35FF5u; SPILL(); f_1D33D70(c); RELOAD();
    goto L_1D35F16;
}

void f_1D36000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D36000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3602Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x16Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D36035u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D36093;
    goto L_1D36039;
L_1D36039:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D36093;
    goto L_1D3603F;
L_1D3603F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(0x1DD4260u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD4260u)), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3604Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36056u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xA4u));
    esp -= 4; M32(esp) = 0x1D36066u; SPILL(); f_1D34090(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36075;
    goto L_1D3606C;
L_1D3606C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D36075:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xA4u));
    esp -= 4; M32(esp) = 0x1D36083u; SPILL(); f_1D354B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D36093:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D360A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D360A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x1DD3EE8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D360CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1A8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1D360D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D36133;
    goto L_1D360D9;
L_1D360D9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D36133;
    goto L_1D360DF;
L_1D360DF:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(0x1DD4264u), (uint32_t)(inc32(TL32((uint32_t)(0x1DD4264u)), &f)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D360EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D360F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    esp -= 4; M32(esp) = 0x1D36106u; SPILL(); f_1D34220(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36115;
    goto L_1D3610C;
L_1D3610C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D36115:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    esp -= 4; M32(esp) = 0x1D36123u; SPILL(); f_1D35540(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D36133:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D36140(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D36140:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1ACu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)((uint32_t)(esi + 0x64u));
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D36178u; SPILL(); f_1D5B1A0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0xFFFFu);
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1D3619Du; SPILL(); f_1D5C770(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x108u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFED8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(ebx);
    M16((uint32_t)(ebp + 0xFFFFFE7Cu)) = (uint16_t)(((uint16_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFE9Cu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1D36214;
    goto L_1D361FC;
L_1D361FC:
    esp = (uint32_t)((uint32_t)(esp));
L_1D36200:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1D3620A;
    goto L_1D36205;
L_1D36205:
    (void)sub8(TL8((uint32_t)(eax + 0x20u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_1D36220;
    goto L_1D3620A;
L_1D3620A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1D36200;
    goto L_1D36214;
L_1D36214:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xFCu));
    esp -= 4; M32(esp) = 0x1D36220u; SPILL(); f_1D35720(c); RELOAD();
L_1D36220:
    esi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_1D362AC;
    goto L_1D36232;
L_1D36232:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    esp -= 4; M32(esp) = 0x1D36249u; SPILL(); f_1D5B1A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36255u; SPILL(); f_1D33460(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D36499;
    goto L_1D3625F;
L_1D3625F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    esp -= 4; M32(esp) = 0x1D3626Au; SPILL(); f_1D34F60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x1D36275u; SPILL(); f_1D34EF0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1D36297;
    goto L_1D3627D;
L_1D3627D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36297;
    goto L_1D36287;
L_1D36287:
    edx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36297u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D36297:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D362A6u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D362AC:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D362B5u; SPILL(); f_1D57C50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0x1D79364u);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_1D362C7;
    goto L_1D362C2;
L_1D362C2:
    eax = (uint32_t)((uint32_t)0x1D79360u);
L_1D362C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7934Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D362E5u; SPILL(); f_1D58010(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    esp -= 4; M32(esp) = 0x1D36301u; SPILL(); f_1D33460(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D36393;
    goto L_1D3630B;
L_1D3630B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D79338u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x104u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36328u; SPILL(); f_1D58010(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36344u; SPILL(); f_1D33460(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D36397;
    goto L_1D3634A;
L_1D3634A:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) | (uint32_t)0x2u), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (uint32_t)((uint32_t)0x1D79330u);
    if (!f.zf) goto L_1D3635D;
    goto L_1D36358;
L_1D36358:
    eax = (uint32_t)((uint32_t)0x1D79328u);
L_1D3635D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7930Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D36370u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE7Cu));
    esp -= 4; M32(esp) = 0x1D3637Eu; SPILL(); f_1D352B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D3638Du; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D36393:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) | (uint32_t)0x1u), &f)));
L_1D36397:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(TL16((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE72u));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D363C2u; SPILL(); f_1D5BCF0(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5u, &f);
    TS8((uint32_t)(esi + 0x20u), (uint8_t)(((uint8_t)edx)));
    if ((f.sf == f.of)) goto L_1D36408;
    goto L_1D363DA;
L_1D363DA:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36499;
    goto L_1D363ED;
L_1D363ED:
    edx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D363F8u; SPILL(); f_1D5C390(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    goto L_1D36488;
L_1D36408:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3641Au; SPILL(); f_1D352F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3643Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x6u, &f);
    if (!f.zf) goto L_1D36499;
    goto L_1D3644A;
L_1D3644A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE74u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D36464u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36499;
    goto L_1D3646E;
L_1D3646E:
    ecx = (uint32_t)((uint32_t)(esi + 0x68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36477u; SPILL(); f_1D35360(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
L_1D36488:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36499u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D36499:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D364BEu; SPILL(); f_1D04280(c); RELOAD();
    TS32((uint32_t)(edi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub8(TL8((uint32_t)(eax + 0x128u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1D36551;
    goto L_1D364DA;
L_1D364DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x18u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3650Bu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D3654C;
    goto L_1D36512;
L_1D36512:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1D36544;
    goto L_1D3652A;
L_1D3652A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D36530:
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.sf) goto L_1D36530;
    goto L_1D36544;
L_1D36544:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    goto L_1D3654E;
L_1D3654C:
    eax = (uint32_t)(logic32(0, &f));
L_1D3654E:
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
L_1D36551:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1D36570;
    goto L_1D3655E;
L_1D3655E:
    edi = (uint32_t)(edi);
L_1D36560:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    TS32((uint32_t)(edx + eax*4), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1D36560;
    goto L_1D36570;
L_1D36570:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0x5u, &f);
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
    if ((f.sf == f.of)) goto L_1D3682A;
    goto L_1D36587;
L_1D36587:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE60u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D365BEu; SPILL(); f_1D04280(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ecx + eax*8));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE60u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D365F0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36615u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D366A9;
    goto L_1D3661D;
L_1D3661D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3662Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    esp -= 4; M32(esp) = 0x1D36644u; SPILL(); f_1D5B1A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D792E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D36650u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    esp -= 4; M32(esp) = 0x1D3665Eu; SPILL(); f_1D34F60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x1D36669u; SPILL(); f_1D34EF0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1D36297;
    goto L_1D36676;
L_1D36676:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36297;
    goto L_1D36684;
L_1D36684:
    edx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36694u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D366A3u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D366A9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1D366F3;
    goto L_1D366B6;
L_1D366B6:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    edx = (uint32_t)(ecx);
    goto L_1D366C0;
L_1D366C0:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D366E1;
    goto L_1D366C7;
L_1D366C7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE70u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1D366D6;
    goto L_1D366D0;
L_1D366D0:
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(ecx);
L_1D366D6:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax)), &f));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(ecx);
L_1D366E1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1D366C0;
    goto L_1D366E7;
L_1D366E7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE70u)), edx, &f);
    if (!f.zf) goto L_1D36962;
    goto L_1D366F3;
L_1D366F3:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36705u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    esp -= 4; M32(esp) = 0x1D3671Au; SPILL(); f_1D5B1A0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D792ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D36726u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    esi = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEECu)), esi, &f);
    if ((f.sf != f.of)) goto L_1D36761;
    goto L_1D3673F;
L_1D3673F:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D3675B;
    goto L_1D36743;
L_1D36743:
    edx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36753u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
L_1D3675B:
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
L_1D36761:
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEECu)), esi, &f);
    if ((f.sf != f.of)) goto L_1D3678F;
    goto L_1D3676F;
L_1D3676F:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36789;
    goto L_1D36773;
L_1D36773:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36783u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
L_1D36789:
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
L_1D3678F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFED8u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D367C5;
    goto L_1D367A3;
L_1D367A3:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D367BF;
    goto L_1D367A7;
L_1D367A7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D367B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(eax);
L_1D367BF:
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(esi);
L_1D367C5:
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFED8u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D367F3;
    goto L_1D367D3;
L_1D367D3:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D367ED;
    goto L_1D367D7;
L_1D367D7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D367E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(esi);
L_1D367ED:
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(esi);
L_1D367F3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D36815;
    goto L_1D367FB;
L_1D367FB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36815;
    goto L_1D36805;
L_1D36805:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36815u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D36815:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D36824u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D3682A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D36845u; SPILL(); f_1D33610(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1D3685A;
    goto L_1D3684D;
L_1D3684D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(edx);
L_1D3685A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1D3688B;
    goto L_1D36865;
L_1D36865:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3687Fu; SPILL(); f_1D335C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1D3694B;
    goto L_1D3688B;
L_1D3688B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3689Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) | (uint32_t)0x2u), &f)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(esp);
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    esp -= 4; M32(esp) = 0x1D368B6u; SPILL(); f_1D5B1A0(c); RELOAD();
    { uint32_t v_ = 0x1D78E98u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D368C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D79270u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D368D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D368E7u; SPILL(); f_1D34700(c); RELOAD();
    { uint32_t v_ = 0x1D78E98u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7325Cu)); esp -= 4; M32(esp) = 0x1D368F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE4u));
    esp -= 4; M32(esp) = 0x1D36900u; SPILL(); f_1D34F60(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x1D3690Bu; SPILL(); f_1D34EF0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1D36815;
    goto L_1D36918;
L_1D36918:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36815;
    goto L_1D36926;
L_1D36926:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36936u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1D36945u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D3694B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x54u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*8 + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = (uint32_t)(eax);
L_1D36962:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x148u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE54u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D36988u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE58u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    esi = (uint32_t)(dec32(esi, &f));
    esi = (uint32_t)(~esi);
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)((uint32_t)(eax + edx + 0xFFFFFFFFu));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edx = (uint32_t)(~edx);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D369DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D369F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D36A15u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36A56;
    goto L_1D36A19;
L_1D36A19:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1D36A39;
    goto L_1D36A24;
L_1D36A24:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36A37u; SPILL(); f_1D35820(c); RELOAD();
    goto L_1D36A50;
L_1D36A39:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36A50u; SPILL(); f_1D359C0(c); RELOAD();
L_1D36A50:
    M8((uint32_t)(ebp + 0xFFFFFE73u)) = (uint8_t)(((uint8_t)eax));
L_1D36A56:
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x150u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D36A6Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1DEEDF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D36A7Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFE73u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1D36A8D;
    goto L_1D36A89;
L_1D36A89:
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x18u)) | (uint32_t)0x2u), &f)));
L_1D36A8D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEE4u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEF0u)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEECu)), esi, &f);
    if ((f.sf != f.of)) goto L_1D36AC5;
    goto L_1D36AA3;
L_1D36AA3:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36ABF;
    goto L_1D36AA7;
L_1D36AA7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36AB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(eax);
L_1D36ABF:
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
L_1D36AC5:
    M32((uint32_t)(ebp + 0xFFFFFEF4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEECu)), esi, &f);
    if ((f.sf != f.of)) goto L_1D36AF3;
    goto L_1D36AD3;
L_1D36AD3:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36AED;
    goto L_1D36AD7;
L_1D36AD7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36AE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = (uint32_t)(esi);
L_1D36AED:
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = (uint32_t)(esi);
L_1D36AF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFED0u)));
    M32((uint32_t)(ebp + 0xFFFFFEDCu)) = (uint32_t)(esi);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFED8u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D36B29;
    goto L_1D36B07;
L_1D36B07:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36B23;
    goto L_1D36B0B;
L_1D36B0B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36B1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(eax);
L_1D36B23:
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(esi);
L_1D36B29:
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFED8u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D36B57;
    goto L_1D36B37;
L_1D36B37:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36B51;
    goto L_1D36B3B;
L_1D36B3B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36B4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFED0u)) = (uint32_t)(esi);
L_1D36B51:
    M32((uint32_t)(ebp + 0xFFFFFED4u)) = (uint32_t)(esi);
L_1D36B57:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFEA8u)), esi, &f);
    if ((f.sf != f.of)) goto L_1D36B79;
    goto L_1D36B5F;
L_1D36B5F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36B79;
    goto L_1D36B69;
L_1D36B69:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36B79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D36B79:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1D36B88u; SPILL(); f_1D60C4F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D36B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D36B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1D36BAE;
    goto L_1D36BA3;
L_1D36BA3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D36BAE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xAu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D36BD0u; SPILL(); f_1D5BCF0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36BF5;
    goto L_1D36BE4;
L_1D36BE4:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1D36BEE;
    goto L_1D36BE9;
L_1D36BE9:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_1D36C09;
    goto L_1D36BEE;
L_1D36BEE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1D36BE4;
    goto L_1D36BF5;
L_1D36BF5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36BFFu; SPILL(); f_1D343B0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1D36C16;
    goto L_1D36C05;
L_1D36C05:
    edi = (uint32_t)(logic32(0, &f));
    goto L_1D36C2D;
L_1D36C09:
    esi = (uint32_t)(eax);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D36C16:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0x1D36C20u; SPILL(); f_1D355D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36C2Au; SPILL(); f_1D33DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D36C2D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D36C3Du; SPILL(); f_1D36140(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1D36BA3;
    goto L_1D36C46;
L_1D36C46:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x1Cu)), &f)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D36C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D36C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(ecx);
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1D36C7E;
    goto L_1D36C73;
L_1D36C73:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D36C7E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xAu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D36CA1u; SPILL(); f_1D5BCF0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x44u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1D36CC6;
    goto L_1D36CB5;
L_1D36CB5:
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1D36CBF;
    goto L_1D36CBA;
L_1D36CBA:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_1D36CD9;
    goto L_1D36CBF;
L_1D36CBF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1D36CB5;
    goto L_1D36CC6;
L_1D36CC6:
    ecx = (uint32_t)((uint32_t)(ebx + 0x38u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36CCFu; SPILL(); f_1D343B0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1D36CE9;
    goto L_1D36CD5;
L_1D36CD5:
    edi = (uint32_t)(logic32(0, &f));
    goto L_1D36D00;
L_1D36CD9:
    edi = (uint32_t)(eax);
L_1D36CDB:
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(inc32(TL32((uint32_t)(edi + 0x1Cu)), &f)));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1D36CE9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x38u));
    esp -= 4; M32(esp) = 0x1D36CF3u; SPILL(); f_1D355D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D36CFDu; SPILL(); f_1D33DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1D36D00:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1D36D0Du; SPILL(); f_1D36140(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1D36CDB;
    goto L_1D36D11;
L_1D36D11:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D36D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D36D20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36D47;
    goto L_1D36D2B;
L_1D36D2B:
    goto L_1D36D30;
L_1D36D30:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    if ((!f.zf && f.sf == f.of)) goto L_1D36D41;
    goto L_1D36D39;
L_1D36D39:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D36D41u; SPILL(); f_1D35C60(c); RELOAD();
L_1D36D41:
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36D30;
    goto L_1D36D47;
L_1D36D47:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36D67;
    goto L_1D36D4E;
L_1D36D4E:
    edi = (uint32_t)(edi);
L_1D36D50:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    if ((!f.zf && f.sf == f.of)) goto L_1D36D61;
    goto L_1D36D59;
L_1D36D59:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D36D61u; SPILL(); f_1D35DA0(c); RELOAD();
L_1D36D61:
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36D50;
    goto L_1D36D67;
L_1D36D67:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D36D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D36D70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xAu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DD43ECu);
    esp -= 4; M32(esp) = 0x1D36D88u; SPILL(); f_1D5BA30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1D36DC8;
    goto L_1D36D92;
L_1D36D92:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DD43ECu);
    esp -= 4; M32(esp) = 0x1D36DA4u; SPILL(); f_1D5BCF0(c); RELOAD();
    esi = (uint32_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(0x1DD43E4u)), esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D36DBE;
    goto L_1D36DB0;
L_1D36DB0:
    ecx = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1DD43D8u);
    esp -= 4; M32(esp) = 0x1D36DBEu; SPILL(); f_1D35660(c); RELOAD();
L_1D36DBE:
    edx = (uint32_t)(TL32((uint32_t)(0x1DD43D8u)));
    TS32((uint32_t)(edx + esi*4), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D36DC8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D36E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D36E20:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xFCu));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x1D7936Cu));
    esp -= 4; M32(esp) = 0x1D36E36u; SPILL(); f_1D35EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xFCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D36E62;
    goto L_1D36E40;
L_1D36E40:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36E52u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36E40;
    goto L_1D36E56;
L_1D36E56:
    TS32((uint32_t)(ebx + 0xFCu), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x100u), (uint32_t)(esi));
L_1D36E62:
    ecx = (uint32_t)((uint32_t)(ebx + 0xD0u));
    esp -= 4; M32(esp) = 0x1D36E6Du; SPILL(); f_1D350A0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xD0u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D36EA2;
    goto L_1D36E77;
L_1D36E77:
    goto L_1D36E80;
L_1D36E80:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36E92u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36E80;
    goto L_1D36E96;
L_1D36E96:
    TS32((uint32_t)(ebx + 0xD0u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0xD4u), (uint32_t)(esi));
L_1D36EA2:
    ecx = (uint32_t)((uint32_t)(ebx + 0xA4u));
    esp -= 4; M32(esp) = 0x1D36EADu; SPILL(); f_1D34FD0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xA4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D36EE2;
    goto L_1D36EB7;
L_1D36EB7:
    goto L_1D36EC0;
L_1D36EC0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36ED2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36EC0;
    goto L_1D36ED6;
L_1D36ED6:
    TS32((uint32_t)(ebx + 0xA4u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0xA8u), (uint32_t)(esi));
L_1D36EE2:
    ecx = (uint32_t)((uint32_t)(ebx + 0x64u));
    esp -= 4; M32(esp) = 0x1D36EEAu; SPILL(); f_1D5BC00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x38u));
    esp -= 4; M32(esp) = 0x1D36EF2u; SPILL(); f_1D35170(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D36F1C;
    goto L_1D36EF9;
L_1D36EF9:
    esp = (uint32_t)((uint32_t)(esp));
L_1D36F00:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36F12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36F00;
    goto L_1D36F16;
L_1D36F16:
    TS32((uint32_t)(ebx + 0x38u), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(esi));
L_1D36F1C:
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0x1D36F24u; SPILL(); f_1D35170(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D36F4C;
    goto L_1D36F2B;
L_1D36F2B:
    goto L_1D36F30;
L_1D36F30:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36F42u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D36F30;
    goto L_1D36F46;
L_1D36F46:
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(esi));
L_1D36F4C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D36F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D36F50;
L_1D36DD0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D36DDAu; SPILL(); f_1D35EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1D36DFD;
    goto L_1D36DE2;
L_1D36DE2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1D73254u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D36DF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1D36DE2;
    goto L_1D36DF8;
L_1D36DF8:
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(ebx));
L_1D36DFD:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(edi + 0x20u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x24u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D36F50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36F71;
    goto L_1D36F5B;
L_1D36F5B:
    goto L_1D36F60;
L_1D36F60:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D36F6Bu; SPILL(); f_1D35C60(c); RELOAD();
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D36F60;
    goto L_1D36F71;
L_1D36F71:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D36F89;
    goto L_1D36F78;
L_1D36F78:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1D36F83u; SPILL(); f_1D35DA0(c); RELOAD();
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D36F78;
    goto L_1D36F89;
L_1D36F89:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(esi + 0xFCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_1D36DD0;
}

void f_1D36FB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D36FB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D7936Cu));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x20u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ebx));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ebx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x40u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x64u));
    TS32((uint32_t)(esi + 0x44u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x50u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x54u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x1D37013u; SPILL(); f_1D5BC80(c); RELOAD();
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xF0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xF4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xDCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xE0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xE4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xE8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xECu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xF8u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xFCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x100u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x104u), (uint32_t)((uint32_t)0x20u));
    TS32((uint32_t)(esi + 0x11Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x120u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x108u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10Cu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x110u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x114u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x118u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x124u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS8((uint32_t)(esi + 0x128u), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D370F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D370F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D370FBu; SPILL(); f_1D36E20(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1D3710A;
    goto L_1D37101;
L_1D37101:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37107u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D3710A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D37120(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37120:
    esp -= 4; M32(esp) = 0x1D37125u; SPILL(); f_1D36F50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1DD4268u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D37140;
    goto L_1D3712E;
L_1D3712E:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37136u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x1DD4268u), (uint32_t)((uint32_t)0x0u));
L_1D37140:
    esp += 4; SPILL(); return;
}

void f_1D37150(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37150:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D3715Eu; SPILL(); f_1D04280(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D37182;
    goto L_1D37167;
L_1D37167:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x1D3717Eu; SPILL(); f_1D714B0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_1D37184;
L_1D37182:
    esi = (uint32_t)(logic32(0, &f));
L_1D37184:
    TS32((uint32_t)(edi), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D37194;
    goto L_1D3718A;
L_1D3718A:
    { uint32_t v_ = 0x8007000Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37194u; SPILL(); f_1D71630(c); RELOAD();
L_1D37194:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D371A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D371A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1D371AEu; SPILL(); f_1D04280(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D371E7;
    goto L_1D371B7;
L_1D371B7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1D73164u)); esp -= 4; M32(esp) = 0x1D371D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D371E4;
    goto L_1D371D6;
L_1D371D6:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D371E4;
    goto L_1D371DA;
L_1D371DA:
    { uint32_t v_ = 0x8007000Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D371E4u; SPILL(); f_1D71630(c); RELOAD();
L_1D371E4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_1D371E9;
L_1D371E7:
    esi = (uint32_t)(logic32(0, &f));
L_1D371E9:
    TS32((uint32_t)(ebx), (uint32_t)(esi));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D371F9;
    goto L_1D371EF;
L_1D371EF:
    { uint32_t v_ = 0x8007000Eu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D371F9u; SPILL(); f_1D71630(c); RELOAD();
L_1D371F9:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D37210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37210:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D37258;
    goto L_1D3721A;
L_1D3721A:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73128u)); esp -= 4; M32(esp) = 0x1D37224u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D37252;
    goto L_1D37228;
L_1D37228:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D37252;
    goto L_1D3722C;
L_1D3722C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D37239;
    goto L_1D37232;
L_1D37232:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73160u)); esp -= 4; M32(esp) = 0x1D37239u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D37239:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D37249;
    goto L_1D37240;
L_1D37240:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37246u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D37249:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3724Fu; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D37252:
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
L_1D37258:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D37260(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37260:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x1DD44CCu)), edi, &f);
    if (f.zf) goto L_1D3727B;
    goto L_1D37271;
L_1D37271:
    eax = (uint32_t)(TL32((uint32_t)(0x1DD44C8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3727B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1DD44CCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x1D731D4u)); esp -= 4; M32(esp) = 0x1D3728Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D372A2;
    goto L_1D37290;
L_1D37290:
    { uint32_t v_ = 0x1D79640u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7308Cu)); esp -= 4; M32(esp) = 0x1D3729Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D372A2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731D8u)); esp -= 4; M32(esp) = 0x1D372B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D372CF;
    goto L_1D372B7;
L_1D372B7:
    { uint32_t v_ = 0x1D7960Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7308Cu)); esp -= 4; M32(esp) = 0x1D372C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(0x1D731DCu)); esp -= 4; M32(esp) = 0x1D372C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D372CF:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC5814u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1DC58E4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { uint32_t t_ = TL32((uint32_t)(0x1D731E4u)); esp -= 4; M32(esp) = 0x1D372E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D37305;
    goto L_1D372ED;
L_1D372ED:
    { uint32_t v_ = 0x1D795D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7308Cu)); esp -= 4; M32(esp) = 0x1D372F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(0x1D731DCu)); esp -= 4; M32(esp) = 0x1D372FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37305:
    { uint32_t v_ = 0x1D795B8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D37315u; SPILL(); f_1D371A0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D3731F;
    goto L_1D3731B;
L_1D3731B:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D37321;
L_1D3731F:
    ecx = (uint32_t)(logic32(0, &f));
L_1D37321:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D37338u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D37342u; SPILL(); f_1D37210(c); RELOAD();
    (void)sub32(esi, edi, &f);
    if ((f.sf == f.of)) goto L_1D37353;
    goto L_1D37346;
L_1D37346:
    { uint32_t v_ = 0x1D79590u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7308Cu)); esp -= 4; M32(esp) = 0x1D37351u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1D37381;
L_1D37353:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D731E0u)); esp -= 4; M32(esp) = 0x1D37367u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1D3739A;
    goto L_1D3736B;
L_1D3736B:
    { uint32_t v_ = 0x1D7955Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7308Cu)); esp -= 4; M32(esp) = 0x1D37376u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37381u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D37381:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3738Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(0x1D731DCu)); esp -= 4; M32(esp) = 0x1D37392u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3739A:
    { uint32_t v_ = 0x1D79538u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1D373AAu; SPILL(); f_1D37150(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D373B4;
    goto L_1D373B0;
L_1D373B0:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D373B6;
L_1D373B4:
    esi = (uint32_t)(logic32(0, &f));
L_1D373B6:
    { uint32_t v_ = 0x1D79534u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x1D373C3u; SPILL(); f_1D37150(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D373CD;
    goto L_1D373C9;
L_1D373C9:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    goto L_1D373CF;
L_1D373CD:
    ecx = (uint32_t)(logic32(0, &f));
L_1D373CF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D373E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D373EEu; SPILL(); f_1D37210(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x1D373F6u; SPILL(); f_1D37210(c); RELOAD();
    (void)sub32(esi, edi, &f);
    if ((f.sf == f.of)) goto L_1D3742A;
    goto L_1D373FA;
L_1D373FA:
    { uint32_t v_ = 0x1D794F4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7308Cu)); esp -= 4; M32(esp) = 0x1D37405u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37410u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3741Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(0x1D731DCu)); esp -= 4; M32(esp) = 0x1D37421u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3742A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1D37492;
    goto L_1D37437;
L_1D37437:
    esi = (uint32_t)(TL32((uint32_t)(0x1D73158u)));
    ebx = (uint32_t)(TL32((uint32_t)(0x1D7315Cu)));
L_1D37443:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D37457u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), edi, &f);
    if (f.zf) goto L_1D37492;
    goto L_1D3745C;
L_1D3745C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x1D37462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D794DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37479u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1D37485;
    goto L_1D3747D;
L_1D3747D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(0x1DD44C8u), (uint32_t)(eax));
L_1D37485:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D3748Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1D37443;
    goto L_1D37492;
L_1D37492:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3749Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D374A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D374B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D374BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = TL32((uint32_t)(0x1D731DCu)); esp -= 4; M32(esp) = 0x1D374C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0x1DD44C8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D374D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D374D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(ecx, (uint32_t)0x27u, &f);
    if ((f.cf || f.zf)) goto L_1D374E5;
    goto L_1D374DE;
L_1D374DE:
    eax = (uint32_t)((uint32_t)0x1DCA200u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D374E5:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(edx*4 + 0x1DCA21Cu));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D37500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x31495441u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D375BD;
    goto L_1D37511;
L_1D37511:
    if (f.zf) goto L_1D375B6;
    goto L_1D37517;
L_1D37517:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFECu, &f));
    (void)sub32(eax, (uint32_t)0x60u, &f);
    if ((!f.cf && !f.zf)) goto L_1D3763A;
    goto L_1D37523;
L_1D37523:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1D37698u)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D37648u)); goto L_dispatch; }
L_1D37531:
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37538:
    eax = (uint32_t)((uint32_t)0xCu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3753F:
    eax = (uint32_t)((uint32_t)0x10u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37546:
    eax = (uint32_t)((uint32_t)0x11u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3754D:
    eax = (uint32_t)((uint32_t)0x12u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37554:
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3755B:
    eax = (uint32_t)((uint32_t)0x13u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37562:
    eax = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37569:
    eax = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37570:
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37577:
    eax = (uint32_t)((uint32_t)0x16u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3757E:
    eax = (uint32_t)((uint32_t)0x17u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37585:
    eax = (uint32_t)((uint32_t)0x1Au);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3758C:
    eax = (uint32_t)((uint32_t)0x18u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37593:
    eax = (uint32_t)((uint32_t)0x19u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3759A:
    eax = (uint32_t)((uint32_t)0x1Bu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D375A1:
    eax = (uint32_t)((uint32_t)0x1Du);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D375A8:
    eax = (uint32_t)((uint32_t)0x1Eu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D375AF:
    eax = (uint32_t)((uint32_t)0x1Fu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D375B6:
    eax = (uint32_t)((uint32_t)0x26u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D375BD:
    (void)sub32(eax, (uint32_t)0x35545844u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D37607;
    goto L_1D375C4;
L_1D375C4:
    if (f.zf) goto L_1D37600;
    goto L_1D375C6;
L_1D375C6:
    (void)sub32(eax, (uint32_t)0x33545844u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D375F2;
    goto L_1D375CD;
L_1D375CD:
    if (f.zf) goto L_1D375EB;
    goto L_1D375CF;
L_1D375CF:
    (void)sub32(eax, (uint32_t)0x31545844u, &f);
    if (f.zf) goto L_1D375E4;
    goto L_1D375D6;
L_1D375D6:
    (void)sub32(eax, (uint32_t)0x32495441u, &f);
    if (!f.zf) goto L_1D3763A;
    goto L_1D375DD;
L_1D375DD:
    eax = (uint32_t)((uint32_t)0x25u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D375E4:
    eax = (uint32_t)((uint32_t)0xDu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D375EB:
    eax = (uint32_t)((uint32_t)0xEu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D375F2:
    (void)sub32(eax, (uint32_t)0x34324644u, &f);
    if (!f.zf) goto L_1D3763A;
    goto L_1D375F9;
L_1D375F9:
    eax = (uint32_t)((uint32_t)0x23u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37600:
    eax = (uint32_t)((uint32_t)0xFu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37607:
    (void)sub32(eax, (uint32_t)0x5A544E49u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D37633;
    goto L_1D3760E;
L_1D3760E:
    if (f.zf) goto L_1D3762C;
    goto L_1D37610;
L_1D37610:
    (void)sub32(eax, (uint32_t)0x36314644u, &f);
    if (f.zf) goto L_1D37625;
    goto L_1D37617;
L_1D37617:
    (void)sub32(eax, (uint32_t)0x4C4C554Eu, &f);
    if (!f.zf) goto L_1D3763A;
    goto L_1D3761E;
L_1D3761E:
    eax = (uint32_t)((uint32_t)0x24u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37625:
    eax = (uint32_t)((uint32_t)0x22u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3762C:
    eax = (uint32_t)((uint32_t)0x20u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37633:
    (void)sub32(eax, (uint32_t)0x5A574152u, &f);
    if (f.zf) goto L_1D3763F;
    goto L_1D3763A;
L_1D3763A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3763F:
    eax = (uint32_t)((uint32_t)0x21u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D37500u: goto L_1D37500; case 0x1D37511u: goto L_1D37511; case 0x1D37517u: goto L_1D37517; case 0x1D37523u: goto L_1D37523; case 0x1D37531u: goto L_1D37531; case 0x1D37538u: goto L_1D37538; case 0x1D3753Fu: goto L_1D3753F; case 0x1D37546u: goto L_1D37546; case 0x1D3754Du: goto L_1D3754D; case 0x1D37554u: goto L_1D37554; case 0x1D3755Bu: goto L_1D3755B; case 0x1D37562u: goto L_1D37562; case 0x1D37569u: goto L_1D37569; case 0x1D37570u: goto L_1D37570; case 0x1D37577u: goto L_1D37577; case 0x1D3757Eu: goto L_1D3757E; case 0x1D37585u: goto L_1D37585; case 0x1D3758Cu: goto L_1D3758C; case 0x1D37593u: goto L_1D37593; case 0x1D3759Au: goto L_1D3759A; case 0x1D375A1u: goto L_1D375A1; case 0x1D375A8u: goto L_1D375A8; case 0x1D375AFu: goto L_1D375AF; case 0x1D375B6u: goto L_1D375B6; case 0x1D375BDu: goto L_1D375BD; case 0x1D375C4u: goto L_1D375C4; case 0x1D375C6u: goto L_1D375C6; case 0x1D375CDu: goto L_1D375CD; case 0x1D375CFu: goto L_1D375CF; case 0x1D375D6u: goto L_1D375D6; case 0x1D375DDu: goto L_1D375DD; case 0x1D375E4u: goto L_1D375E4; case 0x1D375EBu: goto L_1D375EB; case 0x1D375F2u: goto L_1D375F2; case 0x1D375F9u: goto L_1D375F9; case 0x1D37600u: goto L_1D37600; case 0x1D37607u: goto L_1D37607; case 0x1D3760Eu: goto L_1D3760E; case 0x1D37610u: goto L_1D37610; case 0x1D37617u: goto L_1D37617; case 0x1D3761Eu: goto L_1D3761E; case 0x1D37625u: goto L_1D37625; case 0x1D3762Cu: goto L_1D3762C; case 0x1D37633u: goto L_1D37633; case 0x1D3763Au: goto L_1D3763A; case 0x1D3763Fu: goto L_1D3763F; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D37698(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37698:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x5u, &f));
    esp -= 4; M16(esp) = ((uint16_t)0x2B);
    eax = (uint32_t)(adc32(eax, TL32((uint32_t)(edi)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    ecx = (uint32_t)(adc32(ecx, TL32((uint32_t)(eax)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    ecx = (uint32_t)(adc32(ecx, TL32((uint32_t)(ecx)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | TL8((uint32_t)(ebx))), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    ecx = (uint32_t)(adc32(ecx, TL32((uint32_t)(ebx)), &f));
    ecx = (uint32_t)(adc32(ecx, TL32((uint32_t)(ecx + 0x13131313u)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    ecx = (uint32_t)(adc32(ecx, TL32((uint32_t)(esi)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    M64((uint32_t)(ebx)) = c->xmm[2].q[0];
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(ebx)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(adc8(TL8((uint32_t)(ecx)), ((uint8_t)edx), &f)));
    edx = (uint32_t)(adc32(edx, TL32((uint32_t)(edx)), &f));
    SPILL(); rt_int3(c, 0x1D376F9u);
    { SPILL(); rt_call(c, 0x1D376FAu); return; }
}

void f_1D37700(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37700:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFDu, &f));
    (void)sub32(eax, (uint32_t)0x23u, &f);
    if ((!f.cf && !f.zf)) goto L_1D377E4;
    goto L_1D37712;
L_1D37712:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D377E8u)); goto L_dispatch; }
L_1D37719:
    eax = (uint32_t)((uint32_t)0x14u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37720:
    eax = (uint32_t)((uint32_t)0x15u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37727:
    eax = (uint32_t)((uint32_t)0x16u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3772E:
    eax = (uint32_t)((uint32_t)0x17u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37735:
    eax = (uint32_t)((uint32_t)0x18u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3773C:
    eax = (uint32_t)((uint32_t)0x19u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37743:
    eax = (uint32_t)((uint32_t)0x1Au);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3774A:
    eax = (uint32_t)((uint32_t)0x32u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37751:
    eax = (uint32_t)((uint32_t)0x33u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37758:
    eax = (uint32_t)((uint32_t)0x1Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3775F:
    eax = (uint32_t)((uint32_t)0x31545844u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37766:
    eax = (uint32_t)((uint32_t)0x33545844u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3776D:
    eax = (uint32_t)((uint32_t)0x35545844u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37774:
    eax = (uint32_t)((uint32_t)0x3Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3777B:
    eax = (uint32_t)((uint32_t)0x3Fu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37782:
    eax = (uint32_t)((uint32_t)0x3Eu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37789:
    eax = (uint32_t)((uint32_t)0x71u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37790:
    eax = (uint32_t)((uint32_t)0x24u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37797:
    eax = (uint32_t)((uint32_t)0x72u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3779E:
    eax = (uint32_t)((uint32_t)0x74u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377A5:
    eax = (uint32_t)((uint32_t)0x5A574152u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377AC:
    eax = (uint32_t)((uint32_t)0x5A544E49u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377B3:
    eax = (uint32_t)((uint32_t)0x4C4C554Eu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377BA:
    eax = (uint32_t)((uint32_t)0x50u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377C1:
    eax = (uint32_t)((uint32_t)0x4Bu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377C8:
    eax = (uint32_t)((uint32_t)0x36314644u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377CF:
    eax = (uint32_t)((uint32_t)0x34324644u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377D6:
    eax = (uint32_t)((uint32_t)0x31495441u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377DD:
    eax = (uint32_t)((uint32_t)0x32495441u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D377E4:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D37700u: goto L_1D37700; case 0x1D37712u: goto L_1D37712; case 0x1D37719u: goto L_1D37719; case 0x1D37720u: goto L_1D37720; case 0x1D37727u: goto L_1D37727; case 0x1D3772Eu: goto L_1D3772E; case 0x1D37735u: goto L_1D37735; case 0x1D3773Cu: goto L_1D3773C; case 0x1D37743u: goto L_1D37743; case 0x1D3774Au: goto L_1D3774A; case 0x1D37751u: goto L_1D37751; case 0x1D37758u: goto L_1D37758; case 0x1D3775Fu: goto L_1D3775F; case 0x1D37766u: goto L_1D37766; case 0x1D3776Du: goto L_1D3776D; case 0x1D37774u: goto L_1D37774; case 0x1D3777Bu: goto L_1D3777B; case 0x1D37782u: goto L_1D37782; case 0x1D37789u: goto L_1D37789; case 0x1D37790u: goto L_1D37790; case 0x1D37797u: goto L_1D37797; case 0x1D3779Eu: goto L_1D3779E; case 0x1D377A5u: goto L_1D377A5; case 0x1D377ACu: goto L_1D377AC; case 0x1D377B3u: goto L_1D377B3; case 0x1D377BAu: goto L_1D377BA; case 0x1D377C1u: goto L_1D377C1; case 0x1D377C8u: goto L_1D377C8; case 0x1D377CFu: goto L_1D377CF; case 0x1D377D6u: goto L_1D377D6; case 0x1D377DDu: goto L_1D377DD; case 0x1D377E4u: goto L_1D377E4; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D37880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37880:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(ecx, (uint32_t)0x27u, &f);
    if ((f.cf || f.zf)) goto L_1D37898;
    goto L_1D3788E;
L_1D3788E:
    eax = (uint32_t)((uint32_t)0x1DCA200u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37898:
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)((uint32_t)(edx*4 + 0x1DCA21Cu));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D378B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D378B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D378C1;
    goto L_1D378BC;
L_1D378BC:
    edi = (uint32_t)((uint32_t)0x1u);
L_1D378C1:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D37962;
    goto L_1D378CB;
L_1D378CB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(edx, (uint32_t)0xDu, &f);
    if (f.zf) goto L_1D378FF;
    goto L_1D378D3;
L_1D378D3:
    (void)sub32(edx, (uint32_t)0xEu, &f);
    if (f.zf) goto L_1D378FF;
    goto L_1D378D8;
L_1D378D8:
    (void)sub32(edx, (uint32_t)0xFu, &f);
    if (f.zf) goto L_1D378FF;
    goto L_1D378DD;
L_1D378DD:
    (void)sub32(edx, (uint32_t)0x25u, &f);
    if (f.zf) goto L_1D378FF;
    goto L_1D378E2;
L_1D378E2:
    (void)sub32(edx, (uint32_t)0x26u, &f);
    if (f.zf) goto L_1D378FF;
    goto L_1D378E7;
L_1D378E7:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D378EDu; SPILL(); f_1D37880(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D378FF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((!f.cf && !f.zf)) goto L_1D3790F;
    goto L_1D3790A;
L_1D3790A:
    eax = (uint32_t)((uint32_t)0x4u);
L_1D3790F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if ((!f.cf && !f.zf)) goto L_1D3791F;
    goto L_1D3791A;
L_1D3791A:
    ecx = (uint32_t)((uint32_t)0x4u);
L_1D3791F:
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFEu));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_1D3792C;
    goto L_1D37927;
L_1D37927:
    edi = (uint32_t)((uint32_t)0x4u);
L_1D3792C:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFF3u));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_1D3795C;
    goto L_1D3793D;
L_1D3793D:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0x1D379CCu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0x1D379C0u)); goto L_dispatch; }
L_1D3794B:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37955:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3795C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37962:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
L_1D37970:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3797Eu; SPILL(); f_1D378B0(c); RELOAD();
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x18u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D37991;
    goto L_1D37989;
L_1D37989:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_1D37991;
    goto L_1D3798D;
L_1D3798D:
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_1D379B7;
    goto L_1D37991;
L_1D37991:
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1D379A1;
    goto L_1D3799C;
L_1D3799C:
    esi = (uint32_t)((uint32_t)0x1u);
L_1D379A1:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1D379AB;
    goto L_1D379A6;
L_1D379A6:
    ebx = (uint32_t)((uint32_t)0x1u);
L_1D379AB:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.sf == f.of)) goto L_1D37970;
    goto L_1D379B0;
L_1D379B0:
    edi = (uint32_t)((uint32_t)0x1u);
    goto L_1D37970;
L_1D379B7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D378B0u: goto L_1D378B0; case 0x1D378BCu: goto L_1D378BC; case 0x1D378C1u: goto L_1D378C1; case 0x1D378CBu: goto L_1D378CB; case 0x1D378D3u: goto L_1D378D3; case 0x1D378D8u: goto L_1D378D8; case 0x1D378DDu: goto L_1D378DD; case 0x1D378E2u: goto L_1D378E2; case 0x1D378E7u: goto L_1D378E7; case 0x1D378FFu: goto L_1D378FF; case 0x1D3790Au: goto L_1D3790A; case 0x1D3790Fu: goto L_1D3790F; case 0x1D3791Au: goto L_1D3791A; case 0x1D3791Fu: goto L_1D3791F; case 0x1D37927u: goto L_1D37927; case 0x1D3792Cu: goto L_1D3792C; case 0x1D3793Du: goto L_1D3793D; case 0x1D3794Bu: goto L_1D3794B; case 0x1D37955u: goto L_1D37955; case 0x1D3795Cu: goto L_1D3795C; case 0x1D37962u: goto L_1D37962; case 0x1D37970u: goto L_1D37970; case 0x1D37989u: goto L_1D37989; case 0x1D3798Du: goto L_1D3798D; case 0x1D37991u: goto L_1D37991; case 0x1D3799Cu: goto L_1D3799C; case 0x1D379A1u: goto L_1D379A1; case 0x1D379A6u: goto L_1D379A6; case 0x1D379ABu: goto L_1D379AB; case 0x1D379B0u: goto L_1D379B0; case 0x1D379B7u: goto L_1D379B7; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D379CC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D379CC:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(edx), (uint32_t)(add32(TL32((uint32_t)(edx)), eax, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(edx)), &f));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    SPILL(); rt_int3(c, 0x1D379E6u);
    { SPILL(); rt_call(c, 0x1D379E7u); return; }
}

void f_1D37A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A00:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)((uint32_t)(esp));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D7312Cu)); esp -= 4; M32(esp) = 0x1D37A0Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    esp += 4; SPILL(); return;
}

void f_1D37A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.cf && !f.zf)) goto L_1D37A84;
    goto L_1D37A29;
L_1D37A29:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D37A88u)); goto L_dispatch; }
L_1D37A30:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1D37A36:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
L_1D37A3C:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
L_1D37A42:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
L_1D37A48:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
L_1D37A4E:
    eax = (uint32_t)((uint32_t)0x6u);
    esp += 4; SPILL(); return;
L_1D37A54:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
L_1D37A5A:
    eax = (uint32_t)((uint32_t)0x8u);
    esp += 4; SPILL(); return;
L_1D37A60:
    eax = (uint32_t)((uint32_t)0x9u);
    esp += 4; SPILL(); return;
L_1D37A66:
    eax = (uint32_t)((uint32_t)0xAu);
    esp += 4; SPILL(); return;
L_1D37A6C:
    eax = (uint32_t)((uint32_t)0xBu);
    esp += 4; SPILL(); return;
L_1D37A72:
    eax = (uint32_t)((uint32_t)0xCu);
    esp += 4; SPILL(); return;
L_1D37A78:
    eax = (uint32_t)((uint32_t)0xDu);
    esp += 4; SPILL(); return;
L_1D37A7E:
    eax = (uint32_t)((uint32_t)0xEu);
    esp += 4; SPILL(); return;
L_1D37A84:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D37A20u: goto L_1D37A20; case 0x1D37A29u: goto L_1D37A29; case 0x1D37A30u: goto L_1D37A30; case 0x1D37A36u: goto L_1D37A36; case 0x1D37A3Cu: goto L_1D37A3C; case 0x1D37A42u: goto L_1D37A42; case 0x1D37A48u: goto L_1D37A48; case 0x1D37A4Eu: goto L_1D37A4E; case 0x1D37A54u: goto L_1D37A54; case 0x1D37A5Au: goto L_1D37A5A; case 0x1D37A60u: goto L_1D37A60; case 0x1D37A66u: goto L_1D37A66; case 0x1D37A6Cu: goto L_1D37A6C; case 0x1D37A72u: goto L_1D37A72; case 0x1D37A78u: goto L_1D37A78; case 0x1D37A7Eu: goto L_1D37A7E; case 0x1D37A84u: goto L_1D37A84; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D37A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A30:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1D37A36(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A36:
    eax = (uint32_t)((uint32_t)0x2u);
    esp += 4; SPILL(); return;
}

void f_1D37A3C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A3C:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
}

void f_1D37A42(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A42:
    eax = (uint32_t)((uint32_t)0x4u);
    esp += 4; SPILL(); return;
}

void f_1D37A48(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A48:
    eax = (uint32_t)((uint32_t)0x5u);
    esp += 4; SPILL(); return;
}

void f_1D37A4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A4E:
    eax = (uint32_t)((uint32_t)0x6u);
    esp += 4; SPILL(); return;
}

void f_1D37A54(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A54:
    eax = (uint32_t)((uint32_t)0x7u);
    esp += 4; SPILL(); return;
}

void f_1D37A5A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A5A:
    eax = (uint32_t)((uint32_t)0x8u);
    esp += 4; SPILL(); return;
}

void f_1D37A60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A60:
    eax = (uint32_t)((uint32_t)0x9u);
    esp += 4; SPILL(); return;
}

void f_1D37A66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A66:
    eax = (uint32_t)((uint32_t)0xAu);
    esp += 4; SPILL(); return;
}

void f_1D37A6C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A6C:
    eax = (uint32_t)((uint32_t)0xBu);
    esp += 4; SPILL(); return;
}

void f_1D37A72(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A72:
    eax = (uint32_t)((uint32_t)0xCu);
    esp += 4; SPILL(); return;
}

void f_1D37A78(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A78:
    eax = (uint32_t)((uint32_t)0xDu);
    esp += 4; SPILL(); return;
}

void f_1D37A7E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37A7E:
    eax = (uint32_t)((uint32_t)0xEu);
    esp += 4; SPILL(); return;
}

void f_1D37AD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37AD0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1D37AEF;
    goto L_1D37AD9;
L_1D37AD9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1D37AE9;
    goto L_1D37ADE;
L_1D37ADE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D37AE9;
    goto L_1D37AE3;
L_1D37AE3:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
L_1D37AE9:
    eax = (uint32_t)((uint32_t)0x8u);
    esp += 4; SPILL(); return;
L_1D37AEF:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1D37B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37B00:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((!f.cf && !f.zf)) goto L_1D37B5B;
    goto L_1D37B09;
L_1D37B09:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D37B78u)); goto L_dispatch; }
L_1D37B10:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D37B20;
    goto L_1D37B18;
L_1D37B18:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp += 4; SPILL(); return;
L_1D37B20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
L_1D37B2E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D37B18;
    goto L_1D37B36;
L_1D37B36:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
L_1D37B46:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D37B18;
    goto L_1D37B4E;
L_1D37B4E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esp += 4; SPILL(); return;
L_1D37B5B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37B6Bu; SPILL(); f_1D37A20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37B74u; SPILL(); f_1D38D20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D37B00u: goto L_1D37B00; case 0x1D37B09u: goto L_1D37B09; case 0x1D37B10u: goto L_1D37B10; case 0x1D37B18u: goto L_1D37B18; case 0x1D37B20u: goto L_1D37B20; case 0x1D37B2Eu: goto L_1D37B2E; case 0x1D37B36u: goto L_1D37B36; case 0x1D37B46u: goto L_1D37B46; case 0x1D37B4Eu: goto L_1D37B4E; case 0x1D37B5Bu: goto L_1D37B5B; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D37B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37B10:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D37B20;
    goto L_1D37B18;
L_1D37B18:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp += 4; SPILL(); return;
L_1D37B20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_1D37B2E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D37B2E;
L_1D37B18:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp += 4; SPILL(); return;
L_1D37B2E:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D37B18;
    goto L_1D37B36;
L_1D37B36:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_1D37B46(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D37B46;
L_1D37B18:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esp += 4; SPILL(); return;
L_1D37B46:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D37B18;
    goto L_1D37B4E;
L_1D37B4E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_1D37B5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37B5E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0x8Bu), &f));
    { uint32_t v_ = esp; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37B6Bu; SPILL(); f_1D37A20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37B74u; SPILL(); f_1D38D20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D37B78(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1D37B78;
L_1D37B52:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1D37B57;
L_1D37B56:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | (uint8_t)0xC1u), &f));
    goto L_1D37B58;
L_1D37B57:
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    goto L_1D37B5A;
L_1D37B58:
    if (--ecx && !f.zf) { SPILL(); f_1D37B5E(c); return; }
    goto L_1D37B5A;
L_1D37B5A:
    esp += 4; SPILL(); return;
L_1D37B78:
    TS8((uint32_t)(ebx + 0xFFFFFFD3u), (uint8_t)(adc8(TL8((uint32_t)(ebx + 0xFFFFFFD3u)), ((uint8_t)(ebx >> 8)), &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), edx, &f)));
    if (!f.pf) goto L_1D37B52;
    goto L_1D37B7F;
L_1D37B7F:
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), ebp, &f)));
    if (!f.pf) goto L_1D37B56;
    goto L_1D37B83;
L_1D37B83:
    TS32((uint32_t)(esi), (uint32_t)(add32(TL32((uint32_t)(esi)), ebp, &f)));
    if (!f.pf) goto L_1D37B5A;
    goto L_1D37B87;
L_1D37B87:
    TS32((uint32_t)(esi + 0x7Bu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x7Bu)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    SPILL(); rt_int3(c, 0x1D37B8Cu);
    { SPILL(); rt_call(c, 0x1D37B8Du); return; }
}

void f_1D37B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37B90:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37B9Cu; SPILL(); f_1D389F0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D37BAD;
    goto L_1D37BA5;
L_1D37BA5:
    eax = (uint32_t)((uint32_t)0x7u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37BAD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D37CDB;
    goto L_1D37BBA;
L_1D37BBA:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x30u, &f);
    if (!f.zf) goto L_1D37CDB;
    goto L_1D37BC3;
L_1D37BC3:
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D37CA4;
    goto L_1D37BCD;
L_1D37BCD:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D37BF3;
    goto L_1D37BD9;
L_1D37BD9:
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D37BF3;
    goto L_1D37BE3;
L_1D37BE3:
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D37CA4;
    goto L_1D37BF1;
L_1D37BF1:
    goto L_1D37BF5;
L_1D37BF3:
    ST(0) = ST(0); fpop(c);
L_1D37BF5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D798D8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D37C05u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1D798D0u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D37C1A;
    goto L_1D37C15;
L_1D37C15:
    fpush(c, MF64((uint32_t)(edi + 0x8u)));
    goto L_1D37C20;
L_1D37C1A:
    fpush(c, (double)MF32((uint32_t)(0x1D764C0u)));
L_1D37C20:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1D798C4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D37C3Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1D798D0u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D37C4F;
    goto L_1D37C4A;
L_1D37C4A:
    fpush(c, MF64((uint32_t)(edi + 0x10u)));
    goto L_1D37C55;
L_1D37C4F:
    fpush(c, (double)MF32((uint32_t)(0x1D764C0u)));
L_1D37C55:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1D798BCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D37C6Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1D798D0u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D37C84;
    goto L_1D37C7F;
L_1D37C7F:
    fpush(c, MF64((uint32_t)(edi + 0x18u)));
    goto L_1D37C8A;
L_1D37C84:
    fpush(c, (double)MF32((uint32_t)(0x1D764C0u)));
L_1D37C8A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1D798B4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D37CA4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D37CA4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7989Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37CB6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7988Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37CC8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL8((uint32_t)(edi + 0x28u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7987Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37CDBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D37CDB:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(edx, (uint32_t)0x4u, &f);
    ecx = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D37CF1;
    goto L_1D37CEC;
L_1D37CEC:
    ecx = (uint32_t)((uint32_t)0x5u);
L_1D37CF1:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1D37CFD;
    goto L_1D37CF6;
L_1D37CF6:
    ecx = (uint32_t)((uint32_t)0x4u);
    goto L_1D37D13;
L_1D37CFD:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D37D09;
    goto L_1D37D02;
L_1D37D02:
    ecx = (uint32_t)((uint32_t)0x3u);
    goto L_1D37D13;
L_1D37D09:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D37D13;
    goto L_1D37D0E;
L_1D37D0E:
    ecx = (uint32_t)((uint32_t)0x2u);
L_1D37D13:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37D2Au; SPILL(); f_1D38FE0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37D4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    ebx = (uint32_t)(eax);
    if (f.zf) goto L_1D37DEB;
    goto L_1D37D56;
L_1D37D56:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D37DEB;
    goto L_1D37D5E;
L_1D37D5E:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37D68u; SPILL(); f_1D61C43(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D37D79u; SPILL(); f_1D61C43(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37D96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D37DA5u; SPILL(); f_1D61C43(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37DB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37DBCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37DC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    if (f.zf) goto L_1D37DE4;
    goto L_1D37DD0;
L_1D37DD0:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1D37E11;
    goto L_1D37DD5;
L_1D37DD5:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D37E11;
    goto L_1D37DDA;
L_1D37DDA:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37DE4:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D37DEB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37DF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D37E03;
    goto L_1D37DF9;
L_1D37DF9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37E03u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D37E03:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D37E11;
    goto L_1D37E07;
L_1D37E07:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37E11u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D37E11:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D37E20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37E20:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1D37E30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37E30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D37E47;
    goto L_1D37E39;
L_1D37E39:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37E41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1D37E47:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D37E5D;
    goto L_1D37E4E;
L_1D37E4E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37E56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
L_1D37E5D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D37E73;
    goto L_1D37E64;
L_1D37E64:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37E6Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_1D37E73:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D37E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37E80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37E8Bu; SPILL(); f_1D61C43(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D37E9Cu; SPILL(); f_1D61C43(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37EC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D37ECDu; SPILL(); f_1D61C43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D37EE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D37EE0:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D71766u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x720u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x734u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1DD44F4u)));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D37F23;
    goto L_1D37F1B;
L_1D37F1B:
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)((uint32_t)0x40u);
L_1D37F23:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x748u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x744u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x1D37E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D37E20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x144u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D37F61u; SPILL(); f_1D62019(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x20u)), edi, &f);
    M32((uint32_t)(esp + 0x73Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    if ((f.cf || f.zf)) goto L_1D38241;
    goto L_1D37F7C;
L_1D37F7C:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x74Cu)));
    esi = (uint32_t)((uint32_t)(esp + 0x134u));
L_1D37F8A:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x75Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D37F97u; SPILL(); f_1D389F0(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    if (f.zf) goto L_1D382BE;
    goto L_1D37FA6;
L_1D37FA6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D380CD;
    goto L_1D37FAE;
L_1D37FAE:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0x30u, &f);
    if (!f.zf) goto L_1D380CD;
    goto L_1D37FB7;
L_1D37FB7:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D38096;
    goto L_1D37FC1;
L_1D37FC1:
    fpush(c, 0.0);
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D37FE7;
    goto L_1D37FCD;
L_1D37FCD:
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x10u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D37FE7;
    goto L_1D37FD7;
L_1D37FD7:
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D38096;
    goto L_1D37FE5;
L_1D37FE5:
    goto L_1D37FE9;
L_1D37FE7:
    ST(0) = ST(0); fpop(c);
L_1D37FE9:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D798D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D37FF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1D798D0u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D3800C;
    goto L_1D38007;
L_1D38007:
    fpush(c, MF64((uint32_t)(ebx + 0x8u)));
    goto L_1D38012;
L_1D3800C:
    fpush(c, (double)MF32((uint32_t)(0x1D764C0u)));
L_1D38012:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1D798C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D3802Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1D798D0u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D38041;
    goto L_1D3803C;
L_1D3803C:
    fpush(c, MF64((uint32_t)(ebx + 0x10u)));
    goto L_1D38047;
L_1D38041:
    fpush(c, (double)MF32((uint32_t)(0x1D764C0u)));
L_1D38047:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1D798BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D38061u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(0x1D798D0u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebx + 0x18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D38076;
    goto L_1D38071;
L_1D38071:
    fpush(c, MF64((uint32_t)(ebx + 0x18u)));
    goto L_1D3807C;
L_1D38076:
    fpush(c, (double)MF32((uint32_t)(0x1D764C0u)));
L_1D3807C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    MF32((uint32_t)(esp + 0x14u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    fpush(c, (double)MF32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1D798B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D38096u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D38096:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7989Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D380A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7988Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D380BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL8((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7987Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D380CDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D380CD:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x1u);
    if (!f.zf) goto L_1D380E7;
    goto L_1D380DD;
L_1D380DD:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x5u);
    goto L_1D38112;
L_1D380E7:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1D380F6;
    goto L_1D380EC;
L_1D380EC:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
    goto L_1D38112;
L_1D380F6:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D38105;
    goto L_1D380FB;
L_1D380FB:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x3u);
    goto L_1D38112;
L_1D38105:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D38112;
    goto L_1D3810A;
L_1D3810A:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x2u);
L_1D38112:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(sub32(edi, M32((uint32_t)(esp + 0x28u)), &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_1D38145;
    goto L_1D3811F;
L_1D3811F:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D38128u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = edi; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFFFu));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x1Cu)), edi, &f));
    goto L_1D38149;
L_1D38145:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1D38149:
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D38225;
    goto L_1D38151;
L_1D38151:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38169u; SPILL(); f_1D38FE0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x74Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x750u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D38194u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D381A9u; SPILL(); f_1D37B00(c); RELOAD();
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x3Cu)), eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x758u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x76Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D381C6u; SPILL(); f_1D38D20(c); RELOAD();
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x40u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D382E6;
    goto L_1D381D7;
L_1D381D7:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D382E6;
    goto L_1D381E1;
L_1D381E1:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x750u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x754u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x758u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D37E80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    { uint32_t t_ = TL32((uint32_t)(0x1D73140u)); esp -= 4; M32(esp) = 0x1D38216u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + ecx*4 + 0x34u)) = (uint32_t)(eax);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_1D38225:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    (void)sub32(eax, M32((uint32_t)(esp + 0x20u)), &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    if (f.cf) goto L_1D37F8A;
    goto L_1D3823D;
L_1D3823D:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1D38241:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D3825E;
    goto L_1D38247;
L_1D38247:
    ebx = (uint32_t)(TL32((uint32_t)(0x1D7313Cu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D38250:
    eax = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x1D38257u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1D38250;
    goto L_1D3825E;
L_1D3825E:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73138u)); esp -= 4; M32(esp) = 0x1D3826Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D382A6;
    goto L_1D38276;
L_1D38276:
    ebp = (uint32_t)(TL32((uint32_t)(0x1D73134u)));
L_1D3827C:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D38298;
    goto L_1D38280;
L_1D38280:
    eax = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    edx = (uint32_t)((uint32_t)(esp + 0x18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73130u)); esp -= 4; M32(esp) = 0x1D38290u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D38298;
    goto L_1D38294;
L_1D38294:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
L_1D38298:
    ecx = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebp; esp -= 4; M32(esp) = 0x1D3829Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1D3827C;
    goto L_1D382A6;
L_1D382A6:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_1D38315;
    goto L_1D382AD;
L_1D382AD:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_1D3830E;
    goto L_1D382B2;
L_1D382B2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D3830E;
    goto L_1D382B7;
L_1D382B7:
    esi = (uint32_t)((uint32_t)0x1u);
    goto L_1D38317;
L_1D382BE:
    { uint32_t v_ = 0x1D37E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1D382DFu; SPILL(); f_1D61FB6(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x7u);
    goto L_1D3833A;
L_1D382E6:
    { uint32_t v_ = 0x1D37E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1D38307u; SPILL(); f_1D61FB6(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x8u);
    goto L_1D3833A;
L_1D3830E:
    esi = (uint32_t)((uint32_t)0x8u);
    goto L_1D38317;
L_1D38315:
    esi = (uint32_t)(logic32(0, &f));
L_1D38317:
    { uint32_t v_ = 0x1D37E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x140u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x74Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1D38338u; SPILL(); f_1D61FB6(c); RELOAD();
    eax = (uint32_t)(esi);
L_1D3833A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x734u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x72Cu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38360:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1D3836B;
    goto L_1D38368;
L_1D38368:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_1D3836B:
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1D38368;
    goto L_1D38370;
L_1D38370:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D3839C;
    goto L_1D38378;
L_1D38378:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1D3839C;
    goto L_1D3837F;
L_1D3837F:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.sf != f.of)) goto L_1D3839C;
    goto L_1D38386;
L_1D38386:
    (void)sub32(ecx, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D3839C;
    goto L_1D3838B;
L_1D3838B:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38397u; SPILL(); f_1D37B00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3839C:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D383A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D383A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D383B6;
    goto L_1D383A9;
L_1D383A9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    esp += 4; SPILL(); return;
L_1D383B6:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1D383A9;
    goto L_1D383BB;
L_1D383BB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D383A9;
    goto L_1D383C2;
L_1D383C2:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1D383A9;
    goto L_1D383C8;
L_1D383C8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_1D38404;
    goto L_1D383CF;
L_1D383CF:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D38404;
    goto L_1D383D4;
L_1D383D4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D383DD;
    goto L_1D383D8;
L_1D383D8:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D383EC;
    goto L_1D383DD;
L_1D383DD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D383EC;
    goto L_1D383E4;
L_1D383E4:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1D38404;
    goto L_1D383EC;
L_1D383EC:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D383A9;
    goto L_1D383F2;
L_1D383F2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D383F8u; SPILL(); f_1D38360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if (f.cf) goto L_1D383A9;
    goto L_1D38400;
L_1D38400:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D38404:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(neg8(((uint8_t)eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5u, &f));
    esp += 4; SPILL(); return;
}

void f_1D38420(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38420:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D38474;
    goto L_1D3842A;
L_1D3842A:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1D38474;
    goto L_1D3842F;
L_1D3842F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D38474;
    goto L_1D38436;
L_1D38436:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1D38474;
    goto L_1D3843C;
L_1D3843C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_1D3847C;
    goto L_1D38443;
L_1D38443:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D3847C;
    goto L_1D38448;
L_1D38448:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D38451;
    goto L_1D3844C;
L_1D3844C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D38460;
    goto L_1D38451;
L_1D38451:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D38460;
    goto L_1D38458;
L_1D38458:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    (void)sub32(eax, ecx, &f);
    if (f.cf) goto L_1D3847C;
    goto L_1D38460;
L_1D38460:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D38474;
    goto L_1D38466;
L_1D38466:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3846Cu; SPILL(); f_1D38360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), eax, &f);
    if (!f.cf) goto L_1D38484;
    goto L_1D38474;
L_1D38474:
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3847C:
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D38484:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D384DA;
    goto L_1D3848D;
L_1D3848D:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x1Cu, &f);
    if (!f.zf) goto L_1D384DA;
    goto L_1D38492;
L_1D38492:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.cf || f.zf)) goto L_1D384DA;
    goto L_1D38499;
L_1D38499:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_1D384DA;
    goto L_1D3849F;
L_1D3849F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.sf != f.of)) goto L_1D384E3;
    goto L_1D384A6;
L_1D384A6:
    (void)sub32(eax, (uint32_t)0x11u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1D384E3;
    goto L_1D384AB;
L_1D384AB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D384B4;
    goto L_1D384AF;
L_1D384AF:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D384C6;
    goto L_1D384B4;
L_1D384B4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1D384C6;
    goto L_1D384BB;
L_1D384BB:
    edx = (uint32_t)((uint32_t)(ecx*4));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_1D384E3;
    goto L_1D384C6;
L_1D384C6:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1D384DA;
    goto L_1D384CC;
L_1D384CC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D384D2u; SPILL(); f_1D38360(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), eax, &f);
    if (!f.cf) goto L_1D384EC;
    goto L_1D384DA;
L_1D384DA:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x3u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D384E3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D384EC:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if (!f.zf) goto L_1D38967;
    goto L_1D384F8;
L_1D384F8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_1D38967;
    goto L_1D38504;
L_1D38504:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3850Du; SPILL(); f_1D37A20(c); RELOAD();
    edx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1D3851F;
    goto L_1D38516;
L_1D38516:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3851F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3852Au; SPILL(); f_1D37A20(c); RELOAD();
    ebp = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1D38697;
    goto L_1D38537;
L_1D38537:
    (void)sub32(edx, ebp, &f);
    if (!f.zf) goto L_1D386A2;
    goto L_1D3853F;
L_1D3853F:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1D3856A;
    goto L_1D38543;
L_1D38543:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.zf) goto L_1D3856A;
    goto L_1D3854B;
L_1D3854B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38551u; SPILL(); f_1D38360(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3855Fu; SPILL(); f_1D608C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3856A:
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1D38576;
    goto L_1D3856F;
L_1D3856F:
    eax = (uint32_t)((uint32_t)0x5u);
    goto L_1D385A7;
L_1D38576:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1D38582;
    goto L_1D3857B;
L_1D3857B:
    eax = (uint32_t)((uint32_t)0x4u);
    goto L_1D385A7;
L_1D38582:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D3858E;
    goto L_1D38587;
L_1D38587:
    eax = (uint32_t)((uint32_t)0x3u);
    goto L_1D385A7;
L_1D3858E:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1D38599;
    goto L_1D38592;
L_1D38592:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D385A7;
L_1D38599:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D38697;
    goto L_1D385A2;
L_1D385A2:
    eax = (uint32_t)((uint32_t)0x2u);
L_1D385A7:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1D385B3;
    goto L_1D385AC;
L_1D385AC:
    ebp = (uint32_t)((uint32_t)0x5u);
    goto L_1D385E4;
L_1D385B3:
    (void)sub32(ebx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1D385BF;
    goto L_1D385B8;
L_1D385B8:
    ebp = (uint32_t)((uint32_t)0x4u);
    goto L_1D385E4;
L_1D385BF:
    (void)sub32(ebx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D385CB;
    goto L_1D385C4;
L_1D385C4:
    ebp = (uint32_t)((uint32_t)0x3u);
    goto L_1D385E4;
L_1D385CB:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1D385D6;
    goto L_1D385CF;
L_1D385CF:
    ebp = (uint32_t)((uint32_t)0x1u);
    goto L_1D385E4;
L_1D385D6:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D3868C;
    goto L_1D385DF;
L_1D385DF:
    ebp = (uint32_t)((uint32_t)0x2u);
L_1D385E4:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D385FAu; SPILL(); f_1D38FE0(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D3881C;
    goto L_1D38607;
L_1D38607:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3861Du; SPILL(); f_1D38FE0(c); RELOAD();
    esi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1D3863B;
    goto L_1D38626;
L_1D38626:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D38630u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3863B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38644u; SPILL(); f_1D61C43(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38655u; SPILL(); f_1D61C43(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D38662u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3866Du; SPILL(); f_1D61C43(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3867Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D38684u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D3868C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x5u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D38697:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x4u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D386A2:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D38700;
    goto L_1D386A7;
L_1D386A7:
    (void)sub32(ebp, edx, &f);
    if (f.zf) goto L_1D38827;
    goto L_1D386AF;
L_1D386AF:
    (void)sub32(TL32((uint32_t)(0x1DD44F4u)), edx, &f);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    if ((f.cf || f.zf)) goto L_1D386DC;
    goto L_1D386B8;
L_1D386B8:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D386D3u; SPILL(); f_1D37EE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D386DC:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D386F7u; SPILL(); f_1D37B90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D38700:
    (void)sub32(ebp, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D38827;
    goto L_1D38709;
L_1D38709:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3870Fu; SPILL(); f_1D389F0(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D3895C;
    goto L_1D3871C;
L_1D3871C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1D3872B;
    goto L_1D38724;
L_1D38724:
    ebp = (uint32_t)((uint32_t)0x5u);
    goto L_1D3874D;
L_1D3872B:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1D38737;
    goto L_1D38730;
L_1D38730:
    ebp = (uint32_t)((uint32_t)0x4u);
    goto L_1D3874D;
L_1D38737:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1D38743;
    goto L_1D3873C;
L_1D3873C:
    ebp = (uint32_t)((uint32_t)0x3u);
    goto L_1D3874D;
L_1D38743:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1D3874D;
    goto L_1D38748;
L_1D38748:
    ebp = (uint32_t)((uint32_t)0x2u);
L_1D3874D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D38766u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3877Eu; SPILL(); f_1D38FE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1D387F6;
    goto L_1D38787;
L_1D38787:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D387F6;
    goto L_1D3878B;
L_1D3878B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38794u; SPILL(); f_1D61C43(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D387A5u; SPILL(); f_1D61C43(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D387B3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D387C2u; SPILL(); f_1D61C43(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D387CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D387D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D387E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D387EDu; SPILL(); f_1D37AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D387F6:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D38800u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D3880E;
    goto L_1D38804;
L_1D38804:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
L_1D3880A:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3880Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D3880E:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D3881C;
    goto L_1D38812;
L_1D38812:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3881Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D3881C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x8u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D38827:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3882Du; SPILL(); f_1D389F0(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38835u; SPILL(); f_1D389F0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (f.zf) goto L_1D3894C;
    goto L_1D38844;
L_1D38844:
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    if (!f.zf) goto L_1D38944;
    goto L_1D3884E;
L_1D3884E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D38865u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3887Au; SPILL(); f_1D38FE0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ebp = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3889Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1D38918;
    goto L_1D388A2;
L_1D388A2:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1D38918;
    goto L_1D388A6;
L_1D388A6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D38918;
    goto L_1D388AA;
L_1D388AA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D388B3u; SPILL(); f_1D61C43(c); RELOAD();
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D388C6u; SPILL(); f_1D61C43(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D388D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1D388FA;
    goto L_1D388DA;
L_1D388DA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D388F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
L_1D388FA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint32_t v_ = 0x8001Fu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38909u; SPILL(); f_1D61C43(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3890Fu; SPILL(); f_1D37AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D38918:
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D38922u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D38930;
    goto L_1D38926;
L_1D38926:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D38930u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D38930:
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1D3880E;
    goto L_1D38938;
L_1D38938:
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    goto L_1D3880A;
L_1D38944:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3894Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D3894C:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D3895C;
    goto L_1D38954;
L_1D38954:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1D3895Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1D3895C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x7u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1D38967:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D38970(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38970:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1D798F0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp += 8; SPILL(); return;
}

void f_1D38990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38990:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1D798F0u));
    esp += 4; SPILL(); return;
}

void f_1D389A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D389A0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1D389B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D389B0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1D389C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D389C0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1D389D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D389D0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 12; SPILL(); return;
}

void f_1D389E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D389E0:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1D73144u)); esp -= 4; M32(esp) = 0x1D389E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_1D389F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D389F0:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D7181Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_1D38CD2;
    goto L_1D38A20;
L_1D38A20:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D38CE4u)); goto L_dispatch; }
L_1D38A27:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38A2Eu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38A45;
L_1D38A45:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38A4Cu; SPILL(); f_1D41EF0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38A5C:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38A63u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38A7A;
L_1D38A7A:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38A81u; SPILL(); f_1D41B70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38A91:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38A98u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38AAF;
L_1D38AAF:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38AB6u; SPILL(); f_1D417F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38AC6:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38ACDu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x3u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38AE4;
L_1D38AE4:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38AEBu; SPILL(); f_1D414B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38AFB:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38B02u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x4u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38B19;
L_1D38B19:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38B20u; SPILL(); f_1D41190(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38B30:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38B37u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x5u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38B4E;
L_1D38B4E:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38B55u; SPILL(); f_1D40D50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38B65:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38B6Cu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x6u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38B83;
L_1D38B83:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38B8Au; SPILL(); f_1D40910(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38B9A:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38BA1u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x7u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38BB8;
L_1D38BB8:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38BBFu; SPILL(); f_1D405C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38BCF:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38BD6u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38BED;
L_1D38BED:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38BF4u; SPILL(); f_1D402F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38C04:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38C0Bu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x9u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38C22;
L_1D38C22:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38C2Bu; SPILL(); f_1D3FE90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38C3B:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38C42u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xAu);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38C55;
L_1D38C55:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38C5Eu; SPILL(); f_1D3F850(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38C6E:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38C75u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xBu);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38C88;
L_1D38C88:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38C91u; SPILL(); f_1D3F850(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CA1:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38CA8u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xCu);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38CBB;
L_1D38CBB:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38CC2u; SPILL(); f_1D3F360(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D389F0u: goto L_1D389F0; case 0x1D38A20u: goto L_1D38A20; case 0x1D38A27u: goto L_1D38A27; case 0x1D38A45u: goto L_1D38A45; case 0x1D38A5Cu: goto L_1D38A5C; case 0x1D38A7Au: goto L_1D38A7A; case 0x1D38A91u: goto L_1D38A91; case 0x1D38AAFu: goto L_1D38AAF; case 0x1D38AC6u: goto L_1D38AC6; case 0x1D38AE4u: goto L_1D38AE4; case 0x1D38AFBu: goto L_1D38AFB; case 0x1D38B19u: goto L_1D38B19; case 0x1D38B30u: goto L_1D38B30; case 0x1D38B4Eu: goto L_1D38B4E; case 0x1D38B65u: goto L_1D38B65; case 0x1D38B83u: goto L_1D38B83; case 0x1D38B9Au: goto L_1D38B9A; case 0x1D38BB8u: goto L_1D38BB8; case 0x1D38BCFu: goto L_1D38BCF; case 0x1D38BEDu: goto L_1D38BED; case 0x1D38C04u: goto L_1D38C04; case 0x1D38C22u: goto L_1D38C22; case 0x1D38C3Bu: goto L_1D38C3B; case 0x1D38C55u: goto L_1D38C55; case 0x1D38C6Eu: goto L_1D38C6E; case 0x1D38C88u: goto L_1D38C88; case 0x1D38CA1u: goto L_1D38CA1; case 0x1D38CBBu: goto L_1D38CBB; case 0x1D38CD2u: goto L_1D38CD2; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D38A27(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38A27:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38A2Eu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38A45;
L_1D38A45:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38A4Cu; SPILL(); f_1D41EF0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38A5C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38A5C:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38A63u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38A7A;
L_1D38A7A:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38A81u; SPILL(); f_1D41B70(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38A91(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38A91:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38A98u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38AAF;
L_1D38AAF:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38AB6u; SPILL(); f_1D417F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38AC6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38AC6:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38ACDu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x3u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38AE4;
L_1D38AE4:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38AEBu; SPILL(); f_1D414B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38AFB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38AFB:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38B02u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x4u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38B19;
L_1D38B19:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38B20u; SPILL(); f_1D41190(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38B30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38B30:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38B37u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x5u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38B4E;
L_1D38B4E:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38B55u; SPILL(); f_1D40D50(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38B65(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38B65:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38B6Cu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x6u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38B83;
L_1D38B83:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38B8Au; SPILL(); f_1D40910(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38B9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38B9A:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38BA1u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x7u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38BB8;
L_1D38BB8:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38BBFu; SPILL(); f_1D405C0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38BCF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38BCF:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38BD6u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x8u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38BED;
L_1D38BED:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38BF4u; SPILL(); f_1D402F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38C04(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38C04:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38C0Bu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x9u);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38C22;
L_1D38C22:
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38C2Bu; SPILL(); f_1D3FE90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38C3B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38C3B:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38C42u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xAu);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38C55;
L_1D38C55:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38C5Eu; SPILL(); f_1D3F850(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38C6E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38C6E:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38C75u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xBu);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38C88;
L_1D38C88:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38C91u; SPILL(); f_1D3F850(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38CA1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38CA1:
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38CA8u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xCu);
    if (f.zf) goto L_1D38CD2;
    goto L_1D38CBB;
L_1D38CBB:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D38CC2u; SPILL(); f_1D3F360(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D38CD2:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
}

void f_1D38D20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38D20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFFEu, &f));
    (void)sub32(eax, (uint32_t)0xCu, &f);
    if ((!f.cf && !f.zf)) goto L_1D38D70;
    goto L_1D38D2C;
L_1D38D2C:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x1D38D7Cu)));
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D38D74u)); goto L_dispatch; }
L_1D38D3A:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D38D46;
L_1D38D41:
    eax = (uint32_t)((uint32_t)0x2u);
L_1D38D46:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    esp += 4; SPILL(); return;
L_1D38D70:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D38D20u: goto L_1D38D20; case 0x1D38D2Cu: goto L_1D38D2C; case 0x1D38D3Au: goto L_1D38D3A; case 0x1D38D41u: goto L_1D38D41; case 0x1D38D46u: goto L_1D38D46; case 0x1D38D70u: goto L_1D38D70; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D38D3A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38D3A:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1D38D46;
L_1D38D46:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    esp += 4; SPILL(); return;
}

void f_1D38D41(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38D41:
    eax = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x3u, &f));
    esp += 4; SPILL(); return;
}

void f_1D38D74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38D74:
    (void)sub8(((uint8_t)ecx), TL8((uint32_t)(ebp + 0x8D4101D3u)), &f);
    TS32((uint32_t)(ecx), (uint32_t)(rol32(TL32((uint32_t)(ecx)), ((uint8_t)ecx), &f)));
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    esp = (uint32_t)(add32(esp, ecx, &f));
    SPILL(); rt_int3(c, 0x1D38D8Au);
    { SPILL(); rt_call(c, 0x1D38D8Bu); return; }
}

void f_1D38D7C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38D7C:
    TS8((uint32_t)(ecx), (uint8_t)(add8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    TS32((uint32_t)(eax), (uint32_t)(add32(TL32((uint32_t)(eax)), eax, &f)));
    TS32((uint32_t)(ecx), (uint32_t)(add32(TL32((uint32_t)(ecx)), eax, &f)));
    esp = (uint32_t)(add32(esp, ecx, &f));
    SPILL(); rt_int3(c, 0x1D38D8Au);
    { SPILL(); rt_call(c, 0x1D38D8Bu); return; }
}

void f_1D38D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38D90:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M8((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    ecx = (uint32_t)(M8((uint32_t)(esp + 0xCu)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    ST(1) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1D78020u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(ecx);
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x8u)));
    ST(3) = ST(0) / ST(3); fpop(c);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D38E0E;
    goto L_1D38E0A;
L_1D38E0A:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1D38E0E:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esp -= 4; M32(esp) = 0x1D38E23u; SPILL(); f_1D625D0(c); RELOAD();
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79920u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D79918u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1D79868u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D38E62;
    goto L_1D38E54;
L_1D38E54:
    ST(0) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(0x1D75E10u)));
L_1D38E5C:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    goto L_1D38E71;
L_1D38E62:
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1D38E5C;
    goto L_1D38E6F;
L_1D38E6F:
    ST(0) = ST(0); fpop(c);
L_1D38E71:
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    M16((uint32_t)(esp + 0x8u)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xCu)));
    c->fpu_cw = M16((uint32_t)(esp + 0x8u));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D38EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38EA0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, MF64((uint32_t)(0x1D78020u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, 1.0);
    ST(1) = ST(1) - ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0xCu)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) - ST(1);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(esp)));
    ST(0) = ST(0) * ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(1) + ST(0); fpop(c);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1D38EF2;
    goto L_1D38EEE;
L_1D38EEE:
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
L_1D38EF2:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    ST(0) = ST(0) - (double)MF32((uint32_t)(esp + 0x8u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esp -= 4; M32(esp) = 0x1D38F07u; SPILL(); f_1D625D0(c); RELOAD();
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1D75F20u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1D79928u));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D38F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38F30:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_1D38F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38F40:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1D38F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38F50:
    (void)logic8((uint8_t)(M8((uint32_t)(esp + 0x4u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D798F0u));
    if (f.zf) goto L_1D38F69;
    goto L_1D38F60;
L_1D38F60:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38F66u; SPILL(); f_1D042A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1D38F69:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D38F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38F70:
    fpush(c, 0.0);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(esp + 0x8u)));
    esi = (uint32_t)(ecx);
    fcompare(c, ST(0), ST(1));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    ST(1) = ST(0); fpop(c);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1D38F91;
    goto L_1D38F84;
L_1D38F84:
    TS16((uint32_t)(esi), (uint16_t)((uint16_t)0x0u));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D38F91:
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x17u, &f));
    ecx = (uint32_t)(TL16((uint32_t)(ecx*2 + 0x1DBA058u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D38FC2;
    goto L_1D38FAA;
L_1D38FAA:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7FFFFFu), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1000u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xDu, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1D38FC2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D38FC8u; SPILL(); f_1D423E0(c); RELOAD();
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1D38FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D38FE0:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1D71882u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x1DCC680u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_1D391CD;
    goto L_1D39011;
L_1D39011:
    { jt_ = TL32((uint32_t)(eax*4 + 0x1D391E0u)); goto L_dispatch; }
L_1D39018:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3901Fu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1D391CD;
    goto L_1D39036;
L_1D39036:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D39051u; SPILL(); f_1D44920(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D39062:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D39069u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_1D391CD;
    goto L_1D39080;
L_1D39080:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D3909Bu; SPILL(); f_1D43EC0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D390AC:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D390B3u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x2u);
    if (f.zf) goto L_1D391CD;
    goto L_1D390CA;
L_1D390CA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D390E5u; SPILL(); f_1D43760(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D390F6:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D390FDu; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3u);
    if (f.zf) goto L_1D391CD;
    goto L_1D39114;
L_1D39114:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D3912Fu; SPILL(); f_1D43000(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D39140:
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D39147u; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x4u);
    if (f.zf) goto L_1D391CD;
    goto L_1D3915A;
L_1D3915A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D39175u; SPILL(); f_1D426F0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D39186:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3918Du; SPILL(); f_1D04280(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x5u);
    if (f.zf) goto L_1D391CD;
    goto L_1D391A0;
L_1D391A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1D391BCu; SPILL(); f_1D424A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_1D391CD:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1D38FE0u: goto L_1D38FE0; case 0x1D39011u: goto L_1D39011; case 0x1D39018u: goto L_1D39018; case 0x1D39036u: goto L_1D39036; case 0x1D39062u: goto L_1D39062; case 0x1D39080u: goto L_1D39080; case 0x1D390ACu: goto L_1D390AC; case 0x1D390CAu: goto L_1D390CA; case 0x1D390F6u: goto L_1D390F6; case 0x1D39114u: goto L_1D39114; case 0x1D39140u: goto L_1D39140; case 0x1D3915Au: goto L_1D3915A; case 0x1D39186u: goto L_1D39186; case 0x1D391A0u: goto L_1D391A0; case 0x1D391CDu: goto L_1D391CD; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1D39210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39210:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1D79930u));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS8((uint32_t)(eax + 0x10u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(eax + 0x18u), (uint8_t)((uint8_t)0x0u));
    esp += 20; SPILL(); return;
}

void f_1D39250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39250:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1D79930u));
    if (f.zf) goto L_1D39276;
    goto L_1D39260;
L_1D39260:
    (void)sub8(TL8((uint32_t)(esi + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1D39276;
    goto L_1D39266;
L_1D39266:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1D3926Cu; SPILL(); f_1D041B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1D39276:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1D39280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39280:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x110u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x11Cu)));
    (void)sub32(eax, TL32((uint32_t)(ebp + 0x4u)), &f);
    if (!f.zf) goto L_1D39333;
    goto L_1D3929D;
L_1D3929D:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0x8u)), &f);
    if (!f.zf) goto L_1D39333;
    goto L_1D392A9;
L_1D392A9:
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(ecx + 0x3u));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1D39333;
    goto L_1D392C8;
L_1D392C8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(ebx));
L_1D392D0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.cf || f.zf)) goto L_1D39326;
    goto L_1D392D4;
L_1D392D4:
    edi = (uint32_t)((uint32_t)(ecx*4));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
L_1D392E1:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D392F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC4u)));
    ecx = (uint32_t)((uint32_t)(esp + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1D39310u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(sub32(M32((uint32_t)(esp + 0x10u)), (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D392E1;
    goto L_1D3931A;
L_1D3931A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
L_1D39326:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    if (f.cf) goto L_1D392D0;
    goto L_1D39331;
L_1D39331:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D39333:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x110u, &f));
    esp += 8; SPILL(); return;
}

void f_1D39340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39340:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 20; SPILL(); return;
}

void f_1D39350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39350:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 20; SPILL(); return;
}

void f_1D39360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39360:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1D393D8;
    goto L_1D39369;
L_1D39369:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D393D7;
    goto L_1D39372;
L_1D39372:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D393D6;
    goto L_1D3937B;
L_1D3937B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D393C3;
    goto L_1D39383;
L_1D39383:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0x10u));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    esi = (uint32_t)((uint32_t)(edx*4));
    esp = (uint32_t)((uint32_t)(esp));
L_1D393A0:
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    MF64((uint32_t)(ecx + 0xFFFFFFF0u)) = ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFECu)));
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF0u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0xFFFFFFF4u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1D393A0;
    goto L_1D393C3;
L_1D393C3:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1D393D5;
    goto L_1D393C7;
L_1D393C7:
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    MF64((uint32_t)(ebp + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1D393C7;
    goto L_1D393D5;
L_1D393D5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D393D6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D393D7:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D393D8:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D393E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D393E0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D3948A;
    goto L_1D393EC;
L_1D393EC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D39489;
    goto L_1D393F9;
L_1D393F9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D39488;
    goto L_1D39406;
L_1D39406:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D3946D;
    goto L_1D3940E;
L_1D3940E:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1D39425:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1D7A058u)));
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1D7A058u)));
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1D7A058u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1D7A058u)));
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1D39425;
    goto L_1D39468;
L_1D39468:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1D3946D:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1D39487;
    goto L_1D39471;
L_1D39471:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1D7A058u)));
    MF64((uint32_t)(ecx + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1D39471;
    goto L_1D39487;
L_1D39487:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D39488:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D39489:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3948A:
    esp += 16; SPILL(); return;
}

void f_1D39490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39490:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D39551;
    goto L_1D3949C;
L_1D3949C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D39550;
    goto L_1D394A9;
L_1D394A9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D3954F;
    goto L_1D394B6;
L_1D394B6:
    fpush(c, MF64((uint32_t)(0x1D79A10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D3952F;
    goto L_1D394C4;
L_1D394C4:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1D394DB:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1D394DB;
    goto L_1D3952A;
L_1D3952A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1D3952F:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1D3954C;
    goto L_1D39533;
L_1D39533:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + esi*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1D39533;
    goto L_1D3954C;
L_1D3954C:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D3954F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D39550:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D39551:
    esp += 16; SPILL(); return;
}

void f_1D39560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39560:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D3960E;
    goto L_1D3956D;
L_1D3956D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D3960E;
    goto L_1D39579;
L_1D39579:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D3960D;
    goto L_1D39586;
L_1D39586:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D395EE;
    goto L_1D39593;
L_1D39593:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
L_1D3959B:
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(eax, esi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFDu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFD8u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFEu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFFu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ecx + 0xFFFFFFE8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1D3959B;
    goto L_1D395EC;
L_1D395EC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1D395EE:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_1D3960B;
    goto L_1D395F2;
L_1D395F2:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF64((uint32_t)(ebx + eax*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (f.cf) goto L_1D395F2;
    goto L_1D3960B;
L_1D3960B:
    ST(0) = ST(0); fpop(c);
L_1D3960D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D3960E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D39620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1D39698;
    goto L_1D39629;
L_1D39629:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D39697;
    goto L_1D39632;
L_1D39632:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D39696;
    goto L_1D3963B;
L_1D3963B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D39683;
    goto L_1D39643;
L_1D39643:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    esi = (uint32_t)((uint32_t)(edx*4));
    esp = (uint32_t)((uint32_t)(esp));
L_1D39660:
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFD8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D39660;
    goto L_1D39683;
L_1D39683:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1D39695;
    goto L_1D39687;
L_1D39687:
    fpush(c, MF64((uint32_t)(ebx + esi*8)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D39687;
    goto L_1D39695;
L_1D39695:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D39696:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D39697:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D39698:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D396A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D396A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D3974A;
    goto L_1D396AC;
L_1D396AC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D39749;
    goto L_1D396B9;
L_1D396B9:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D39748;
    goto L_1D396C6;
L_1D396C6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D3972D;
    goto L_1D396CE;
L_1D396CE:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1D396E5:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1D7A058u)));
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1D7A058u)));
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1D7A058u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    fpush(c, (double)MF32((uint32_t)(ebp*4 + 0x1D7A058u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D396E5;
    goto L_1D39728;
L_1D39728:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1D3972D:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1D39747;
    goto L_1D39731;
L_1D39731:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1D7A058u)));
    MF32((uint32_t)(ecx + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D39731;
    goto L_1D39747;
L_1D39747:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D39748:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D39749:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3974A:
    esp += 16; SPILL(); return;
}

void f_1D39750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39750:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D39811;
    goto L_1D3975C;
L_1D3975C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D39810;
    goto L_1D39769;
L_1D39769:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D3980F;
    goto L_1D39776;
L_1D39776:
    fpush(c, MF64((uint32_t)(0x1D79A10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D397EF;
    goto L_1D39784;
L_1D39784:
    edx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    esi = (uint32_t)((uint32_t)(edx*4));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
L_1D3979B:
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFCu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF6u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFF8u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL16((uint32_t)(eax + 0xFFFFFFFAu)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (!f.zf) goto L_1D3979B;
    goto L_1D397EA;
L_1D397EA:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1D397EF:
    (void)sub32(esi, edi, &f);
    if (!f.cf) goto L_1D3980C;
    goto L_1D397F3;
L_1D397F3:
    eax = (uint32_t)(TL16((uint32_t)(ebx + esi*2)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + esi*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D397F3;
    goto L_1D3980C;
L_1D3980C:
    ST(0) = ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D3980F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D39810:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D39811:
    esp += 16; SPILL(); return;
}

void f_1D39820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39820:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D398CE;
    goto L_1D3982D;
L_1D3982D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D398CE;
    goto L_1D39839;
L_1D39839:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D398CD;
    goto L_1D39846;
L_1D39846:
    fpush(c, MF64((uint32_t)(0x1D79868u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1D398AE;
    goto L_1D39853;
L_1D39853:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFDu));
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
L_1D3985B:
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(eax, esi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFE8u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFDu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFEu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    ebp = (uint32_t)(TL8((uint32_t)(edx + eax + 0xFFFFFFFFu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebp);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D3985B;
    goto L_1D398AC;
L_1D398AC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
L_1D398AE:
    (void)sub32(eax, edi, &f);
    if (!f.cf) goto L_1D398CB;
    goto L_1D398B2;
L_1D398B2:
    ecx = (uint32_t)(TL8((uint32_t)(eax + edx)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, edi, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) / ST(1);
    MF32((uint32_t)(ebx + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1D398B2;
    goto L_1D398CB;
L_1D398CB:
    ST(0) = ST(0); fpop(c);
L_1D398CD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D398CE:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D398E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D398E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1D3992C;
    goto L_1D398E9;
L_1D398E9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D3992B;
    goto L_1D398F2;
L_1D398F2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D3992A;
    goto L_1D398FB;
L_1D398FB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D39929;
    goto L_1D39902;
L_1D39902:
    fpush(c, MF64((uint32_t)(ebx + esi*8)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D3991Au; SPILL(); f_1D38F70(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1D39902;
    goto L_1D39929;
L_1D39929:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D3992A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D3992B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3992C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D39930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1D3997C;
    goto L_1D39939;
L_1D39939:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D3997B;
    goto L_1D39942;
L_1D39942:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D3997A;
    goto L_1D3994B;
L_1D3994B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D39979;
    goto L_1D39952;
L_1D39952:
    fpush(c, (double)MF32((uint32_t)(ebx + esi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D3996Au; SPILL(); f_1D38F70(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1D39952;
    goto L_1D39979;
L_1D39979:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D3997A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D3997B:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D3997C:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D39980(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39980:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D399D7;
    goto L_1D39989;
L_1D39989:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D399D6;
    goto L_1D39992;
L_1D39992:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1D399D5;
    goto L_1D3999B;
L_1D3999B:
    edi = (uint32_t)(sub32(edi, esi, &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1D399A0:
    eax = (uint32_t)(TL16((uint32_t)(edi + esi)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x14u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1D79A10u));
    MF32((uint32_t)(esp + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x18u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D399C7u; SPILL(); f_1D38F70(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1D399A0;
    goto L_1D399D5;
L_1D399D5:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D399D6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D399D7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D399E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D399E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(ebp & ebp), &f);
    if (f.zf) goto L_1D39A3B;
    goto L_1D399E9;
L_1D399E9:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1D39A3A;
    goto L_1D399F2;
L_1D399F2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D39A39;
    goto L_1D399FB;
L_1D399FB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.cf || f.zf)) goto L_1D39A38;
    goto L_1D39A02;
L_1D39A02:
    eax = (uint32_t)(TL8((uint32_t)(esi + ebx)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x18u));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1D79868u));
    MF32((uint32_t)(esp + 0x1Cu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1D39A29u; SPILL(); f_1D38F70(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(ebp + esi*2), (uint16_t)(((uint16_t)ecx)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    (void)sub32(esi, edi, &f);
    if (f.cf) goto L_1D39A02;
    goto L_1D39A38;
L_1D39A38:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D39A39:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1D39A3A:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1D39A3B:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D39A40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39A40:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D39AA7;
    goto L_1D39A49;
L_1D39A49:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D39AA6;
    goto L_1D39A52;
L_1D39A52:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D39AA6;
    goto L_1D39A5A;
L_1D39A5A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1D39AA6;
    goto L_1D39A60;
L_1D39A60:
    fpush(c, MF64((uint32_t)(0x1D79A10u)));
    fpush(c, MF64((uint32_t)(0x1D79928u)));
L_1D39A6C:
    fpush(c, MF64((uint32_t)(esi + ecx*8)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x10u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_1D39A6C;
    goto L_1D39AA2;
L_1D39AA2:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D39AA6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D39AA7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D39AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39AB0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1D39B17;
    goto L_1D39AB9;
L_1D39AB9:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1D39B16;
    goto L_1D39AC2;
L_1D39AC2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D39B16;
    goto L_1D39ACA;
L_1D39ACA:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.cf || f.zf)) goto L_1D39B16;
    goto L_1D39AD0;
L_1D39AD0:
    fpush(c, MF64((uint32_t)(0x1D79A10u)));
    fpush(c, MF64((uint32_t)(0x1D79928u)));
L_1D39ADC:
    fpush(c, (double)MF32((uint32_t)(esi + ecx*4)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    M16((uint32_t)(esp + 0xCu)) = c->fpu_cw;
    eax = (uint32_t)(M16((uint32_t)(esp + 0xCu)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0x10u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0x10u)));
    TS16((uint32_t)(edi + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    if (f.cf) goto L_1D39ADC;
    goto L_1D39B12;
L_1D39B12:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D39B16:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D39B17:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1D39B20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1D39B20:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1D39B8A;
    goto L_1D39B28;
L_1D39B28:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1D39B8A;
    goto L_1D39B30;
L_1D39B30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.cf || f.zf)) goto L_1D39B89;
    goto L_1D39B39;
L_1D39B39:
    fpush(c, MF64((uint32_t)(0x1D79A10u)));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    fpush(c, MF64((uint32_t)(0x1D79928u)));
L_1D39B47:
    eax = (uint32_t)(TL16((uint32_t)(edx + ecx)));
    M16((uint32_t)(esp + 0x8u)) = c->fpu_cw;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    fpush(c, (double)MF32((uint32_t)(eax*4 + 0x1D7A058u)));
    eax = (uint32_t)(M16((uint32_t)(esp + 0x8u)));
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    ST(0) = ST(0) + ST(1);
    c->fpu_cw = M16((uint32_t)(esp + 0xCu));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)fist32(c, ST(0)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(esp + 0xCu)));
    TS16((uint32_t)(ecx + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    c->fpu_cw = M16((uint32_t)(esp + 0x8u));
    if (!f.zf) goto L_1D39B47;
    goto L_1D39B85;
L_1D39B85:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1D39B89:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1D39B8A:
    esp += 16; SPILL(); return;
}

