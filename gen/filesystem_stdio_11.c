#include "funcs_filesystem_stdio.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1A20900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A20900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (f.zf) goto L_1A20D31;
    goto L_1A20914;
L_1A20914:
    goto L_1A20923;
L_1A20920:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1A20923:
    edx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    esi = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20958;
    goto L_1A20933;
L_1A20933:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(esi));
    goto L_1A2095B;
L_1A20958:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_1A2095B:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A20969;
    goto L_1A2095F;
L_1A2095F:
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A2096E;
L_1A20969:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2096E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20996;
    goto L_1A20976;
L_1A20976:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(esi));
L_1A20996:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A209A2;
    goto L_1A2099A;
L_1A2099A:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A209A7;
L_1A209A2:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A209A7:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A20D36;
    goto L_1A209B1;
L_1A209B1:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A209D6;
    goto L_1A209B6;
L_1A209B6:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(esi));
L_1A209D6:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A209E2;
    goto L_1A209DA;
L_1A209DA:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A209E7;
L_1A209E2:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A209E7:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20A14;
    goto L_1A209EF;
L_1A209EF:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20A14:
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_1A20A22;
    goto L_1A20A18;
L_1A20A18:
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20A27;
L_1A20A22:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20A27:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A20A32u; SPILL(); f_1A1FEA0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A20B9F;
    goto L_1A20A40;
L_1A20A40:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20A6F;
    goto L_1A20A45;
L_1A20A45:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A20A72;
L_1A20A6F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A20A72:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1A20A80;
    goto L_1A20A76;
L_1A20A76:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20A85;
L_1A20A80:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20A85:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20AB2;
    goto L_1A20A8D;
L_1A20A8D:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20AB2:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A20AC0;
    goto L_1A20AB6;
L_1A20AB6:
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20AC5;
L_1A20AC0:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20AC5:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A20C29;
    goto L_1A20ACF;
L_1A20ACF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A20ADAu; SPILL(); f_1A1FA70(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A20B74;
    goto L_1A20AE2;
L_1A20AE2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A20AEDu; SPILL(); f_1A1FF50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20B1F;
    goto L_1A20AF6;
L_1A20AF6:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A20B22;
L_1A20B1F:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1A20B22:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1A20B2E;
    goto L_1A20B26;
L_1A20B26:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20B33;
L_1A20B2E:
    esi = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20B33:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20B5E;
    goto L_1A20B3A;
L_1A20B3A:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20B5E:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1A20B6C;
    goto L_1A20B62;
L_1A20B62:
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20B71;
L_1A20B6C:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20B71:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1A20B74:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A20B9Au; SPILL(); f_1A20150(c); RELOAD();
    goto L_1A20D25;
L_1A20B9F:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20BCE;
    goto L_1A20BA4;
L_1A20BA4:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A20BD1;
L_1A20BCE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xFFFFFFFFu), &f));
L_1A20BD1:
    (void)sub32(ebx, edx, &f);
    if (f.zf) goto L_1A20BDF;
    goto L_1A20BD5;
L_1A20BD5:
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20BE4;
L_1A20BDF:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20BE4:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20C10;
    goto L_1A20BEB;
L_1A20BEB:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20C10:
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1A20C1E;
    goto L_1A20C14;
L_1A20C14:
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20C23;
L_1A20C1E:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20C23:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A20C5A;
    goto L_1A20C29;
L_1A20C29:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + edx + 0xCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(eax + edx + 0xCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_1A20D25;
L_1A20C5A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A20C65u; SPILL(); f_1A1FEA0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A20CFF;
    goto L_1A20C6D;
L_1A20C6D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A20C78u; SPILL(); f_1A20150(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20CAA;
    goto L_1A20C81;
L_1A20C81:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
    goto L_1A20CAD;
L_1A20CAA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
L_1A20CAD:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1A20CB9;
    goto L_1A20CB1;
L_1A20CB1:
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20CBE;
L_1A20CB9:
    esi = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20CBE:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20CE9;
    goto L_1A20CC5;
L_1A20CC5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20CE9:
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_1A20CF7;
    goto L_1A20CED;
L_1A20CED:
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi + 0x4u)), &f));
    goto L_1A20CFC;
L_1A20CF7:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20CFC:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1A20CFF:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(esi + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A20D25u; SPILL(); f_1A1FF50(c); RELOAD();
L_1A20D25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if (!f.zf) goto L_1A20920;
    goto L_1A20D31;
L_1A20D31:
    esi = (uint32_t)((uint32_t)0x1u);
L_1A20D36:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A20D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A20D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A216FD;
    goto L_1A20D65;
L_1A20D65:
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1A20D70:
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A20D98;
    goto L_1A20D79;
L_1A20D79:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ebx));
L_1A20D98:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A20DA6;
    goto L_1A20D9C;
L_1A20D9C:
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20DAB;
L_1A20DA6:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20DAB:
    (void)sub32(TL32((uint32_t)(ecx + 0xCu)), ebx, &f);
    if (!f.zf) goto L_1A21702;
    goto L_1A20DB4;
L_1A20DB4:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20DD7;
    goto L_1A20DB8;
L_1A20DB8:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ebx));
L_1A20DD7:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A20DE5;
    goto L_1A20DDB;
L_1A20DDB:
    ecx = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20DEA;
L_1A20DE5:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20DEA:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20E18;
    goto L_1A20DF4;
L_1A20DF4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20E18:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A20E26;
    goto L_1A20E1C;
L_1A20E1C:
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20E2B;
L_1A20E26:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20E2B:
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_1A21290;
    goto L_1A20E33;
L_1A20E33:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20E5B;
    goto L_1A20E37;
L_1A20E37:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20E5B:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A20E69;
    goto L_1A20E5F;
L_1A20E5F:
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20E6E;
L_1A20E69:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20E6E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20E99;
    goto L_1A20E75;
L_1A20E75:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20E99:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A20EA7;
    goto L_1A20E9D;
L_1A20E9D:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20EAC;
L_1A20EA7:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20EAC:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A20F61;
    goto L_1A20EB6;
L_1A20EB6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A20EDCu; SPILL(); f_1A1FF50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20F09;
    goto L_1A20EE5;
L_1A20EE5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20F09:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A20F18;
    goto L_1A20F10;
L_1A20F10:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20F1D;
L_1A20F18:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20F1D:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20F4B;
    goto L_1A20F27;
L_1A20F27:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20F4B:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A20F59;
    goto L_1A20F4F;
L_1A20F4F:
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20F5E;
L_1A20F59:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20F5E:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_1A20F61:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20F89;
    goto L_1A20F65;
L_1A20F65:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20F89:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A20F97;
    goto L_1A20F8D;
L_1A20F8D:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20F9C;
L_1A20F97:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20F9C:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A20FC6;
    goto L_1A20FA2;
L_1A20FA2:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A20FC6:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A20FD2;
    goto L_1A20FCA;
L_1A20FCA:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A20FD7;
L_1A20FD2:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A20FD7:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A2107D;
    goto L_1A20FE1;
L_1A20FE1:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21009;
    goto L_1A20FE5;
L_1A20FE5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A21009:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A21017;
    goto L_1A2100D;
L_1A2100D:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A2101C;
L_1A21017:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2101C:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21047;
    goto L_1A21023;
L_1A21023:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A21047:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A21053;
    goto L_1A2104B;
L_1A2104B:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21058;
L_1A21053:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21058:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A2107D;
    goto L_1A2105E;
L_1A2105E:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A21075;
    goto L_1A21062;
L_1A21062:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
L_1A21075:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_1A216EF;
L_1A2107D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A210A5;
    goto L_1A21081;
L_1A21081:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A210A5:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A210B3;
    goto L_1A210A9;
L_1A210A9:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A210B8;
L_1A210B3:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A210B8:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A210E3;
    goto L_1A210BF;
L_1A210BF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A210E3:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A210EF;
    goto L_1A210E7;
L_1A210E7:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A210F4;
L_1A210EF:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A210F4:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A211DD;
    goto L_1A210FE;
L_1A210FE:
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A21126;
    goto L_1A21107;
L_1A21107:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ebx));
L_1A21126:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A21134;
    goto L_1A2112A;
L_1A2112A:
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21139;
L_1A21134:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21139:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + eax + 0xCu), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(edx + eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1A2115Du; SPILL(); f_1A20150(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21185;
    goto L_1A21166;
L_1A21166:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ebx));
L_1A21185:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A21194;
    goto L_1A2118C;
L_1A2118C:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21199;
L_1A21194:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21199:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A211C7;
    goto L_1A211A3;
L_1A211A3:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A211C7:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A211D5;
    goto L_1A211CB;
L_1A211CB:
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A211DA;
L_1A211D5:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A211DA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
L_1A211DD:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21205;
    goto L_1A211E1;
L_1A211E1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A21205:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A21213;
    goto L_1A21209;
L_1A21209:
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21218;
L_1A21213:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21218:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + ebx + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A21263;
    goto L_1A21245;
L_1A21245:
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | edx), &f)));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(edx));
L_1A21263:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A2126E;
    goto L_1A21267;
L_1A21267:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1A21273;
L_1A2126E:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21273:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2128Bu; SPILL(); f_1A1FF50(c); RELOAD();
    goto L_1A216E4;
L_1A21290:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A212B8;
    goto L_1A21294;
L_1A21294:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A212B8:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A212C6;
    goto L_1A212BC;
L_1A212BC:
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A212CB;
L_1A212C6:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A212CB:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A212F5;
    goto L_1A212D1;
L_1A212D1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A212F5:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A21303;
    goto L_1A212F9;
L_1A212F9:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21308;
L_1A21303:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21308:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1A213BC;
    goto L_1A21312;
L_1A21312:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A21338u; SPILL(); f_1A20150(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21365;
    goto L_1A21341;
L_1A21341:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A21365:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A21374;
    goto L_1A2136C;
L_1A2136C:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21379;
L_1A21374:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21379:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A213A7;
    goto L_1A21383;
L_1A21383:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A213A7:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A213B5;
    goto L_1A213AB;
L_1A213AB:
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A213BA;
L_1A213B5:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A213BA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_1A213BC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A213E4;
    goto L_1A213C0;
L_1A213C0:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A213E4:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A213F2;
    goto L_1A213E8;
L_1A213E8:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A213F7;
L_1A213F2:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A213F7:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21422;
    goto L_1A213FE;
L_1A213FE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A21422:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A2142E;
    goto L_1A21426;
L_1A21426:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21433;
L_1A2142E:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21433:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A214D8;
    goto L_1A2143D;
L_1A2143D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21465;
    goto L_1A21441;
L_1A21441:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A21465:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A21473;
    goto L_1A21469;
L_1A21469:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21478;
L_1A21473:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21478:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A214A2;
    goto L_1A2147E;
L_1A2147E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A214A2:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A214AE;
    goto L_1A214A6;
L_1A214A6:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A214B3;
L_1A214AE:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A214B3:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A214D8;
    goto L_1A214B9;
L_1A214B9:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A214D0;
    goto L_1A214BD;
L_1A214BD:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
L_1A214D0:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    goto L_1A216EF;
L_1A214D8:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21500;
    goto L_1A214DC;
L_1A214DC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A21500:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A2150E;
    goto L_1A21504;
L_1A21504:
    edx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21513;
L_1A2150E:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21513:
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2153D;
    goto L_1A21519;
L_1A21519:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A2153D:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_1A21549;
    goto L_1A21541;
L_1A21541:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A2154E;
L_1A21549:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2154E:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A21637;
    goto L_1A21558;
L_1A21558:
    ebx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A21580;
    goto L_1A21561;
L_1A21561:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ebx));
L_1A21580:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A2158E;
    goto L_1A21584;
L_1A21584:
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21593;
L_1A2158E:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21593:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + edx + 0xCu), (uint32_t)(ebx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(eax + edx + 0xCu), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1A215B8u; SPILL(); f_1A1FF50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A215E0;
    goto L_1A215C1;
L_1A215C1:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ebx));
L_1A215E0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A215EF;
    goto L_1A215E7;
L_1A215E7:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A215F4;
L_1A215EF:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A215F4:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A21622;
    goto L_1A215FE;
L_1A215FE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A21622:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A21630;
    goto L_1A21626;
L_1A21626:
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21635;
L_1A21630:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21635:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_1A21637:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A2165F;
    goto L_1A2163B;
L_1A2163B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A2165F:
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_1A2166D;
    goto L_1A21663;
L_1A21663:
    edx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A21672;
L_1A2166D:
    edx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A21672:
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + ebx + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(edx + ebx + 0xCu), (uint32_t)((uint32_t)0x1u));
    edx = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A216BD;
    goto L_1A2169F;
L_1A2169F:
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | edx), &f)));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(edi));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(edx));
L_1A216BD:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_1A216C8;
    goto L_1A216C1;
L_1A216C1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1A216CD;
L_1A216C8:
    ecx = (uint32_t)((uint32_t)0x1A52E08u);
L_1A216CD:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(eax + ecx + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A216E4u; SPILL(); f_1A20150(c); RELOAD();
L_1A216E4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
L_1A216EF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if (!f.zf) goto L_1A20D70;
    goto L_1A216FD;
L_1A216FD:
    ebx = (uint32_t)((uint32_t)0x1u);
L_1A21702:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(edx + eax + 0xCu), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A21720(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A21720:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint16_t)ebx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_1A217A6;
    goto L_1A21733;
L_1A21733:
    (void)sub32(edx, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_1A217A6;
    goto L_1A21738;
L_1A21738:
    (void)sub16(((uint16_t)ebx), TL16((uint32_t)(esi + 0x16u)), &f);
    if ((!f.cf && !f.zf)) goto L_1A217A6;
    goto L_1A2173E;
L_1A2173E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub16(TL16((uint32_t)(eax + edx*8 + 0x4u)), ((uint16_t)ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1A217A6;
    goto L_1A2174C;
L_1A2174C:
    ecx = (uint32_t)((uint32_t)(eax + edx*8 + 0x4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    edx = (uint32_t)((uint32_t)(eax + edx*8 + 0x6u));
    (void)sub16(((uint16_t)edi), ((uint16_t)ecx), &f);
    ecx = (uint32_t)(TL16((uint32_t)(edx)));
    if (f.zf) goto L_1A21775;
    goto L_1A21768;
L_1A21768:
    ebx = (uint32_t)(edi);
    TS16((uint32_t)(eax + ebx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    goto L_1A21779;
L_1A21775:
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)ecx)));
L_1A21779:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A2178F;
    goto L_1A21783;
L_1A21783:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(((uint16_t)ecx));
    TS16((uint32_t)(eax + ecx*8 + 0x4u), (uint16_t)(((uint16_t)edi)));
    goto L_1A21793;
L_1A2178F:
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
L_1A21793:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)ebx)));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(add16(TL16((uint32_t)(esi + 0x12u)), ((uint16_t)edx), &f)));
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1A217A6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A21DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A21DB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF0Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A21E07;
    goto L_1A21DE2;
L_1A21DE2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A21DF2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A21E04u; SPILL(); f_1A31670(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1A21E07:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A21E16;
    goto L_1A21E0F;
L_1A21E0F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46110u)); esp -= 4; M32(esp) = 0x1A21E16u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A21E16:
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    M8((uint32_t)(ebp + 0xFFFFFF33u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1A21E25u; SPILL(); f_1A20650(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A22098;
    goto L_1A21E34;
L_1A21E34:
    goto L_1A21E46;
L_1A21E40:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
L_1A21E46:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(eax + edx + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A21E59u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A21ED3;
    goto L_1A21E63;
L_1A21E63:
    (void)sub32(TL32((uint32_t)(ebx + 0x34u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A21ED3;
    goto L_1A21E69;
L_1A21E69:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A21E79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A21ED3;
    goto L_1A21E80;
L_1A21E80:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A21EA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A21EB8;
    goto L_1A21EB2;
L_1A21EB2:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A21EB8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A21EB8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460FCu)); esp -= 4; M32(esp) = 0x1A21ED3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A21ED3:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2207A;
    goto L_1A21EDD;
L_1A21EDD:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A2207A;
    goto L_1A21EE7;
L_1A21EE7:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFF78u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)((uint32_t)0x4034B50u);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)((uint32_t)0xAu);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(edx);
    M16((uint32_t)(ebp + 0xFFFFFF68u)) = (uint16_t)(((uint16_t)ecx));
    esp -= 4; M32(esp) = 0x1A21F42u; SPILL(); f_1A26EC0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A21F53u; SPILL(); f_1A26EE0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A21F5Cu; SPILL(); f_1A26ED0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFF6Au)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A21F6Fu; SPILL(); f_1A26C40(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF6Eu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF72u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A21F87:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A21F87;
    goto L_1A21F8E;
L_1A21F8E:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    M16((uint32_t)(ebp + 0xFFFFFF76u)) = (uint16_t)(((uint16_t)eax));
    if (!f.zf) goto L_1A21FA1;
    goto L_1A21F9D;
L_1A21F9D:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A21FBA;
L_1A21FA1:
    edx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + eax + 0x1Eu));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ebx + 0x4u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)ecx), ((uint16_t)edx), &f));
    eax = (uint32_t)(((uint16_t)ecx));
L_1A21FBA:
    edx = (uint32_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xFFFFFF78u)) = (uint16_t)(((uint16_t)eax));
    { uint32_t v_ = 0x1A4F900u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1A21FE0u; SPILL(); f_1A29280(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1Eu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A21FF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1A22000:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A22000;
    goto L_1A22007;
L_1A22007:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A22019u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2202Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(ebx + 0x9u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A22044;
    goto L_1A22035;
L_1A22035:
    (void)sub8(TL8((uint32_t)(ebx + 0x58u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A22044;
    goto L_1A2203B;
L_1A2203B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF33u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A2205B;
    goto L_1A22044;
L_1A22044:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A22054u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFF33u)) = (uint8_t)((uint8_t)0x1u);
L_1A2205B:
    (void)sub32(TL32((uint32_t)(ebx + 0x34u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A2207A;
    goto L_1A22061;
L_1A22061:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A22073u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_1A2207A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0x1A22089u; SPILL(); f_1A206E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A21E40;
    goto L_1A22098;
L_1A22098:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x34u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A220D0;
    goto L_1A220A0;
L_1A220A0:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF1Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A220BFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF18u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A220D0;
    goto L_1A220CA;
L_1A220CA:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A220D0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A220D0:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A220D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A2210B;
    goto L_1A220E6;
L_1A220E6:
    esi = (uint32_t)((uint32_t)(ecx + eax + 0xFFFFFFFFu));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(~ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    if (f.zf) goto L_1A2210B;
    goto L_1A220F5;
L_1A220F5:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A22105u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = (uint32_t)(esi);
L_1A2210B:
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1A2211Du; SPILL(); f_1A20650(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A222B5;
    goto L_1A2212C;
L_1A2212C:
    esp = (uint32_t)((uint32_t)(esp));
L_1A22130:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(eax + ecx + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1A22297;
    goto L_1A2214B;
L_1A2214B:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1A22297;
    goto L_1A22155;
L_1A22155:
    { uint32_t v_ = 0x2Au; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF50u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A22165u; SPILL(); f_1A31670(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)((uint32_t)0x2014B50u);
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)((uint32_t)0xA0014u);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A221ABu; SPILL(); f_1A26C40(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_1A221B0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A221B0;
    goto L_1A221B7;
L_1A221B7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    M16((uint32_t)(ebp + 0xFFFFFF68u)) = (uint16_t)(((uint16_t)eax));
    if (!f.zf) goto L_1A221CA;
    goto L_1A221C6;
L_1A221C6:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1A221E3;
L_1A221CA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(edx + ecx + 0x1Eu));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = TL32((uint32_t)(ebx + 0x4u)); eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x4u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(sub16(((uint16_t)eax), ((uint16_t)edx), &f));
    eax = (uint32_t)(((uint16_t)eax));
L_1A221E3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(ecx);
    M16((uint32_t)(ebp + 0xFFFFFF70u)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFF72u)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x1A4F8E8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    M16((uint32_t)(ebp + 0xFFFFFF6Au)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF76u)) = (uint32_t)(edx);
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A22227u; SPILL(); f_1A29280(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x2Eu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A22238u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2223Fu; SPILL(); f_1A26C40(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A22242:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1A22242;
    goto L_1A22249;
L_1A22249:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFF14u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2225Bu; SPILL(); f_1A26C40(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A22268u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(TL8((uint32_t)(ebx + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A22284;
    goto L_1A2226E;
L_1A2226E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A22284u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A22284:
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF28u)), &f));
    (void)sub32(TL32((uint32_t)(ebx + 0x34u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A22297;
    goto L_1A22290;
L_1A22290:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_1A22297:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0xCu));
    esp -= 4; M32(esp) = 0x1A222A6u; SPILL(); f_1A206E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A22130;
    goto L_1A222B5;
L_1A222B5:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A222BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1A222E6;
    goto L_1A222C5;
L_1A222C5:
    esi = (uint32_t)((uint32_t)(ecx + eax + 0xFFFFFFFFu));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(~ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
    ecx = (uint32_t)(esi);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    if (f.zf) goto L_1A222E6;
    goto L_1A222D4;
L_1A222D4:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A222E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
L_1A222E6:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(ecx);
    M16((uint32_t)(ebp + 0xFFFFFF48u)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    M16((uint32_t)(ebp + 0xFFFFFF3Cu)) = (uint16_t)(((uint16_t)ecx));
    M16((uint32_t)(ebp + 0xFFFFFF3Eu)) = (uint16_t)(((uint16_t)ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF20u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)((uint32_t)0x6054B50u);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(eax);
    (void)sub8(TL8((uint32_t)(ebx + 0x9u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1A2237A;
    goto L_1A22376;
L_1A22376:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x31u);
    goto L_1A22382;
L_1A2237A:
    (void)sub8(TL8((uint32_t)(ebx + 0x58u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x32u, &f));
L_1A22382:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48988u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2239Du; SPILL(); f_1A24640(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)((uint32_t)0x8u);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF58u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = 0x1A4F8D0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    ecx = (uint32_t)((uint32_t)0x20u);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    M16((uint32_t)(ebp + 0xFFFFFF48u)) = (uint16_t)(((uint16_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A223D5u; SPILL(); f_1A29280(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF0Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A223ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1A223FDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A2241A;
    goto L_1A2240A;
L_1A2240A:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2241Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2241A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A22424u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A22430(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A22430;
L_1A21B60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x224u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A21B8Du; SPILL(); f_1A245D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A21B99u; SPILL(); f_1A242C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    M16((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x1A21BB8u; SPILL(); f_1A26BF0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDFAu)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    M16((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A21BFEu; SPILL(); f_1A26BF0(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDFAu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    M16((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x1A21C1Bu; SPILL(); f_1A20470(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A21C3B;
    goto L_1A21C2B;
L_1A21C2B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A21C3Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A21C3B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A21C4Au; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A22430:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1A21B60;
}

void f_1A22440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A22440;
L_1A217B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x224u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A217E0u; SPILL(); f_1A245D0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A217ECu; SPILL(); f_1A242C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    M16((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x1A2180Bu; SPILL(); f_1A26BF0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDFAu)));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFAu));
    M16((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A21851u; SPILL(); f_1A26BF0(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDFAu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    M16((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x1A2186Eu; SPILL(); f_1A20470(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A218A2;
    goto L_1A21873;
L_1A21873:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A2188D;
    goto L_1A2187D;
L_1A2187D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2188Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2188D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A2189Cu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A218A2:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(ecx + eax + 0x10u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A218CC;
    goto L_1A218B4;
L_1A218B4:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A218BBu; SPILL(); f_1A29570(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A218C7u; SPILL(); f_1A20350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1A218E1;
L_1A218CC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A218D2u; SPILL(); f_1A29570(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A218E1u; SPILL(); f_1A29BC0(c); RELOAD();
L_1A218E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A218FB;
    goto L_1A218EB;
L_1A218EB:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A218FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A218FB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A2190Au; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A22440:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1A217B0;
}

void f_1A22450(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A22450;
L_1A21910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x230u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A2194Eu; SPILL(); f_1A245D0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2195Au; SPILL(); f_1A242C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    M16((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint16_t)(((uint16_t)ecx));
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF6u));
    esp -= 4; M32(esp) = 0x1A21979u; SPILL(); f_1A26BF0(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDF6u)));
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF6u));
    M16((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A219BFu; SPILL(); f_1A26BF0(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFDF6u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    M16((uint32_t)(ebp + 0xFFFFFDD0u)) = (uint16_t)(((uint16_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x1A219DCu; SPILL(); f_1A20470(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A21A0F;
    goto L_1A219E1;
L_1A219E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A219FB;
    goto L_1A219EB;
L_1A219EB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A219FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A219FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A21A09u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A21A0F:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    edi = (uint32_t)((uint32_t)(ecx + eax + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A21A2Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A21A54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A21A65;
    goto L_1A21A5F;
L_1A21A5F:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A21A65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A21A65:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(0x1A460FCu)); esp -= 4; M32(esp) = 0x1A21A85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A21A97;
    goto L_1A21A89;
L_1A21A89:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF8u)), eax, &f);
    if (f.zf) goto L_1A21AD6;
    goto L_1A21A97;
L_1A21A97:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A21AA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A21AC1;
    goto L_1A21AB1;
L_1A21AB1:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A21AC1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A21AC1:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A21AD0u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A21AD6:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1A21AFE;
    goto L_1A21ADD;
L_1A21ADD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A21AECu; SPILL(); f_1A29570(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A21AF7u; SPILL(); f_1A20350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(logic32(0, &f));
    goto L_1A21B1A;
L_1A21AFE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A21B0Au; SPILL(); f_1A29570(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A21B1Au; SPILL(); f_1A29BC0(c); RELOAD();
L_1A21B1A:
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A21B29u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDD8u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1A21B43;
    goto L_1A21B33;
L_1A21B33:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A21B43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A21B43:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A21B52u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A22450:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1A21910;
}

void f_1A22460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A22479;
    goto L_1A22472;
L_1A22472:
    esp -= 4; M32(esp) = 0x1A22477u; SPILL(); f_1A20650(c); RELOAD();
    goto L_1A2247F;
L_1A22479:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2247Fu; SPILL(); f_1A206E0(c); RELOAD();
L_1A2247F:
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A2248E;
    goto L_1A22486;
L_1A22486:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
L_1A2248E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)((uint32_t)(eax + ecx + 0x10u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A224A5u; SPILL(); f_1A26C40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A224AFu; SPILL(); f_1A245D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1A224D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A224D0;
L_1A21D60:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x1A21D6Du; SPILL(); f_1A20650(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A21DA4;
    goto L_1A21D74;
L_1A21D74:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(eax + ecx + 0x10u));
    esp -= 4; M32(esp) = 0x1A21D85u; SPILL(); f_1A26C40(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A485C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A46228u)); esp -= 4; M32(esp) = 0x1A21D91u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x1A21D9Du; SPILL(); f_1A206E0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A21D74;
    goto L_1A21DA4;
L_1A21DA4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A224D0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    goto L_1A21D60;
}

void f_1A224E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A224E0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x1A224EBu; SPILL(); f_1A20560(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A22510;
    goto L_1A224F3;
L_1A224F3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D8u)); esp -= 4; M32(esp) = 0x1A224FAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1A22502u; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4610Cu)); esp -= 4; M32(esp) = 0x1A22509u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_1A22510:
    (void)sub8(TL8((uint32_t)(esi + 0x34u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A22529;
    goto L_1A22516;
L_1A22516:
    eax = (uint32_t)((uint32_t)(esi + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x4Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A22523u; SPILL(); f_1A1F2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(eax));
L_1A22529:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A22530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A22530;
L_1A21C50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A21C71u; SPILL(); f_1A20650(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A21CFC;
    goto L_1A21C7D;
L_1A21C7D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    goto L_1A21C83;
L_1A21C80:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1A21C83:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(ecx + edx + 0x14u)), (uint32_t)0x0u, &f);
    ebx = (uint32_t)((uint32_t)(ecx + edx + 0x10u));
    if (f.zf) goto L_1A21CEA;
    goto L_1A21C96;
L_1A21C96:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A21C9Du; SPILL(); f_1A26C40(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A21CA0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A21CA0;
    goto L_1A21CA7;
L_1A21CA7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(ebx);
    esi = (uint32_t)((uint32_t)(esi + eax + 0x1Eu));
    esp -= 4; M32(esp) = 0x1A21CB4u; SPILL(); f_1A26C40(c); RELOAD();
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1A21CB7:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1A21CB7;
    goto L_1A21CBE;
L_1A21CBE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)((uint32_t)(ecx + eax + 0x2Eu));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    if (f.zf) goto L_1A21CE4;
    goto L_1A21CD0;
L_1A21CD0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)((uint32_t)(ecx + esi));
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(~ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFD8u)), ecx, &f)));
    esi = (uint32_t)(eax);
L_1A21CE4:
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebx + 0x4u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1A21CEA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0xCu));
    esp -= 4; M32(esp) = 0x1A21CF3u; SPILL(); f_1A206E0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A21C80;
    goto L_1A21CFB;
L_1A21CFB:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1A21CFC:
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(ebp + 0xFFFFFFD8u)), &f));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    (void)sub8(TL8((uint32_t)(edi + 0x9u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1A21D22;
    goto L_1A21D1E;
L_1A21D1E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x31u);
    goto L_1A21D2A;
L_1A21D22:
    (void)sub8(TL8((uint32_t)(edi + 0x58u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x32u, &f));
L_1A21D2A:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1A48988u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A21D42u; SPILL(); f_1A24640(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(esi + 0x36u));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A21D54u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A22530:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    goto L_1A21C50;
}

void f_1A225A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A225A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A225F7;
    goto L_1A225CE;
L_1A225CE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A225E8;
    goto L_1A225DA;
L_1A225DA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A225E3u; SPILL(); f_1A20900(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A225E8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edx + eax + 0x4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A225F2u; SPILL(); f_1A20900(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_1A225F7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1A22600u; SPILL(); f_1A20900(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1A22610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    esi = (uint32_t)(ecx);
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A228F6;
    goto L_1A22629;
L_1A22629:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A22659;
    goto L_1A22634;
L_1A22634:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A22659:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_1A2271B;
    goto L_1A22669;
L_1A22669:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A22671u; SPILL(); f_1A1FA20(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A22715;
    goto L_1A22679;
L_1A22679:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A22681u; SPILL(); f_1A1FA20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
    edi = (uint32_t)(eax);
    esp = (uint32_t)((uint32_t)(esp));
L_1A22690:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A226BA;
    goto L_1A22695;
L_1A22695:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A226BA:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A226C8;
    goto L_1A226BE;
L_1A226BE:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A226CD;
L_1A226C8:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A226CD:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_1A2271B;
    goto L_1A226D1;
L_1A226D1:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A226FB;
    goto L_1A226D6;
L_1A226D6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A226FB:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A22709;
    goto L_1A226FF;
L_1A226FF:
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x2Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0x4u)), &f));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_1A22690;
L_1A22709:
    edi = (uint32_t)((uint32_t)0x1A52E08u);
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    goto L_1A22690;
L_1A22715:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A52E18u)));
L_1A2271B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A22745;
    goto L_1A22720;
L_1A22720:
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(ebx));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)((uint32_t)0x1u));
L_1A22745:
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_1A22753;
    goto L_1A22749;
L_1A22749:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A22758;
L_1A22753:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A22758:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (f.zf) goto L_1A2276B;
    goto L_1A2275F;
L_1A2275F:
    esp -= 4; M32(esp) = 0x1A22764u; SPILL(); f_1A1F9D0(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    goto L_1A22775;
L_1A2276B:
    esp -= 4; M32(esp) = 0x1A22770u; SPILL(); f_1A1FA20(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(eax);
L_1A22775:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A2278E;
    goto L_1A2277A;
L_1A2277A:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A22782u; SPILL(); f_1A1F980(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x2Cu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
L_1A2278E:
    (void)sub32(edi, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A227C3;
    goto L_1A22793;
L_1A22793:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2279Bu; SPILL(); f_1A1FEA0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A227B2;
    goto L_1A227A2;
L_1A227A2:
    esp -= 4; M32(esp) = 0x1A227A7u; SPILL(); f_1A1F980(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx), (uint32_t)(ebx));
    goto L_1A227C6;
L_1A227B2:
    esp -= 4; M32(esp) = 0x1A227B7u; SPILL(); f_1A1F980(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx + 0x4u), (uint32_t)(ebx));
    goto L_1A227C6;
L_1A227C3:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
L_1A227C6:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E18u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1A227F4;
    goto L_1A227CF;
L_1A227CF:
    ecx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(0x1A52E18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E18u)) | ecx), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(0x1A52E08u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E0Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E10u), (uint32_t)(eax));
    TS32((uint32_t)(0x1A52E14u), (uint32_t)(ecx));
    goto L_1A227F7;
L_1A227F4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_1A227F7:
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A22805;
    goto L_1A227FB;
L_1A227FB:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(esi + 0x4u)), &f));
    goto L_1A2280A;
L_1A22805:
    eax = (uint32_t)((uint32_t)0x1A52E08u);
L_1A2280A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1A228E3;
    goto L_1A2281B;
L_1A2281B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A22823u; SPILL(); f_1A1F980(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)(uint32_t)0x2Cu; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    TS32((uint32_t)(ebx + ecx + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2283Au; SPILL(); f_1A1FA20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + ecx + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A2284Cu; SPILL(); f_1A1F9D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + ecx), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if (f.zf) goto L_1A2288D;
    goto L_1A2285A;
L_1A2285A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A22862u; SPILL(); f_1A1FEA0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1A2287C;
    goto L_1A2286C;
L_1A2286C:
    esp -= 4; M32(esp) = 0x1A22871u; SPILL(); f_1A1F980(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx), (uint32_t)(edi));
    goto L_1A22890;
L_1A2287C:
    esp -= 4; M32(esp) = 0x1A22881u; SPILL(); f_1A1F980(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx + 0x4u), (uint32_t)(edi));
    goto L_1A22890;
L_1A2288D:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
L_1A22890:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A22898u; SPILL(); f_1A1F9D0(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A228AF;
    goto L_1A2289D;
L_1A2289D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A228A5u; SPILL(); f_1A1F9D0(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx + 0x8u), (uint32_t)(edi));
L_1A228AF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A228B7u; SPILL(); f_1A1FA20(c); RELOAD();
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A228CE;
    goto L_1A228BC;
L_1A228BC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A228C4u; SPILL(); f_1A1FA20(c); RELOAD();
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x2Cu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + ecx + 0x8u), (uint32_t)(edi));
L_1A228CE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A228D9u; SPILL(); f_1A1F730(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebx + ecx + 0xCu), (uint32_t)(eax));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1A228E3:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A228F6;
    goto L_1A228E8;
L_1A228E8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1A228F6;
    goto L_1A228EE;
L_1A228EE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A228F6u; SPILL(); f_1A20D50(c); RELOAD();
L_1A228F6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A22900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A22911u; SPILL(); f_1A21720(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(((uint16_t)edi));
    ecx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx + 0x6u), (uint16_t)(((uint16_t)eax)));
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A2293B;
    goto L_1A2292B;
L_1A2292B:
    ebx = (uint32_t)(TL16((uint32_t)(esi + 0xEu)));
    eax = (uint32_t)(ebx);
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)ebx)));
    TS16((uint32_t)(esi + 0xEu), (uint16_t)(((uint16_t)edi)));
    goto L_1A2294D;
L_1A2293B:
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)((uint32_t)(edx + eax*8));
    eax = (uint32_t)(TL16((uint32_t)(ebx + 0x4u)));
    TS16((uint32_t)(ecx + 0x4u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebx + 0x4u), (uint16_t)(((uint16_t)edi)));
L_1A2294D:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)eax), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A22966;
    goto L_1A22957;
L_1A22957:
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    TS16((uint32_t)(esi + 0xCu), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A22966:
    eax = (uint32_t)(((uint16_t)eax));
    TS16((uint32_t)(edx + eax*8 + 0x6u), (uint16_t)(((uint16_t)edi)));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A22A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22A00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0xFFFFFFFCu), &f)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x20u));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x580u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A22A30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x1A22A50u; SPILL(); f_1A26EB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    esp -= 4; M32(esp) = 0x1A22A58u; SPILL(); f_1A26EB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x8u), (uint16_t)((uint16_t)0x100u));
    TS8((uint32_t)(esi + 0x58u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x1A22A78u; SPILL(); f_1A26DE0(c); RELOAD();
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A22A99;
    goto L_1A22A86;
L_1A22A86:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if (!f.zf) goto L_1A22AA5;
    goto L_1A22A8B;
L_1A22A8B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1A1F590u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1A22A99:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if (!f.zf) goto L_1A22AA5;
    goto L_1A22A9E;
L_1A22A9E:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x1A1F570u));
L_1A22AA5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A22AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1A22AB0;
L_1A22540:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A22549u; SPILL(); f_1A20560(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A22574;
    goto L_1A22557;
L_1A22557:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A22571;
    goto L_1A2255E;
L_1A2255E:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2256Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1A22571:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1A22574:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edi, &f);
    if ((f.sf != f.of)) goto L_1A2259D;
    goto L_1A22580;
L_1A22580:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A2259A;
    goto L_1A22587;
L_1A22587:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A22597u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
L_1A2259A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1A2259D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1A22AB0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    TS8((uint32_t)(esi + 0x30u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x1A22AC2u; SPILL(); f_1A20560(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A22AE7;
    goto L_1A22ACA;
L_1A22ACA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D8u)); esp -= 4; M32(esp) = 0x1A22AD1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x1A22AD9u; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4610Cu)); esp -= 4; M32(esp) = 0x1A22AE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x34u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_1A22AE7:
    (void)sub8(TL8((uint32_t)(esi + 0x30u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A22AFF;
    goto L_1A22AEC;
L_1A22AEC:
    eax = (uint32_t)((uint32_t)(esi + 0x38u));
    ecx = (uint32_t)((uint32_t)(esi + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A22AF9u; SPILL(); f_1A1F2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(eax));
L_1A22AFF:
    (void)sub32(TL32((uint32_t)(esi + 0x50u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A22B21;
    goto L_1A22B04;
L_1A22B04:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A22B1E;
    goto L_1A22B0B;
L_1A22B0B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A22B1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x48u), (uint32_t)(ebx));
L_1A22B1E:
    TS32((uint32_t)(esi + 0x4Cu), (uint32_t)(ebx));
L_1A22B21:
    (void)sub32(TL32((uint32_t)(esi + 0x40u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A22B43;
    goto L_1A22B26;
L_1A22B26:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A22B40;
    goto L_1A22B2D;
L_1A22B2D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A22B3Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x38u), (uint32_t)(ebx));
L_1A22B40:
    TS32((uint32_t)(esi + 0x3Cu), (uint32_t)(ebx));
L_1A22B43:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_1A22540;
}

void f_1A22B50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22B50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x1A489ACu));
    esp -= 4; M32(esp) = 0x1A22B6Du; SPILL(); f_1A22A00(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    esp -= 4; M32(esp) = 0x1A22B75u; SPILL(); f_1A20560(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A22B9A;
    goto L_1A22B7D;
L_1A22B7D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D8u)); esp -= 4; M32(esp) = 0x1A22B84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    esp -= 4; M32(esp) = 0x1A22B8Cu; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4610Cu)); esp -= 4; M32(esp) = 0x1A22B93u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x38u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_1A22B9A:
    (void)sub8(TL8((uint32_t)(edi + 0x34u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A22BB3;
    goto L_1A22BA0;
L_1A22BA0:
    edx = (uint32_t)((uint32_t)(edi + 0x3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A22BADu; SPILL(); f_1A1F2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x38u), (uint32_t)(eax));
L_1A22BB3:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A22BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1A4899Cu);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A22BDFu; SPILL(); f_1A21DB0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A22BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1A48980u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x1A22C16u; SPILL(); f_1A21DB0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A22C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x1A48980u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A22C46u; SPILL(); f_1A21DB0(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A22C50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22C50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E40u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A22CA5;
    goto L_1A22C60;
L_1A22C60:
    TS32((uint32_t)(0x1A52E40u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E40u)) | eax), &f)));
    { uint32_t v_ = 0x1A45BF0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A52E24u), (uint32_t)((uint32_t)0x1A48944u));
    TS32((uint32_t)(0x1A52E2Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E30u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E34u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E38u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E3Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E28u), (uint32_t)((uint32_t)0x19u));
    esp -= 4; M32(esp) = 0x1A22CA2u; SPILL(); f_1A3203D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A22CA5:
    TS32((uint32_t)(0x1A4F8DCu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A4F8D4u), (uint32_t)((uint32_t)0x8u));
    TS32((uint32_t)(0x1A4F8D0u), (uint32_t)((uint32_t)0x1A4FA24u));
    eax = (uint32_t)((uint32_t)0x1A4F8D0u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A22CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22CD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E60u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A22D25;
    goto L_1A22CE0;
L_1A22CE0:
    TS32((uint32_t)(0x1A52E60u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E60u)) | eax), &f)));
    { uint32_t v_ = 0x1A45C00u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A52E44u), (uint32_t)((uint32_t)0x1A48934u));
    TS32((uint32_t)(0x1A52E4Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E50u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E54u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E58u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E5Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E48u), (uint32_t)((uint32_t)0xEu));
    esp -= 4; M32(esp) = 0x1A22D22u; SPILL(); f_1A3203D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A22D25:
    TS32((uint32_t)(0x1A4F8F4u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A4F8ECu), (uint32_t)((uint32_t)0x11u));
    TS32((uint32_t)(0x1A4F8E8u), (uint32_t)((uint32_t)0x1A4FC44u));
    eax = (uint32_t)((uint32_t)0x1A4F8E8u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A22D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22D50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52E80u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A22DA5;
    goto L_1A22D60;
L_1A22D60:
    TS32((uint32_t)(0x1A52E80u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52E80u)) | eax), &f)));
    { uint32_t v_ = 0x1A45C10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A52E64u), (uint32_t)((uint32_t)0x1A48920u));
    TS32((uint32_t)(0x1A52E6Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E70u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E74u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E78u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E7Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E68u), (uint32_t)((uint32_t)0x13u));
    esp -= 4; M32(esp) = 0x1A22DA2u; SPILL(); f_1A3203D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A22DA5:
    TS32((uint32_t)(0x1A4F90Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A4F904u), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(0x1A4F900u), (uint32_t)((uint32_t)0x1A5007Cu));
    eax = (uint32_t)((uint32_t)0x1A4F900u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A22DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22DD0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52EA0u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A22E25;
    goto L_1A22DE0;
L_1A22DE0:
    TS32((uint32_t)(0x1A52EA0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52EA0u)) | eax), &f)));
    { uint32_t v_ = 0x1A45C20u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A52E84u), (uint32_t)((uint32_t)0x1A4890Cu));
    TS32((uint32_t)(0x1A52E8Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E90u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E94u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E98u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E9Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52E88u), (uint32_t)((uint32_t)0x11u));
    esp -= 4; M32(esp) = 0x1A22E22u; SPILL(); f_1A3203D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A22E25:
    TS32((uint32_t)(0x1A4F924u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A4F91Cu), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0x1A4F918u), (uint32_t)((uint32_t)0x1A5034Cu));
    eax = (uint32_t)((uint32_t)0x1A4F918u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A22E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22E50:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1A52EC0u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1A22EA5;
    goto L_1A22E60;
L_1A22E60:
    TS32((uint32_t)(0x1A52EC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1A52EC0u)) | eax), &f)));
    { uint32_t v_ = 0x1A45C30u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1A52EA4u), (uint32_t)((uint32_t)0x1A488F0u));
    TS32((uint32_t)(0x1A52EACu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52EB0u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52EB4u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52EB8u), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52EBCu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A52EA8u), (uint32_t)((uint32_t)0x19u));
    esp -= 4; M32(esp) = 0x1A22EA2u; SPILL(); f_1A3203D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A22EA5:
    TS32((uint32_t)(0x1A4F93Cu), (uint32_t)(esi));
    TS32((uint32_t)(0x1A4F934u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0x1A4F930u), (uint32_t)((uint32_t)0x1A5047Cu));
    eax = (uint32_t)((uint32_t)0x1A4F930u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1A22ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22ED0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(esi + 0x4u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1A489ACu));
    esp -= 4; M32(esp) = 0x1A22EE4u; SPILL(); f_1A22AB0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1A22EF3;
    goto L_1A22EEA;
L_1A22EEA:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A22EF0u; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1A22EF3:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A22F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1A22F10u; SPILL(); f_1A20470(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A22F62;
    goto L_1A22F17;
L_1A22F17:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A22F20u; SPILL(); f_1A22610(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(ebx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x2Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ecx + edi + 0x10u));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A22F43;
    goto L_1A22F33;
L_1A22F33:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A22F43u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A22F43:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + ecx), (uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + edi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x14u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A22F62:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A22F70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22F70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL16((uint32_t)(edi + 0xCu)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.zf) goto L_1A22FBB;
    goto L_1A22F85;
L_1A22F85:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    esp = (uint32_t)((uint32_t)(esp));
L_1A22F90:
    eax = (uint32_t)(((uint16_t)esi));
    (void)sub32(TL32((uint32_t)(edx + eax*8)), ecx, &f);
    eax = (uint32_t)((uint32_t)(edx + eax*8));
    if (f.zf) goto L_1A22FB1;
    goto L_1A22F9B;
L_1A22F9B:
    esi = (uint32_t)(TL16((uint32_t)(eax + 0x6u)));
    eax = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (!f.zf) goto L_1A22F90;
    goto L_1A22FA9;
L_1A22FA9:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A22FB1:
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_1A22FC3;
    goto L_1A22FBB;
L_1A22FBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A22FC3:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1A22FCBu; SPILL(); f_1A21720(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x10u)));
    edx = (uint32_t)(((uint16_t)esi));
    TS16((uint32_t)(eax + edx*8 + 0x6u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0x10u), (uint16_t)(((uint16_t)esi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1A22FF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A22FF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x218u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)(edi + 0xCu));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A2301Eu; SPILL(); f_1A20560(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A23043;
    goto L_1A23026;
L_1A23026:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D8u)); esp -= 4; M32(esp) = 0x1A2302Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    esp -= 4; M32(esp) = 0x1A23035u; SPILL(); f_1A26C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A4610Cu)); esp -= 4; M32(esp) = 0x1A2303Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x34u), (uint32_t)((uint32_t)0xFFFFFFFFu));
L_1A23043:
    (void)sub8(TL8((uint32_t)(edi + 0x30u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A2305C;
    goto L_1A23049;
L_1A23049:
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(edi + 0x48u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23056u; SPILL(); f_1A1F2C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(edi + 0x34u), (uint32_t)(eax));
L_1A2305C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A2306Fu; SPILL(); f_1A29D00(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A23083u; SPILL(); f_1A295B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE28u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A23096u; SPILL(); f_1A29BC0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A230A5u; SPILL(); f_1A29710(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF4u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A230BAu; SPILL(); f_1A29710(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFEAu, &f));
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFE44u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1A230F0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A230FEu; SPILL(); f_1A29710(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A23112u; SPILL(); f_1A1F8C0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x6054B50u, &f);
    if (f.zf) goto L_1A23135;
    goto L_1A2311E;
L_1A2311E:
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(dec32(esi, &f));
    M16((uint32_t)(ebp + 0xFFFFFE3Au)) = (uint16_t)(((uint16_t)edx));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFE28u)), &f);
    if ((f.cf || f.zf)) goto L_1A230F0;
    goto L_1A23130;
L_1A23130:
    goto L_1A231ED;
L_1A23135:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE44u)));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (f.zf) goto L_1A231ED;
    goto L_1A23145;
L_1A23145:
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Du));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1A2315Cu; SPILL(); f_1A31670(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x80u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)ecx), &f);
    esi = (uint32_t)(((uint16_t)esi));
    if (f.cf) goto L_1A2316E;
    goto L_1A2316C;
L_1A2316C:
    esi = (uint32_t)(ecx);
L_1A2316E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A23181u; SPILL(); f_1A298C0(c); RELOAD();
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = 0x1A48994u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + esi + 0xFFFFFF7Cu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1A2319Cu; SPILL(); f_1A24370(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1A231ED;
    goto L_1A231A3;
L_1A231A3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFF7Fu)));
    TS8((uint32_t)(edi + 0x9u), (uint8_t)((uint8_t)0x1u));
    (void)sub8(((uint8_t)eax), (uint8_t)0x32u, &f);
    if (f.zf) goto L_1A231B9;
    goto L_1A231B1;
L_1A231B1:
    (void)sub8(((uint8_t)eax), (uint8_t)0x33u, &f);
    if (!f.zf) goto L_1A231BD;
    goto L_1A231B5;
L_1A231B5:
    TS8((uint32_t)(edi + 0x58u), (uint8_t)((uint8_t)0x1u));
L_1A231B9:
    TS8((uint32_t)(edi + 0x9u), (uint8_t)((uint8_t)0x0u));
L_1A231BD:
    (void)sub8(TL8((uint32_t)(edi + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1A231ED;
    goto L_1A231C3;
L_1A231C3:
    esi = (uint32_t)((uint32_t)(edi + 0x4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = 0x1A482D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1A231DBu; SPILL(); f_1A3412B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & edx), &f);
    if (f.zf) goto L_1A231ED;
    goto L_1A231E7;
L_1A231E7:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_1A231ED:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE3Au)));
    M32((uint32_t)(ebp + 0xFFFFFE20u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A23226;
    goto L_1A231FE;
L_1A231FE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1A235C1;
    goto L_1A2320B;
L_1A2320B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A235C1;
    goto L_1A23219;
L_1A23219:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_1A235B9;
L_1A23226:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A2323Au; SPILL(); f_1A29710(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)0xCu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23252u; SPILL(); f_1A1ABC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A23276;
    goto L_1A23259;
L_1A23259:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(dec32(edx, &f));
    ecx = (uint32_t)(eax);
    if (f.sf) goto L_1A2326E;
    goto L_1A23260;
L_1A23260:
    esi = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.sf) goto L_1A23260;
    goto L_1A2326E;
L_1A2326E:
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(eax);
    goto L_1A23280;
L_1A23276:
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)((uint32_t)0x0u);
L_1A23280:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFE3Au)), &f);
    if (!f.cf) goto L_1A2338A;
    goto L_1A23299;
L_1A23299:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_1A232A2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A232B6u; SPILL(); f_1A05100(c); RELOAD();
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE79u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFE78u)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1A232D0u; SPILL(); f_1A31670(c); RELOAD();
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE64u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x104u, &f);
    if (f.cf) goto L_1A232E6;
    goto L_1A232E1;
L_1A232E1:
    eax = (uint32_t)((uint32_t)0x104u);
L_1A232E6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A232F9u; SPILL(); f_1A298C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23305u; SPILL(); f_1A242C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE2Eu));
    esp -= 4; M32(esp) = 0x1A2331Au; SPILL(); f_1A26BF0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE2Eu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE64u)));
    TS16((uint32_t)(esi + 0xFFFFFFFCu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE66u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE72u)));
    edx = (uint32_t)(add32(edx, eax, &f));
    edx = (uint32_t)((uint32_t)(edx + ecx + 0x1Eu));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    (void)sub8(TL8((uint32_t)(edi + 0x9u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A2335B;
    goto L_1A23350;
L_1A23350:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE68u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    goto L_1A2335D;
L_1A2335B:
    ecx = (uint32_t)(logic32(0, &f));
L_1A2335D:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A2336Bu; SPILL(); f_1A29710(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE24u)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE3Au)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)(eax);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1A232A2;
    goto L_1A2338A;
L_1A2338A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE20u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2358F;
    goto L_1A23397;
L_1A23397:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE20u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(edx);
    goto L_1A233C6;
L_1A233C0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE24u)));
L_1A233C6:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE22u));
    M16((uint32_t)(ebp + 0xFFFFFE58u)) = (uint16_t)(((uint16_t)eax));
    esp -= 4; M32(esp) = 0x1A233E2u; SPILL(); f_1A26BF0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0xFFFFFFFCu)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFE58u)) = (uint16_t)(((uint16_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2345A;
    goto L_1A2341A;
L_1A2341A:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2342Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1A2343Fu; SPILL(); f_1A29710(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE60u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE8u));
    esp -= 4; M32(esp) = 0x1A23458u; SPILL(); f_1A298C0(c); RELOAD();
    goto L_1A23460;
L_1A2345A:
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(edi);
L_1A23460:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE2Fu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE18u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A2347Cu; SPILL(); f_1A1FB20(c); RELOAD();
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A23483u; SPILL(); f_1A1FC10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE18u)));
    esi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0x2Cu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, esi, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(edi));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A234C5;
    goto L_1A234AB;
L_1A234AB:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE2Fu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1A234BF;
    goto L_1A234BA;
L_1A234BA:
    TS32((uint32_t)(edx + ecx), (uint32_t)(eax));
    goto L_1A234C8;
L_1A234BF:
    TS32((uint32_t)(edx + ecx + 0x4u), (uint32_t)(eax));
    goto L_1A234C8;
L_1A234C5:
    TS32((uint32_t)(ebx + 0x10u), (uint32_t)(eax));
L_1A234C8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A234D0u; SPILL(); f_1A20900(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(ebx + 0x14u)), &f)));
    esi = (uint32_t)((uint32_t)(esi + edx + 0x10u));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1A23562;
    goto L_1A234E2;
L_1A234E2:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE58u)));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A2353B;
    goto L_1A23507;
L_1A23507:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE60u)), edi, &f);
    if (f.zf) goto L_1A2353B;
    goto L_1A2350F;
L_1A2350F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2351Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE60u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23536u; SPILL(); f_1A31040(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1A2353E;
L_1A2353B:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
L_1A2353E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
L_1A23562:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE60u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1A2357C;
    goto L_1A2356C;
L_1A2356C:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A2357Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2357C:
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFE24u)), (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFE28u)), &f));
    if (!f.zf) goto L_1A233C0;
    goto L_1A2358F;
L_1A2358F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2359Bu; SPILL(); f_1A1ABE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDF0u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1A235C1;
    goto L_1A235A7;
L_1A235A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDE8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A235C1;
    goto L_1A235B1;
L_1A235B1:
    edx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
L_1A235B9:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A235C1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A235C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A235CEu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1A235E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1A235E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x240u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1A50D18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x80u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xC0000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE20u)) = (uint32_t)(ecx);
    { uint32_t t_ = TL32((uint32_t)(0x1A460F0u)); esp -= 4; M32(esp) = 0x1A23616u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE0Cu)) = (uint32_t)(edi);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_1A23636;
    goto L_1A23622;
L_1A23622:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A23630u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A23636:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A23654u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A2367B;
    goto L_1A23661;
L_1A23661:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A23667u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1A23675;
    goto L_1A2366B;
L_1A2366B:
    esi = (uint32_t)(logic32((uint32_t)(esi | esi), &f));
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(esi);
    goto L_1A2367B;
L_1A23675:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE24u)));
L_1A2367B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A23697u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE24u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A236A8;
    goto L_1A236A2;
L_1A236A2:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A236A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A236A8:
    (void)sub32(esi, (uint32_t)0x16u, &f);
    if (f.cf) goto L_1A237D5;
    goto L_1A236B1;
L_1A236B1:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFEAu, &f));
    M32((uint32_t)(ebp + 0xFFFFFE30u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE34u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE38u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE3Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE40u)) = (uint32_t)(ebx);
    M16((uint32_t)(ebp + 0xFFFFFE44u)) = (uint16_t)(((uint16_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(esi);
L_1A236E0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE1Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A236FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A2370F;
    goto L_1A23709;
L_1A23709:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A2370Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A2370F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460FCu)); esp -= 4; M32(esp) = 0x1A23727u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE20u)));
    { uint32_t v_ = 0x1A4F8D0u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23741u; SPILL(); f_1A29280(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x6054B50u, &f);
    if (f.zf) goto L_1A23761;
    goto L_1A2374D;
L_1A2374D:
    ecx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(dec32(esi, &f));
    M16((uint32_t)(ebp + 0xFFFFFE3Au)) = (uint16_t)(((uint16_t)ecx));
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFE14u)), &f);
    if ((f.cf || f.zf)) goto L_1A236E0;
    goto L_1A2375F;
L_1A2375F:
    goto L_1A237C4;
L_1A23761:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE44u)));
    (void)sub16(((uint16_t)esi), ((uint16_t)ebx), &f);
    if (f.zf) goto L_1A237C4;
    goto L_1A2376D;
L_1A2376D:
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Du));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1A23782u; SPILL(); f_1A31670(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x80u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    esi = (uint32_t)(((uint16_t)esi));
    if (f.cf) goto L_1A23794;
    goto L_1A23792;
L_1A23792:
    esi = (uint32_t)(eax);
L_1A23794:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460FCu)); esp -= 4; M32(esp) = 0x1A237ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + esi + 0xFFFFFF7Cu)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1A237C4u; SPILL(); f_1A1F5F0(c); RELOAD();
L_1A237C4:
    esi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE3Au)));
    M32((uint32_t)(ebp + 0xFFFFFE28u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1A237F1;
    goto L_1A237D5;
L_1A237D5:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D8u)); esp -= 4; M32(esp) = 0x1A237DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A237EBu; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A237F1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE40u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE1Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE1Cu)) = (uint32_t)(ebx);
    { uint32_t t_ = TL32((uint32_t)(0x1A46104u)); esp -= 4; M32(esp) = 0x1A23813u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE18u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_1A23824;
    goto L_1A2381E;
L_1A2381E:
    { uint32_t t_ = TL32((uint32_t)(0x1A460F8u)); esp -= 4; M32(esp) = 0x1A23824u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23824:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    esp -= 4; M32(esp) = 0x1A23838u; SPILL(); f_1A29D00(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE20u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f));
    edx = (uint32_t)(((uint8_t)ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    esp -= 4; M32(esp) = 0x1A23852u; SPILL(); f_1A295B0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460FCu)); esp -= 4; M32(esp) = 0x1A2386Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE3Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    esp -= 4; M32(esp) = 0x1A23882u; SPILL(); f_1A29C80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(ebx);
    (void)sub32(esi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1A23AA1;
    goto L_1A23890;
L_1A23890:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE48u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    esp -= 4; M32(esp) = 0x1A238A4u; SPILL(); f_1A05100(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE48u)), (uint32_t)0x2014B50u, &f);
    if (!f.zf) goto L_1A23AD8;
    goto L_1A238B4;
L_1A238B4:
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFE52u)), ((uint16_t)ebx), &f);
    if (!f.zf) goto L_1A23AD8;
    goto L_1A238C1;
L_1A238C1:
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE79u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFE78u)) = (uint8_t)(((uint8_t)ebx));
    esp -= 4; M32(esp) = 0x1A238D9u; SPILL(); f_1A31670(c); RELOAD();
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE64u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x103u, &f);
    if (f.cf) goto L_1A238EF;
    goto L_1A238EA;
L_1A238EA:
    eax = (uint32_t)((uint32_t)0x103u);
L_1A238EF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    esp -= 4; M32(esp) = 0x1A23902u; SPILL(); f_1A298C0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A2390Eu; SPILL(); f_1A242C0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    { uint32_t v_ = 0x1A463ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE12u));
    M16((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint16_t)(((uint16_t)edx));
    esp -= 4; M32(esp) = 0x1A2392Du; SPILL(); f_1A26BF0(c); RELOAD();
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE12u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE78u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE10u));
    M16((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE00u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE04u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1A23971u; SPILL(); f_1A26BF0(c); RELOAD();
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFE10u)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE66u)));
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFE72u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE20u)));
    M16((uint32_t)(ebp + 0xFFFFFDF0u)) = (uint16_t)(((uint16_t)edx));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE64u)));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edx + ecx + 0x1Eu));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE2Fu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE1Cu));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A239CEu; SPILL(); f_1A1FB20(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A239D5u; SPILL(); f_1A1FC10(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)(uint32_t)0x2Cu; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(ebx));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1A23A16;
    goto L_1A239FD;
L_1A239FD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)(uint32_t)0x2Cu; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFE2Fu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A23A10;
    goto L_1A23A0B;
L_1A23A0B:
    TS32((uint32_t)(edx + ecx), (uint32_t)(eax));
    goto L_1A23A19;
L_1A23A10:
    TS32((uint32_t)(edx + ecx + 0x4u), (uint32_t)(eax));
    goto L_1A23A19;
L_1A23A16:
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
L_1A23A19:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1A23A21u; SPILL(); f_1A20900(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x14u)), &f)));
    ecx = (uint32_t)((uint32_t)(edi + edx + 0x10u));
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_1A23A3B;
    goto L_1A23A2F;
L_1A23A2F:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1A23A3Bu; SPILL(); f_1A1F4F0(c); RELOAD();
L_1A23A3B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE20u)));
    (void)sub8(TL8((uint32_t)(ecx + 0x9u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1A23A58;
    goto L_1A23A46;
L_1A23A46:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE68u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE66u)));
    eax = (uint32_t)(add32(eax, edx, &f));
    goto L_1A23A5A;
L_1A23A58:
    eax = (uint32_t)(logic32(0, &f));
L_1A23A5A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    esp -= 4; M32(esp) = 0x1A23A68u; SPILL(); f_1A29710(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDF8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A23A82;
    goto L_1A23A72;
L_1A23A72:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23A82u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23A82:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE14u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE28u)), &f);
    if ((f.sf != f.of)) goto L_1A23890;
    goto L_1A23AA1;
L_1A23AA1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDC8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A23AC3;
    goto L_1A23AA9;
L_1A23AA9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A23AC3;
    goto L_1A23AB3;
L_1A23AB3:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23AC3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23AC3:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1A23AD2u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1A23AD8:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1A460D8u)); esp -= 4; M32(esp) = 0x1A23ADFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFDC8u)), ebx, &f);
    if ((f.sf != f.of)) goto L_1A23B01;
    goto L_1A23AE7;
L_1A23AE7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFDC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1A23B01;
    goto L_1A23AF1;
L_1A23AF1:
    ecx = (uint32_t)(TL32((uint32_t)(0x1A46250u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1A23B01u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1A23B01:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1A23B10u; SPILL(); f_1A3102C(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

