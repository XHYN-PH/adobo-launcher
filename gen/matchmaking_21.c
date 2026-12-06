#include "funcs_matchmaking.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2B45F48(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B45F48:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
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
    esp -= 4; M32(esp) = 0x2B45F80u; SPILL(); f_2B45FF1(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B45F97;
    goto L_2B45F8A;
L_2B45F8A:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_2B45FC7;
L_2B45F97:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B45FA4u; SPILL(); f_2B4A9C5(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2B45FB1;
    goto L_2B45FAC;
L_2B45FAC:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B45FB6;
    goto L_2B45FB1;
L_2B45FB1:
    ebx = (uint32_t)((uint32_t)0x80u);
L_2B45FB6:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B45FC1;
    goto L_2B45FBC;
L_2B45FBC:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2B45FC7;
    goto L_2B45FC1;
L_2B45FC1:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_2B45FC7:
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
    esp -= 4; M32(esp) = 0x2B45FEFu; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B45FF1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B45FF1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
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
    if (!f.zf) goto L_2B46052;
    goto L_2B4603B;
L_2B4603B:
    esp -= 4; M32(esp) = 0x2B46040u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B4604Bu; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B466F1;
L_2B46052:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2B4605D:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if (f.zf) goto L_2B46074;
    goto L_2B46065;
L_2B46065:
    (void)sub32(eax, (uint32_t)0x9u, &f);
    if (f.zf) goto L_2B46074;
    goto L_2B4606A;
L_2B4606A:
    (void)sub32(eax, (uint32_t)0xAu, &f);
    if (f.zf) goto L_2B46074;
    goto L_2B4606F;
L_2B4606F:
    (void)sub32(eax, (uint32_t)0xDu, &f);
    if (!f.zf) goto L_2B46078;
    goto L_2B46074;
L_2B46074:
    edx = (uint32_t)(add32(edx, esi, &f));
    goto L_2B4605D;
L_2B46078:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B4607B:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2B462E1;
    goto L_2B46089;
L_2B46089:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2B46701u)); goto L_dispatch; }
L_2B46090:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2B460A0;
    goto L_2B46099;
L_2B46099:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2B4609B:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, esi, &f));
    goto L_2B4607B;
L_2B460A0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2B460B9;
    goto L_2B460B4;
L_2B460B4:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2B460B6:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4607B;
L_2B460B9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2B460DA;
    goto L_2B460BE;
L_2B460BE:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_2B460CF;
    goto L_2B460C2;
L_2B460C2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B46287;
    goto L_2B460CB;
L_2B460CB:
    ecx = (uint32_t)(edi);
    goto L_2B4607B;
L_2B460CF:
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_2B4607B;
L_2B460DA:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)(esi);
    goto L_2B4607B;
L_2B460E2:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B46099;
    goto L_2B460EE;
L_2B460EE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_2B46106;
    goto L_2B46102;
L_2B46102:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2B460B6;
L_2B46106:
    (void)sub32(eax, (uint32_t)0x2Bu, &f);
    if (f.zf) goto L_2B46131;
    goto L_2B4610B;
L_2B4610B:
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.zf) goto L_2B46131;
    goto L_2B46110;
L_2B46110:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B460CB;
    goto L_2B46114;
L_2B46114:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B46287;
    goto L_2B4611D;
L_2B4611D:
    (void)sub32(eax, (uint32_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B4612D;
    goto L_2B46122;
L_2B46122:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF9Cu, &f));
    (void)sub32(eax, edi, &f);
    if ((!f.cf && !f.zf)) goto L_2B46287;
    goto L_2B4612D;
L_2B4612D:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2B460B6;
L_2B46131:
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2B460B6;
L_2B4613A:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B46099;
    goto L_2B46147;
L_2B46147:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2B460B4;
    goto L_2B4615F;
L_2B4615F:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B460CB;
    goto L_2B46167;
L_2B46167:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2B462B0;
L_2B4616F:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    goto L_2B46197;
L_2B46174:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2B4619C;
    goto L_2B4617A;
L_2B4617A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2B4618F;
    goto L_2B46180;
L_2B46180:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
    goto L_2B46192;
L_2B4618F:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2B46192:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2B46197:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_2B46174;
    goto L_2B4619C;
L_2B4619C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    eax = (uint32_t)(((uint16_t)eax));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2B46102;
    goto L_2B461B7;
L_2B461B7:
    (void)sub32(eax, (uint32_t)0x2Bu, &f);
    if (f.zf) goto L_2B46131;
    goto L_2B461C0;
L_2B461C0:
    (void)sub32(eax, (uint32_t)0x2Du, &f);
    if (f.zf) goto L_2B46131;
    goto L_2B461C9;
L_2B461C9:
    goto L_2B46114;
L_2B461CE:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    if (!f.zf) goto L_2B4620C;
    goto L_2B461DA;
L_2B461DA:
    goto L_2B461E4;
L_2B461DC:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2B461E4:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B461DC;
    goto L_2B461E9;
L_2B461E9:
    goto L_2B4620C;
L_2B461EB:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2B46211;
    goto L_2B461F1;
L_2B461F1:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2B46207;
    goto L_2B461F7;
L_2B461F7:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)eax)));
L_2B46207:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2B4620C:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_2B461EB;
    goto L_2B46211;
L_2B46211:
    eax = (uint32_t)(((uint16_t)eax));
    goto L_2B461B7;
L_2B46216:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFD0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(edi);
    (void)sub16(((uint16_t)eax), (uint16_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2B46167;
    goto L_2B46226;
L_2B46226:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2B4609B;
L_2B4622D:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2B46243;
    goto L_2B4623C;
L_2B4623C:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2B4609B;
L_2B46243:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2B46268;
    goto L_2B46248;
L_2B46248:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_2B4625C;
    goto L_2B4624C;
L_2B4624C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2B4624F:
    if (!f.zf) goto L_2B46167;
    goto L_2B46255;
L_2B46255:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2B460B6;
L_2B4625C:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B4607B;
L_2B46268:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2B460B6;
L_2B4626F:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    goto L_2B46279;
L_2B46274:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2B46279:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (f.zf) goto L_2B46274;
    goto L_2B4627E;
L_2B4627E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFCFu, &f));
    (void)sub16(((uint16_t)eax), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B4623C;
    goto L_2B46287;
L_2B46287:
    edx = (uint32_t)(sub32(edx, esi, &f));
    goto L_2B462B0;
L_2B4628B:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub16(((uint16_t)ecx), (uint16_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B4623C;
    goto L_2B46294;
L_2B46294:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    goto L_2B4624F;
L_2B46299:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B462DC;
    goto L_2B4629F;
L_2B4629F:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2B46268;
    goto L_2B462AA;
L_2B462AA:
    eax = (uint32_t)(sub32(eax, esi, &f));
    if (f.zf) goto L_2B4625C;
    goto L_2B462AE;
L_2B462AE:
    edx = (uint32_t)(ecx);
L_2B462B0:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_2B466AA;
    goto L_2B462BF;
L_2B462BF:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2B4633A;
    goto L_2B462C7;
L_2B462C7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2B462D0;
    goto L_2B462CD;
L_2B462CD:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_2B462D0:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    goto L_2B4633D;
L_2B462DC:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(sub32(edx, esi, &f));
L_2B462E1:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2B4607B;
    goto L_2B462EA;
L_2B462EA:
    goto L_2B462B0;
L_2B462EC:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(edi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2B46310;
L_2B462F3:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2B4631C;
    goto L_2B462F9;
L_2B462F9:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + edi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46317;
    goto L_2B4630B;
L_2B4630B:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2B46310:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_2B462F3;
    goto L_2B46315;
L_2B46315:
    goto L_2B4631C;
L_2B46317:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2B4631C:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    goto L_2B46330;
L_2B46321:
    (void)sub16(((uint16_t)eax), (uint16_t)0x39u, &f);
    if ((!f.cf && !f.zf)) goto L_2B46287;
    goto L_2B4632B;
L_2B4632B:
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    edx = (uint32_t)(add32(edx, esi, &f));
L_2B46330:
    (void)sub16(((uint16_t)eax), ((uint16_t)ebx), &f);
    if (!f.cf) goto L_2B46321;
    goto L_2B46335;
L_2B46335:
    goto L_2B46287;
L_2B4633A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
L_2B4633D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2B466D1;
    goto L_2B46347;
L_2B46347:
    goto L_2B4634F;
L_2B46349:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2B4634F:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B46349;
    goto L_2B46355;
L_2B46355:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B46365u; SPILL(); f_2B4B467(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), edx, &f);
    if ((f.sf == f.of)) goto L_2B46374;
    goto L_2B46372;
L_2B46372:
    eax = (uint32_t)(neg32(eax, &f));
L_2B46374:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2B4637F;
    goto L_2B4637C;
L_2B4637C:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_2B4637F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), edx, &f);
    if (!f.zf) goto L_2B46387;
    goto L_2B46384;
L_2B46384:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_2B46387:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B466B3;
    goto L_2B46392;
L_2B46392:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_2B466CA;
    goto L_2B4639D;
L_2B4639D:
    ecx = (uint32_t)((uint32_t)0x2B68610u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B46698;
    goto L_2B463B0;
L_2B463B0:
    if ((f.sf == f.of)) goto L_2B463BF;
    goto L_2B463B2;
L_2B463B2:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x2B68770u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2B463BF:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2B463CA;
    goto L_2B463C4;
L_2B463C4:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_2B463CA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2B46698;
    goto L_2B463D3;
L_2B463D3:
    goto L_2B463DA;
L_2B463D5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    edx = (uint32_t)(logic32(0, &f));
L_2B463DA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B4668E;
    goto L_2B463F2;
L_2B463F2:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2B46410;
    goto L_2B46402;
L_2B46402:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2B46410:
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
    if (!f.cf) goto L_2B46670;
    goto L_2B46450;
L_2B46450:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2B46670;
    goto L_2B46459;
L_2B46459:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2B46670;
    goto L_2B46467;
L_2B46467:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2B4647E;
    goto L_2B46471;
L_2B46471:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_2B4668B;
L_2B4647E:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2B464A4;
    goto L_2B46485;
L_2B46485:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2B464A4;
    goto L_2B4648F;
L_2B4648F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2B464A4;
    goto L_2B46494;
L_2B46494:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2B464A4;
    goto L_2B46499;
L_2B46499:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_2B4668E;
L_2B464A4:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2B464CA;
    goto L_2B464A9;
L_2B464A9:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2B464CA;
    goto L_2B464B3;
L_2B464B3:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2B464CA;
    goto L_2B464B8;
L_2B464B8:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2B464CA;
    goto L_2B464BC;
L_2B464BC:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_2B4668E;
L_2B464CA:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x5u);
L_2B464D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B46538;
    goto L_2B464E6;
L_2B464E6:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_2B464F3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2B46514;
    goto L_2B46510;
L_2B46510:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2B4651B;
    goto L_2B46514;
L_2B46514:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)((uint32_t)0x1u);
L_2B4651B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2B46527;
    goto L_2B46524;
L_2B46524:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2B46527:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B464F3;
    goto L_2B46538;
L_2B46538:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B464D7;
    goto L_2B46547;
L_2B46547:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B46589;
    goto L_2B46552;
L_2B46552:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B46584;
    goto L_2B46559;
L_2B46559:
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
    if ((!f.zf && f.sf == f.of)) goto L_2B46552;
    goto L_2B46584;
L_2B46584:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B465D6;
    goto L_2B46589;
L_2B46589:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2B465D6;
    goto L_2B46594;
L_2B46594:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2B4659D:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B465A6;
    goto L_2B465A3;
L_2B465A3:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
L_2B465A6:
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
    if (!f.zf) goto L_2B4659D;
    goto L_2B465CC;
L_2B465CC:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), esi, &f);
    if (f.zf) goto L_2B465D6;
    goto L_2B465D1;
L_2B465D1:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_2B465D6:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2B465F2;
    goto L_2B465E1;
L_2B465E1:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2B46626;
    goto L_2B465F2;
L_2B465F2:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B46623;
    goto L_2B465F8;
L_2B465F8:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B4661E;
    goto L_2B46602;
L_2B46602:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B46618;
    goto L_2B46611;
L_2B46611:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B46626;
L_2B46618:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_2B46626;
L_2B4661E:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_2B46626;
L_2B46623:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_2B46626:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2B46653;
    goto L_2B46630;
L_2B46630:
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
    goto L_2B4668E;
L_2B46653:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFFB4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_2B4668E;
L_2B46670:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_2B4668B:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_2B4668E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B463D5;
    goto L_2B46698;
L_2B46698:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2B466D9;
L_2B466AA:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x4u);
    goto L_2B466D1;
L_2B466B3:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x2u);
    goto L_2B466D9;
L_2B466CA:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x1u);
L_2B466D1:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2B466D9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B466F1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B466FCu; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B45FF1u: goto L_2B45FF1; case 0x2B4603Bu: goto L_2B4603B; case 0x2B46052u: goto L_2B46052; case 0x2B4605Du: goto L_2B4605D; case 0x2B46065u: goto L_2B46065; case 0x2B4606Au: goto L_2B4606A; case 0x2B4606Fu: goto L_2B4606F; case 0x2B46074u: goto L_2B46074; case 0x2B46078u: goto L_2B46078; case 0x2B4607Bu: goto L_2B4607B; case 0x2B46089u: goto L_2B46089; case 0x2B46090u: goto L_2B46090; case 0x2B46099u: goto L_2B46099; case 0x2B4609Bu: goto L_2B4609B; case 0x2B460A0u: goto L_2B460A0; case 0x2B460B4u: goto L_2B460B4; case 0x2B460B6u: goto L_2B460B6; case 0x2B460B9u: goto L_2B460B9; case 0x2B460BEu: goto L_2B460BE; case 0x2B460C2u: goto L_2B460C2; case 0x2B460CBu: goto L_2B460CB; case 0x2B460CFu: goto L_2B460CF; case 0x2B460DAu: goto L_2B460DA; case 0x2B460E2u: goto L_2B460E2; case 0x2B460EEu: goto L_2B460EE; case 0x2B46102u: goto L_2B46102; case 0x2B46106u: goto L_2B46106; case 0x2B4610Bu: goto L_2B4610B; case 0x2B46110u: goto L_2B46110; case 0x2B46114u: goto L_2B46114; case 0x2B4611Du: goto L_2B4611D; case 0x2B46122u: goto L_2B46122; case 0x2B4612Du: goto L_2B4612D; case 0x2B46131u: goto L_2B46131; case 0x2B4613Au: goto L_2B4613A; case 0x2B46147u: goto L_2B46147; case 0x2B4615Fu: goto L_2B4615F; case 0x2B46167u: goto L_2B46167; case 0x2B4616Fu: goto L_2B4616F; case 0x2B46174u: goto L_2B46174; case 0x2B4617Au: goto L_2B4617A; case 0x2B46180u: goto L_2B46180; case 0x2B4618Fu: goto L_2B4618F; case 0x2B46192u: goto L_2B46192; case 0x2B46197u: goto L_2B46197; case 0x2B4619Cu: goto L_2B4619C; case 0x2B461B7u: goto L_2B461B7; case 0x2B461C0u: goto L_2B461C0; case 0x2B461C9u: goto L_2B461C9; case 0x2B461CEu: goto L_2B461CE; case 0x2B461DAu: goto L_2B461DA; case 0x2B461DCu: goto L_2B461DC; case 0x2B461E4u: goto L_2B461E4; case 0x2B461E9u: goto L_2B461E9; case 0x2B461EBu: goto L_2B461EB; case 0x2B461F1u: goto L_2B461F1; case 0x2B461F7u: goto L_2B461F7; case 0x2B46207u: goto L_2B46207; case 0x2B4620Cu: goto L_2B4620C; case 0x2B46211u: goto L_2B46211; case 0x2B46216u: goto L_2B46216; case 0x2B46226u: goto L_2B46226; case 0x2B4622Du: goto L_2B4622D; case 0x2B4623Cu: goto L_2B4623C; case 0x2B46243u: goto L_2B46243; case 0x2B46248u: goto L_2B46248; case 0x2B4624Cu: goto L_2B4624C; case 0x2B4624Fu: goto L_2B4624F; case 0x2B46255u: goto L_2B46255; case 0x2B4625Cu: goto L_2B4625C; case 0x2B46268u: goto L_2B46268; case 0x2B4626Fu: goto L_2B4626F; case 0x2B46274u: goto L_2B46274; case 0x2B46279u: goto L_2B46279; case 0x2B4627Eu: goto L_2B4627E; case 0x2B46287u: goto L_2B46287; case 0x2B4628Bu: goto L_2B4628B; case 0x2B46294u: goto L_2B46294; case 0x2B46299u: goto L_2B46299; case 0x2B4629Fu: goto L_2B4629F; case 0x2B462AAu: goto L_2B462AA; case 0x2B462AEu: goto L_2B462AE; case 0x2B462B0u: goto L_2B462B0; case 0x2B462BFu: goto L_2B462BF; case 0x2B462C7u: goto L_2B462C7; case 0x2B462CDu: goto L_2B462CD; case 0x2B462D0u: goto L_2B462D0; case 0x2B462DCu: goto L_2B462DC; case 0x2B462E1u: goto L_2B462E1; case 0x2B462EAu: goto L_2B462EA; case 0x2B462ECu: goto L_2B462EC; case 0x2B462F3u: goto L_2B462F3; case 0x2B462F9u: goto L_2B462F9; case 0x2B4630Bu: goto L_2B4630B; case 0x2B46310u: goto L_2B46310; case 0x2B46315u: goto L_2B46315; case 0x2B46317u: goto L_2B46317; case 0x2B4631Cu: goto L_2B4631C; case 0x2B46321u: goto L_2B46321; case 0x2B4632Bu: goto L_2B4632B; case 0x2B46330u: goto L_2B46330; case 0x2B46335u: goto L_2B46335; case 0x2B4633Au: goto L_2B4633A; case 0x2B4633Du: goto L_2B4633D; case 0x2B46347u: goto L_2B46347; case 0x2B46349u: goto L_2B46349; case 0x2B4634Fu: goto L_2B4634F; case 0x2B46355u: goto L_2B46355; case 0x2B46372u: goto L_2B46372; case 0x2B46374u: goto L_2B46374; case 0x2B4637Cu: goto L_2B4637C; case 0x2B4637Fu: goto L_2B4637F; case 0x2B46384u: goto L_2B46384; case 0x2B46387u: goto L_2B46387; case 0x2B46392u: goto L_2B46392; case 0x2B4639Du: goto L_2B4639D; case 0x2B463B0u: goto L_2B463B0; case 0x2B463B2u: goto L_2B463B2; case 0x2B463BFu: goto L_2B463BF; case 0x2B463C4u: goto L_2B463C4; case 0x2B463CAu: goto L_2B463CA; case 0x2B463D3u: goto L_2B463D3; case 0x2B463D5u: goto L_2B463D5; case 0x2B463DAu: goto L_2B463DA; case 0x2B463F2u: goto L_2B463F2; case 0x2B46402u: goto L_2B46402; case 0x2B46410u: goto L_2B46410; case 0x2B46450u: goto L_2B46450; case 0x2B46459u: goto L_2B46459; case 0x2B46467u: goto L_2B46467; case 0x2B46471u: goto L_2B46471; case 0x2B4647Eu: goto L_2B4647E; case 0x2B46485u: goto L_2B46485; case 0x2B4648Fu: goto L_2B4648F; case 0x2B46494u: goto L_2B46494; case 0x2B46499u: goto L_2B46499; case 0x2B464A4u: goto L_2B464A4; case 0x2B464A9u: goto L_2B464A9; case 0x2B464B3u: goto L_2B464B3; case 0x2B464B8u: goto L_2B464B8; case 0x2B464BCu: goto L_2B464BC; case 0x2B464CAu: goto L_2B464CA; case 0x2B464D7u: goto L_2B464D7; case 0x2B464E6u: goto L_2B464E6; case 0x2B464F3u: goto L_2B464F3; case 0x2B46510u: goto L_2B46510; case 0x2B46514u: goto L_2B46514; case 0x2B4651Bu: goto L_2B4651B; case 0x2B46524u: goto L_2B46524; case 0x2B46527u: goto L_2B46527; case 0x2B46538u: goto L_2B46538; case 0x2B46547u: goto L_2B46547; case 0x2B46552u: goto L_2B46552; case 0x2B46559u: goto L_2B46559; case 0x2B46584u: goto L_2B46584; case 0x2B46589u: goto L_2B46589; case 0x2B46594u: goto L_2B46594; case 0x2B4659Du: goto L_2B4659D; case 0x2B465A3u: goto L_2B465A3; case 0x2B465A6u: goto L_2B465A6; case 0x2B465CCu: goto L_2B465CC; case 0x2B465D1u: goto L_2B465D1; case 0x2B465D6u: goto L_2B465D6; case 0x2B465E1u: goto L_2B465E1; case 0x2B465F2u: goto L_2B465F2; case 0x2B465F8u: goto L_2B465F8; case 0x2B46602u: goto L_2B46602; case 0x2B46611u: goto L_2B46611; case 0x2B46618u: goto L_2B46618; case 0x2B4661Eu: goto L_2B4661E; case 0x2B46623u: goto L_2B46623; case 0x2B46626u: goto L_2B46626; case 0x2B46630u: goto L_2B46630; case 0x2B46653u: goto L_2B46653; case 0x2B46670u: goto L_2B46670; case 0x2B4668Bu: goto L_2B4668B; case 0x2B4668Eu: goto L_2B4668E; case 0x2B46698u: goto L_2B46698; case 0x2B466AAu: goto L_2B466AA; case 0x2B466B3u: goto L_2B466B3; case 0x2B466CAu: goto L_2B466CA; case 0x2B466D1u: goto L_2B466D1; case 0x2B466D9u: goto L_2B466D9; case 0x2B466F1u: goto L_2B466F1; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B46731(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B46731:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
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
    esp -= 4; M32(esp) = 0x2B46769u; SPILL(); f_2B467D8(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_2B46780;
    goto L_2B46773;
L_2B46773:
    ebx = (uint32_t)((uint32_t)0x200u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    goto L_2B467B0;
L_2B46780:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4678Du; SPILL(); f_2B4A9C5(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2B4679A;
    goto L_2B46795;
L_2B46795:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B4679F;
    goto L_2B4679A;
L_2B4679A:
    ebx = (uint32_t)((uint32_t)0x80u);
L_2B4679F:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B467AA;
    goto L_2B467A5;
L_2B467A5:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2B467B0;
    goto L_2B467AA;
L_2B467AA:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x100u), &f));
L_2B467B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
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
    esp -= 4; M32(esp) = 0x2B467D6u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B467D8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B467D8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), ecx, &f);
    if (!f.zf) goto L_2B46837;
    goto L_2B46820;
L_2B46820:
    esp -= 4; M32(esp) = 0x2B46825u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B46830u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B46E73;
L_2B46837:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
L_2B4683D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)sub8(((uint8_t)eax), (uint8_t)0x20u, &f);
    if (f.zf) goto L_2B4684F;
    goto L_2B46843;
L_2B46843:
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if (f.zf) goto L_2B4684F;
    goto L_2B46847;
L_2B46847:
    (void)sub8(((uint8_t)eax), (uint8_t)0xAu, &f);
    if (f.zf) goto L_2B4684F;
    goto L_2B4684B;
L_2B4684B:
    (void)sub8(((uint8_t)eax), (uint8_t)0xDu, &f);
    if (!f.zf) goto L_2B46852;
    goto L_2B4684F;
L_2B4684F:
    edx = (uint32_t)(inc32(edx, &f));
    goto L_2B4683D;
L_2B46852:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x30u);
L_2B46855:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(ecx, (uint32_t)0xBu, &f);
    if ((!f.cf && !f.zf)) goto L_2B46A7D;
    goto L_2B46861;
L_2B46861:
    { jt_ = TL32((uint32_t)(ecx*4 + 0x2B46E84u)); goto L_dispatch; }
L_2B46868:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2B46876;
    goto L_2B46870;
L_2B46870:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2B46872:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2B46855;
L_2B46876:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2B4688C;
    goto L_2B46887;
L_2B46887:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
L_2B46889:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B46855;
L_2B4688C:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2B468B1;
    goto L_2B46894;
L_2B46894:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B468A5;
    goto L_2B46898;
L_2B46898:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    if (!f.zf) goto L_2B46A1D;
    goto L_2B468A1;
L_2B468A1:
    ecx = (uint32_t)(esi);
    goto L_2B46855;
L_2B468A5:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x8000u);
    goto L_2B46855;
L_2B468B1:
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)) & (uint32_t)0x0u), &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B46855;
L_2B468BA:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B46870;
    goto L_2B468C5;
L_2B468C5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_2B468DA;
    goto L_2B468D6;
L_2B468D6:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2B46889;
L_2B468DA:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2B46900;
    goto L_2B468DE;
L_2B468DE:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2B46900;
    goto L_2B468E2;
L_2B468E2:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B468A1;
    goto L_2B468E6;
L_2B468E6:
    (void)sub8(((uint8_t)eax), (uint8_t)0x43u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B46A1D;
    goto L_2B468EE;
L_2B468EE:
    (void)sub8(((uint8_t)eax), (uint8_t)0x45u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B468FC;
    goto L_2B468F2;
L_2B468F2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x64u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x1u, &f);
    if ((!f.cf && !f.zf)) goto L_2B46A1D;
    goto L_2B468FC;
L_2B468FC:
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    goto L_2B46889;
L_2B46900:
    edx = (uint32_t)(dec32(edx, &f));
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    goto L_2B46889;
L_2B46905:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B46870;
    goto L_2B46911;
L_2B46911:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2B46887;
    goto L_2B46926;
L_2B46926:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B468A1;
    goto L_2B4692E;
L_2B4692E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_2B46A46;
L_2B46936:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    goto L_2B46955;
L_2B4693B:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46959;
    goto L_2B4693F;
L_2B4693F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2B4694F;
    goto L_2B46945;
L_2B46945:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_2B46952;
L_2B4694F:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2B46952:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2B46955:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2B4693B;
    goto L_2B46959;
L_2B46959:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(ecx)), &f);
    if (f.zf) goto L_2B468D6;
    goto L_2B4696E;
L_2B4696E:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Bu, &f);
    if (f.zf) goto L_2B46900;
    goto L_2B46972;
L_2B46972:
    (void)sub8(((uint8_t)eax), (uint8_t)0x2Du, &f);
    if (f.zf) goto L_2B46900;
    goto L_2B46976;
L_2B46976:
    goto L_2B468E6;
L_2B4697B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    if (!f.zf) goto L_2B469AD;
    goto L_2B46987;
L_2B46987:
    goto L_2B4698F;
L_2B46989:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2B4698F:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B46989;
    goto L_2B46993;
L_2B46993:
    goto L_2B469AD;
L_2B46995:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4696E;
    goto L_2B46999;
L_2B46999:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x19u, &f);
    if (!f.cf) goto L_2B469AA;
    goto L_2B4699F;
L_2B4699F:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    TS8((uint32_t)(edi), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2B469AA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2B469AD:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2B46995;
    goto L_2B469B1;
L_2B469B1:
    goto L_2B4696E;
L_2B469B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), ((uint8_t)ebx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(esi);
    (void)sub8(((uint8_t)eax), (uint8_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_2B4692E;
    goto L_2B469C0;
L_2B469C0:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2B46872;
L_2B469C7:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFEu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((!f.cf && !f.zf)) goto L_2B469DC;
    goto L_2B469D5;
L_2B469D5:
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    goto L_2B46872;
L_2B469DC:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    if (f.zf) goto L_2B46A04;
    goto L_2B469E4;
L_2B469E4:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B469F8;
    goto L_2B469E8;
L_2B469E8:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
L_2B469EB:
    if (!f.zf) goto L_2B4692E;
    goto L_2B469F1;
L_2B469F1:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    goto L_2B46889;
L_2B469F8:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)) | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B46855;
L_2B46A04:
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    goto L_2B46889;
L_2B46A0B:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    goto L_2B46A13;
L_2B46A10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2B46A13:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B46A10;
    goto L_2B46A17;
L_2B46A17:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)eax), (uint8_t)0x31u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B469D5;
    goto L_2B46A1D;
L_2B46A1D:
    edx = (uint32_t)(dec32(edx, &f));
    goto L_2B46A46;
L_2B46A20:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFCFu));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x8u, &f);
    if ((f.cf || f.zf)) goto L_2B469D5;
    goto L_2B46A28;
L_2B46A28:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    goto L_2B469EB;
L_2B46A2C:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B46A79;
    goto L_2B46A32;
L_2B46A32:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2Bu, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(ecx);
    if (f.zf) goto L_2B46A04;
    goto L_2B46A40;
L_2B46A40:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B469F8;
    goto L_2B46A44;
L_2B46A44:
    edx = (uint32_t)(ecx);
L_2B46A46:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_2B46E2D;
    goto L_2B46A55;
L_2B46A55:
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), eax, &f);
    if ((f.cf || f.zf)) goto L_2B46A6D;
    goto L_2B46A5D;
L_2B46A5D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), (uint8_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_2B46A66;
    goto L_2B46A63;
L_2B46A63:
    M8((uint32_t)(ebp + 0xFFFFFFF7u)) = (uint8_t)(inc8(M8((uint32_t)(ebp + 0xFFFFFFF7u)), &f));
L_2B46A66:
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
L_2B46A6D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_2B46E54;
    goto L_2B46A77;
L_2B46A77:
    goto L_2B46AD2;
L_2B46A79:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(dec32(edx, &f));
L_2B46A7D:
    (void)sub32(ecx, (uint32_t)0xAu, &f);
    if (!f.zf) goto L_2B46855;
    goto L_2B46A86;
L_2B46A86:
    goto L_2B46A46;
L_2B46A88:
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(esi);
    ecx = (uint32_t)(logic32(0, &f));
    goto L_2B46AA8;
L_2B46A8F:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46AB3;
    goto L_2B46A93;
L_2B46A93:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xAu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)((uint32_t)(int8_t)((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(ecx + esi + 0xFFFFFFD0u));
    (void)sub32(ecx, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46AAE;
    goto L_2B46AA5;
L_2B46AA5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2B46AA8:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2B46A8F;
    goto L_2B46AAC;
L_2B46AAC:
    goto L_2B46AB3;
L_2B46AAE:
    ecx = (uint32_t)((uint32_t)0x1451u);
L_2B46AB3:
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ecx);
    goto L_2B46AC3;
L_2B46AB8:
    (void)sub8(((uint8_t)eax), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46A1D;
    goto L_2B46AC0;
L_2B46AC0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
L_2B46AC3:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((f.sf == f.of)) goto L_2B46AB8;
    goto L_2B46AC7;
L_2B46AC7:
    goto L_2B46A1D;
L_2B46ACC:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2B46AD2:
    edi = (uint32_t)(dec32(edi, &f));
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B46ACC;
    goto L_2B46AD8;
L_2B46AD8:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B46AE8u; SPILL(); f_2B4B467(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    edx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF98u)), edx, &f);
    if ((f.sf == f.of)) goto L_2B46AF7;
    goto L_2B46AF5;
L_2B46AF5:
    eax = (uint32_t)(neg32(eax, &f));
L_2B46AF7:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), edx, &f);
    if (!f.zf) goto L_2B46B02;
    goto L_2B46AFF;
L_2B46AFF:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x18u)), &f));
L_2B46B02:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), edx, &f);
    if (!f.zf) goto L_2B46B0A;
    goto L_2B46B07;
L_2B46B07:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(ebp + 0x1Cu)), &f));
L_2B46B0A:
    (void)sub32(eax, (uint32_t)0x1450u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46E36;
    goto L_2B46B15;
L_2B46B15:
    (void)sub32(eax, (uint32_t)0xFFFFEBB0u, &f);
    if ((f.sf != f.of)) goto L_2B46E4D;
    goto L_2B46B20;
L_2B46B20:
    ecx = (uint32_t)((uint32_t)0x2B68610u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B46E1B;
    goto L_2B46B33;
L_2B46B33:
    if ((f.sf == f.of)) goto L_2B46B42;
    goto L_2B46B35;
L_2B46B35:
    eax = (uint32_t)(neg32(eax, &f));
    ecx = (uint32_t)((uint32_t)0x2B68770u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
L_2B46B42:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (!f.zf) goto L_2B46B4D;
    goto L_2B46B47;
L_2B46B47:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
L_2B46B4D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), edx, &f);
    if (f.zf) goto L_2B46E1B;
    goto L_2B46B56;
L_2B46B56:
    goto L_2B46B5D;
L_2B46B58:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    edx = (uint32_t)(logic32(0, &f));
L_2B46B5D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint8_t)0x3u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x54u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(ecx);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_2B46E11;
    goto L_2B46B75;
L_2B46B75:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xCu; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)((uint32_t)(ecx + eax));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(ebx)), ((uint16_t)eax), &f);
    if (f.cf) goto L_2B46B93;
    goto L_2B46B85;
L_2B46B85:
    esi = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFBAu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBAu)), &f));
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
L_2B46B93:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCEu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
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
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(esi);
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub16(((uint16_t)edx), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2B46DF3;
    goto L_2B46BD3;
L_2B46BD3:
    (void)sub16(((uint16_t)eax), ((uint16_t)edi), &f);
    if (!f.cf) goto L_2B46DF3;
    goto L_2B46BDC;
L_2B46BDC:
    edi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edi), &f);
    if ((!f.cf && !f.zf)) goto L_2B46DF3;
    goto L_2B46BEA;
L_2B46BEA:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_2B46C01;
    goto L_2B46BF4;
L_2B46BF4:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    goto L_2B46E0E;
L_2B46C01:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2B46C27;
    goto L_2B46C08;
L_2B46C08:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2B46C27;
    goto L_2B46C12;
L_2B46C12:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_2B46C27;
    goto L_2B46C17;
L_2B46C17:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC4u)), esi, &f);
    if (!f.zf) goto L_2B46C27;
    goto L_2B46C1C;
L_2B46C1C:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)eax));
    goto L_2B46E11;
L_2B46C27:
    (void)sub16(((uint16_t)eax), ((uint16_t)esi), &f);
    if (!f.zf) goto L_2B46C4D;
    goto L_2B46C2C;
L_2B46C2C:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(ebx + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_2B46C4D;
    goto L_2B46C36;
L_2B46C36:
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), esi, &f);
    if (!f.zf) goto L_2B46C4D;
    goto L_2B46C3B;
L_2B46C3B:
    (void)sub32(TL32((uint32_t)(ebx)), esi, &f);
    if (!f.zf) goto L_2B46C4D;
    goto L_2B46C3F;
L_2B46C3F:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(esi);
    goto L_2B46E11;
L_2B46C4D:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x5u);
L_2B46C5A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B46CBB;
    goto L_2B46C69;
L_2B46C69:
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFC4u));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
L_2B46C76:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    edx = (uint32_t)(TL16((uint32_t)(edx)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    esi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(esi, edx, &f);
    if (f.cf) goto L_2B46C97;
    goto L_2B46C93;
L_2B46C93:
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_2B46C9E;
    goto L_2B46C97;
L_2B46C97:
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)((uint32_t)0x1u);
L_2B46C9E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(esi));
    if (f.zf) goto L_2B46CAA;
    goto L_2B46CA7;
L_2B46CA7:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_2B46CAA:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF9Cu)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46C76;
    goto L_2B46CBB;
L_2B46CBB:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46C5A;
    goto L_2B46CCA;
L_2B46CCA:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B46D0C;
    goto L_2B46CD5;
L_2B46CD5:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_2B46D07;
    goto L_2B46CDC;
L_2B46CDC:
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
    if ((!f.zf && f.sf == f.of)) goto L_2B46CD5;
    goto L_2B46D07;
L_2B46D07:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B46D59;
    goto L_2B46D0C;
L_2B46D0C:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.sf) goto L_2B46D59;
    goto L_2B46D17;
L_2B46D17:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    esi = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(add32(ecx, esi, &f));
L_2B46D20:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFD4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_2B46D29;
    goto L_2B46D26;
L_2B46D26:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_2B46D29:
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
    if (!f.zf) goto L_2B46D20;
    goto L_2B46D4F;
L_2B46D4F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), esi, &f);
    if (f.zf) goto L_2B46D59;
    goto L_2B46D54;
L_2B46D54:
    M16((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD4u)) | (uint16_t)0x1u), &f));
L_2B46D59:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFD4u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_2B46D75;
    goto L_2B46D64;
L_2B46D64:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(edx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_2B46DA9;
    goto L_2B46D75;
L_2B46D75:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B46DA6;
    goto L_2B46D7B;
L_2B46D7B:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD6u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B46DA1;
    goto L_2B46D85;
L_2B46D85:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)) & (uint32_t)0x0u), &f));
    edx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), ((uint16_t)edx), &f);
    if (!f.zf) goto L_2B46D9B;
    goto L_2B46D94;
L_2B46D94:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(((uint16_t)eax));
    ecx = (uint32_t)(inc32(ecx, &f));
    goto L_2B46DA9;
L_2B46D9B:
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    goto L_2B46DA9;
L_2B46DA1:
    M32((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFDAu)), &f));
    goto L_2B46DA9;
L_2B46DA6:
    M32((uint32_t)(ebp + 0xFFFFFFD6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFD6u)), &f));
L_2B46DA9:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.cf) goto L_2B46DD6;
    goto L_2B46DB3;
L_2B46DB3:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFF90u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    goto L_2B46E11;
L_2B46DD6:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFD6u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFCAu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFCEu)) = (uint16_t)(((uint16_t)ecx));
    goto L_2B46E11;
L_2B46DF3:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)) & (uint32_t)0x0u), &f));
L_2B46E0E:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
L_2B46E11:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFACu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B46B58;
    goto L_2B46E1B;
L_2B46E1B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCAu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x10u, &f));
    goto L_2B46E5C;
L_2B46E2D:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x4u);
    goto L_2B46E54;
L_2B46E36:
    esi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)((uint32_t)0x80000000u);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x2u);
    goto L_2B46E5C;
L_2B46E4D:
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x1u);
L_2B46E54:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
L_2B46E5C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(edi + 0xAu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    TS32((uint32_t)(edi + 0x2u), (uint32_t)(esi));
    TS32((uint32_t)(edi + 0x6u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2B46E73:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B46E7Fu; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2B467D8u: goto L_2B467D8; case 0x2B46820u: goto L_2B46820; case 0x2B46837u: goto L_2B46837; case 0x2B4683Du: goto L_2B4683D; case 0x2B46843u: goto L_2B46843; case 0x2B46847u: goto L_2B46847; case 0x2B4684Bu: goto L_2B4684B; case 0x2B4684Fu: goto L_2B4684F; case 0x2B46852u: goto L_2B46852; case 0x2B46855u: goto L_2B46855; case 0x2B46861u: goto L_2B46861; case 0x2B46868u: goto L_2B46868; case 0x2B46870u: goto L_2B46870; case 0x2B46872u: goto L_2B46872; case 0x2B46876u: goto L_2B46876; case 0x2B46887u: goto L_2B46887; case 0x2B46889u: goto L_2B46889; case 0x2B4688Cu: goto L_2B4688C; case 0x2B46894u: goto L_2B46894; case 0x2B46898u: goto L_2B46898; case 0x2B468A1u: goto L_2B468A1; case 0x2B468A5u: goto L_2B468A5; case 0x2B468B1u: goto L_2B468B1; case 0x2B468BAu: goto L_2B468BA; case 0x2B468C5u: goto L_2B468C5; case 0x2B468D6u: goto L_2B468D6; case 0x2B468DAu: goto L_2B468DA; case 0x2B468DEu: goto L_2B468DE; case 0x2B468E2u: goto L_2B468E2; case 0x2B468E6u: goto L_2B468E6; case 0x2B468EEu: goto L_2B468EE; case 0x2B468F2u: goto L_2B468F2; case 0x2B468FCu: goto L_2B468FC; case 0x2B46900u: goto L_2B46900; case 0x2B46905u: goto L_2B46905; case 0x2B46911u: goto L_2B46911; case 0x2B46926u: goto L_2B46926; case 0x2B4692Eu: goto L_2B4692E; case 0x2B46936u: goto L_2B46936; case 0x2B4693Bu: goto L_2B4693B; case 0x2B4693Fu: goto L_2B4693F; case 0x2B46945u: goto L_2B46945; case 0x2B4694Fu: goto L_2B4694F; case 0x2B46952u: goto L_2B46952; case 0x2B46955u: goto L_2B46955; case 0x2B46959u: goto L_2B46959; case 0x2B4696Eu: goto L_2B4696E; case 0x2B46972u: goto L_2B46972; case 0x2B46976u: goto L_2B46976; case 0x2B4697Bu: goto L_2B4697B; case 0x2B46987u: goto L_2B46987; case 0x2B46989u: goto L_2B46989; case 0x2B4698Fu: goto L_2B4698F; case 0x2B46993u: goto L_2B46993; case 0x2B46995u: goto L_2B46995; case 0x2B46999u: goto L_2B46999; case 0x2B4699Fu: goto L_2B4699F; case 0x2B469AAu: goto L_2B469AA; case 0x2B469ADu: goto L_2B469AD; case 0x2B469B1u: goto L_2B469B1; case 0x2B469B3u: goto L_2B469B3; case 0x2B469C0u: goto L_2B469C0; case 0x2B469C7u: goto L_2B469C7; case 0x2B469D5u: goto L_2B469D5; case 0x2B469DCu: goto L_2B469DC; case 0x2B469E4u: goto L_2B469E4; case 0x2B469E8u: goto L_2B469E8; case 0x2B469EBu: goto L_2B469EB; case 0x2B469F1u: goto L_2B469F1; case 0x2B469F8u: goto L_2B469F8; case 0x2B46A04u: goto L_2B46A04; case 0x2B46A0Bu: goto L_2B46A0B; case 0x2B46A10u: goto L_2B46A10; case 0x2B46A13u: goto L_2B46A13; case 0x2B46A17u: goto L_2B46A17; case 0x2B46A1Du: goto L_2B46A1D; case 0x2B46A20u: goto L_2B46A20; case 0x2B46A28u: goto L_2B46A28; case 0x2B46A2Cu: goto L_2B46A2C; case 0x2B46A32u: goto L_2B46A32; case 0x2B46A40u: goto L_2B46A40; case 0x2B46A44u: goto L_2B46A44; case 0x2B46A46u: goto L_2B46A46; case 0x2B46A55u: goto L_2B46A55; case 0x2B46A5Du: goto L_2B46A5D; case 0x2B46A63u: goto L_2B46A63; case 0x2B46A66u: goto L_2B46A66; case 0x2B46A6Du: goto L_2B46A6D; case 0x2B46A77u: goto L_2B46A77; case 0x2B46A79u: goto L_2B46A79; case 0x2B46A7Du: goto L_2B46A7D; case 0x2B46A86u: goto L_2B46A86; case 0x2B46A88u: goto L_2B46A88; case 0x2B46A8Fu: goto L_2B46A8F; case 0x2B46A93u: goto L_2B46A93; case 0x2B46AA5u: goto L_2B46AA5; case 0x2B46AA8u: goto L_2B46AA8; case 0x2B46AACu: goto L_2B46AAC; case 0x2B46AAEu: goto L_2B46AAE; case 0x2B46AB3u: goto L_2B46AB3; case 0x2B46AB8u: goto L_2B46AB8; case 0x2B46AC0u: goto L_2B46AC0; case 0x2B46AC3u: goto L_2B46AC3; case 0x2B46AC7u: goto L_2B46AC7; case 0x2B46ACCu: goto L_2B46ACC; case 0x2B46AD2u: goto L_2B46AD2; case 0x2B46AD8u: goto L_2B46AD8; case 0x2B46AF5u: goto L_2B46AF5; case 0x2B46AF7u: goto L_2B46AF7; case 0x2B46AFFu: goto L_2B46AFF; case 0x2B46B02u: goto L_2B46B02; case 0x2B46B07u: goto L_2B46B07; case 0x2B46B0Au: goto L_2B46B0A; case 0x2B46B15u: goto L_2B46B15; case 0x2B46B20u: goto L_2B46B20; case 0x2B46B33u: goto L_2B46B33; case 0x2B46B35u: goto L_2B46B35; case 0x2B46B42u: goto L_2B46B42; case 0x2B46B47u: goto L_2B46B47; case 0x2B46B4Du: goto L_2B46B4D; case 0x2B46B56u: goto L_2B46B56; case 0x2B46B58u: goto L_2B46B58; case 0x2B46B5Du: goto L_2B46B5D; case 0x2B46B75u: goto L_2B46B75; case 0x2B46B85u: goto L_2B46B85; case 0x2B46B93u: goto L_2B46B93; case 0x2B46BD3u: goto L_2B46BD3; case 0x2B46BDCu: goto L_2B46BDC; case 0x2B46BEAu: goto L_2B46BEA; case 0x2B46BF4u: goto L_2B46BF4; case 0x2B46C01u: goto L_2B46C01; case 0x2B46C08u: goto L_2B46C08; case 0x2B46C12u: goto L_2B46C12; case 0x2B46C17u: goto L_2B46C17; case 0x2B46C1Cu: goto L_2B46C1C; case 0x2B46C27u: goto L_2B46C27; case 0x2B46C2Cu: goto L_2B46C2C; case 0x2B46C36u: goto L_2B46C36; case 0x2B46C3Bu: goto L_2B46C3B; case 0x2B46C3Fu: goto L_2B46C3F; case 0x2B46C4Du: goto L_2B46C4D; case 0x2B46C5Au: goto L_2B46C5A; case 0x2B46C69u: goto L_2B46C69; case 0x2B46C76u: goto L_2B46C76; case 0x2B46C93u: goto L_2B46C93; case 0x2B46C97u: goto L_2B46C97; case 0x2B46C9Eu: goto L_2B46C9E; case 0x2B46CA7u: goto L_2B46CA7; case 0x2B46CAAu: goto L_2B46CAA; case 0x2B46CBBu: goto L_2B46CBB; case 0x2B46CCAu: goto L_2B46CCA; case 0x2B46CD5u: goto L_2B46CD5; case 0x2B46CDCu: goto L_2B46CDC; case 0x2B46D07u: goto L_2B46D07; case 0x2B46D0Cu: goto L_2B46D0C; case 0x2B46D17u: goto L_2B46D17; case 0x2B46D20u: goto L_2B46D20; case 0x2B46D26u: goto L_2B46D26; case 0x2B46D29u: goto L_2B46D29; case 0x2B46D4Fu: goto L_2B46D4F; case 0x2B46D54u: goto L_2B46D54; case 0x2B46D59u: goto L_2B46D59; case 0x2B46D64u: goto L_2B46D64; case 0x2B46D75u: goto L_2B46D75; case 0x2B46D7Bu: goto L_2B46D7B; case 0x2B46D85u: goto L_2B46D85; case 0x2B46D94u: goto L_2B46D94; case 0x2B46D9Bu: goto L_2B46D9B; case 0x2B46DA1u: goto L_2B46DA1; case 0x2B46DA6u: goto L_2B46DA6; case 0x2B46DA9u: goto L_2B46DA9; case 0x2B46DB3u: goto L_2B46DB3; case 0x2B46DD6u: goto L_2B46DD6; case 0x2B46DF3u: goto L_2B46DF3; case 0x2B46E0Eu: goto L_2B46E0E; case 0x2B46E11u: goto L_2B46E11; case 0x2B46E1Bu: goto L_2B46E1B; case 0x2B46E2Du: goto L_2B46E2D; case 0x2B46E36u: goto L_2B46E36; case 0x2B46E4Du: goto L_2B46E4D; case 0x2B46E54u: goto L_2B46E54; case 0x2B46E5Cu: goto L_2B46E5C; case 0x2B46E73u: goto L_2B46E73; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B46EC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B46EC0:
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
    if (f.zf) goto L_2B46EE7;
    goto L_2B46EE3;
L_2B46EE3:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B46EE9;
L_2B46EE7:
    eax = (uint32_t)(edi);
L_2B46EE9:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B46EED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B46EED:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x2B46F13u; SPILL(); f_2B39709(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2B46F2Bu; SPILL(); f_2B467D8(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B46F38u; SPILL(); f_2B4A9C5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_2B46F6C;
    goto L_2B46F41;
L_2B46F41:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B46F57;
    goto L_2B46F46;
L_2B46F46:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B46F52;
    goto L_2B46F4B;
L_2B46F4B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B46F52:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2B46F54:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2B46F86;
L_2B46F57:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2B46F78;
    goto L_2B46F5C;
L_2B46F5C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B46F68;
    goto L_2B46F61;
L_2B46F61:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B46F68:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2B46F54;
L_2B46F6C:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B46F5C;
    goto L_2B46F72;
L_2B46F72:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2B46F46;
    goto L_2B46F78;
L_2B46F78:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B46F84;
    goto L_2B46F7D;
L_2B46F7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B46F84:
    eax = (uint32_t)(logic32(0, &f));
L_2B46F86:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B46F93u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B46F95(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B46F95:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x2B46FBBu; SPILL(); f_2B39709(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2B46FD3u; SPILL(); f_2B467D8(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B46FE0u; SPILL(); f_2B4AF16(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_2B47014;
    goto L_2B46FE9;
L_2B46FE9:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2B46FFF;
    goto L_2B46FEE;
L_2B46FEE:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B46FFA;
    goto L_2B46FF3;
L_2B46FF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B46FFA:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_2B46FFC:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2B4702E;
L_2B46FFF:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_2B47020;
    goto L_2B47004;
L_2B47004:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B47010;
    goto L_2B47009;
L_2B47009:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B47010:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_2B46FFC;
L_2B47014:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B47004;
    goto L_2B4701A;
L_2B4701A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2B46FEE;
    goto L_2B47020;
L_2B47020:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B4702C;
    goto L_2B47025;
L_2B47025:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B4702C:
    eax = (uint32_t)(logic32(0, &f));
L_2B4702E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B4703Bu; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B4703D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4703D:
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
    if (!f.zf) goto L_2B47069;
    goto L_2B47053;
L_2B47053:
    esp -= 4; M32(esp) = 0x2B47058u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2B4705D:
    esp -= 4; M32(esp) = 0x2B47062u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2B470EC;
L_2B47069:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_2B47053;
    goto L_2B4706E;
L_2B4706E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B47079;
    goto L_2B47077;
L_2B47077:
    eax = (uint32_t)(edx);
L_2B47079:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_2B4708D;
    goto L_2B4707F;
L_2B4707F:
    esp -= 4; M32(esp) = 0x2B47084u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2B4705D;
L_2B4708D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_2B470B4;
    goto L_2B4709A;
L_2B4709A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_2B470A6;
    goto L_2B470A0;
L_2B470A0:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2B470A9;
L_2B470A6:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B470A9:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B4709A;
    goto L_2B470B1;
L_2B470B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_2B470B4:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_2B470CD;
    goto L_2B470BB;
L_2B470BB:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_2B470CD;
    goto L_2B470C0;
L_2B470C0:
    goto L_2B470C5;
L_2B470C2:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_2B470C5:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_2B470C2;
    goto L_2B470CB;
L_2B470CB:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_2B470CD:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_2B470D7;
    goto L_2B470D2;
L_2B470D2:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_2B470E9;
L_2B470D7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B470DDu; SPILL(); f_2B3D4C0(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B470E6u; SPILL(); f_2B3B690(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2B470E9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2B470EC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B470F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B470F0:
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
    if (f.zf) goto L_2B47140;
    goto L_2B4712D;
L_2B4712D:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_2B47139;
    goto L_2B47131;
L_2B47131:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C00u, &f));
    goto L_2B47161;
L_2B47139:
    edi = (uint32_t)((uint32_t)0x7FFFu);
    goto L_2B47164;
L_2B47140:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_2B47158;
    goto L_2B47146;
L_2B47146:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_2B47158;
    goto L_2B4714A;
L_2B4714A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_2B4719A;
L_2B47158:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C01u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_2B47161:
    edi = (uint32_t)(((uint16_t)ebx));
L_2B47164:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    goto L_2B4718C;
L_2B47179:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
L_2B4718C:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_2B47179;
    goto L_2B47195;
L_2B47195:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_2B4719A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B471A3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B471A3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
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
    esp -= 4; M32(esp) = 0x2B471CEu; SPILL(); f_2B470F0(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2B471E9u; SPILL(); f_2B4B64B(c); RELOAD();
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
    esp -= 4; M32(esp) = 0x2B47209u; SPILL(); f_2B44B43(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B47224;
    goto L_2B47210;
L_2B47210:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B47222u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B47224:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47230u; SPILL(); f_2B39E02(c); RELOAD();
    SPILL(); rt_int3(c, 0x2B47230u);
    { SPILL(); rt_call(c, 0x2B47231u); return; }
}

void f_2B47240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47240:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_2B47264;
    goto L_2B4724F;
L_2B4724F:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_2B47264:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_2B47280;
    goto L_2B4726C;
L_2B4726C:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_2B47280:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_2B472AC;
    goto L_2B47284;
L_2B47284:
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
    goto L_2B472F3;
L_2B472AC:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_2B472BA:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_2B472BA;
    goto L_2B472C6;
L_2B472C6:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_2B472E8;
    goto L_2B472DA;
L_2B472DA:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_2B472E8;
    goto L_2B472E0;
L_2B472E0:
    if (f.cf) goto L_2B472F1;
    goto L_2B472E2;
L_2B472E2:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_2B472F1;
    goto L_2B472E8;
L_2B472E8:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_2B472F1:
    ebx = (uint32_t)(logic32(0, &f));
L_2B472F3:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_2B47305;
    goto L_2B472FE;
L_2B472FE:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_2B47305:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2B47319;
    goto L_2B47312;
L_2B47312:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_2B47319:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2B47320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47320:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_2B4733A;
    goto L_2B47325;
L_2B47325:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_2B47330;
    goto L_2B4732A;
L_2B4732A:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_2B47330:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_2B4733A:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2B4733F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4733F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47346u; SPILL(); f_2B3E939(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47348(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47348:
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
    if (f.zf) goto L_2B4738A;
    goto L_2B47366;
L_2B47366:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B47377;
    goto L_2B4736A;
L_2B4736A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47373u; SPILL(); f_2B4C071(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B47377:
    esp -= 4; M32(esp) = 0x2B4737Cu; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x2B47386u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2B473A4;
L_2B4738A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B4739B;
    goto L_2B47392;
L_2B47392:
    esp -= 4; M32(esp) = 0x2B47397u; SPILL(); f_2B4C071(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2B473A0;
L_2B4739B:
    esp -= 4; M32(esp) = 0x2B473A0u; SPILL(); f_2B4C071(c); RELOAD();
L_2B473A0:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_2B473A4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B473B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B473B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B47440u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ esp), &f));
    M32((uint32_t)(esp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(esp);
L_2B473E2:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ TL32((uint32_t)(ecx))), &f));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B47432;
    goto L_2B473F7;
L_2B473F7:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B47404;
    goto L_2B47400;
L_2B47400:
    (void)sub32(esi, edx, &f);
    if ((f.cf || f.zf)) goto L_2B47432;
    goto L_2B47404;
L_2B47404:
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ebx = (uint32_t)((uint32_t)(ebx + esi*4 + 0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebx + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B473E2;
    goto L_2B47416;
L_2B47416:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x2B47423u; SPILL(); f_2B4C4A5(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esp -= 4; M32(esp) = 0x2B47430u; SPILL(); f_2B4C4C4(c); RELOAD();
    goto L_2B473E2;
L_2B47432:
    { uint32_t v_ = M32(esp); esp += 4; M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47440(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47440:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x4u)) & (uint32_t)0x6u), &f);
    eax = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_2B47485;
    goto L_2B47452;
L_2B47452:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0x2B47460u; SPILL(); f_2B394ED(c); RELOAD();
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47472u; SPILL(); f_2B473B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x3u);
L_2B47485:
    esp += 4; SPILL(); return;
}

void f_2B47486(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47486:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ebp = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4749Bu; SPILL(); f_2B473B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_2B474A2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B474A2:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(edx);
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x2B474B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B474B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B474B9:
    ebp = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(ecx);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B474C6u; SPILL(); f_2B4C4A5(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    { jt_ = esi; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0x2B474B9u: goto L_2B474B9; default: SPILL(); rt_call(c, jt_); return; }
}

void f_2B474D2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B474D2:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B474E6u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B474E6u; SPILL(); f_2B4D622(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B474E6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B474E6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B474EB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B474EB:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(esp + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B474FBu; SPILL(); f_2B473B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_2B47502(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47502:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2B7F1C8u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B7F1CCu), (uint32_t)(eax));
    TS32((uint32_t)(0x2B7F1D0u), (uint32_t)(eax));
    TS32((uint32_t)(0x2B7F1D4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47520:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2B585CCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_2B4752F:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_2B47543;
    goto L_2B47534;
L_2B47534:
    esi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)(uint32_t)0xCu; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0x8u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_2B4752F;
    goto L_2B47543;
L_2B47543:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0x8u)), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_2B47553;
    goto L_2B4754E;
L_2B4754E:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), edx, &f);
    if (f.zf) goto L_2B47555;
    goto L_2B47553;
L_2B47553:
    eax = (uint32_t)(logic32(0, &f));
L_2B47555:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47557(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47557:
    { uint32_t v_ = TL32((uint32_t)(0x2B7F1D0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C4u)); esp -= 4; M32(esp) = 0x2B47563u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2B47564(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47564:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62E08u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47570u; SPILL(); f_2B3E960(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2B475CB;
    goto L_2B47580;
L_2B47580:
    if (f.zf) goto L_2B47597;
    goto L_2B47582;
L_2B47582:
    eax = (uint32_t)(ebx);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2B475AD;
    goto L_2B4758B;
L_2B4758B:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2B47597;
    goto L_2B4758F;
L_2B4758F:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2B475EC;
    goto L_2B47593;
L_2B47593:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (!f.zf) goto L_2B475DA;
    goto L_2B47597;
L_2B47597:
    esp -= 4; M32(esp) = 0x2B4759Cu; SPILL(); f_2B3F6A3(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B475B9;
    goto L_2B475A5;
L_2B475A5:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B47701;
L_2B475AD:
    esi = (uint32_t)((uint32_t)0x2B7F1C8u);
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F1C8u)));
    goto L_2B4760E;
L_2B475B9:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2B475C3u; SPILL(); f_2B47520(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_2B4761C;
L_2B475CB:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFu, &f));
    if (f.zf) goto L_2B47604;
    goto L_2B475D2;
L_2B475D2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x6u, &f));
    if (f.zf) goto L_2B475F8;
    goto L_2B475D7;
L_2B475D7:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_2B475EC;
    goto L_2B475DA;
L_2B475DA:
    esp -= 4; M32(esp) = 0x2B475DFu; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B475EAu; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B475A5;
L_2B475EC:
    esi = (uint32_t)((uint32_t)0x2B7F1D0u);
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F1D0u)));
    goto L_2B4760E;
L_2B475F8:
    esi = (uint32_t)((uint32_t)0x2B7F1CCu);
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F1CCu)));
    goto L_2B4760E;
L_2B47604:
    esi = (uint32_t)((uint32_t)0x2B7F1D4u);
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F1D4u)));
L_2B4760E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C4u)); esp -= 4; M32(esp) = 0x2B4761Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B4761C:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2B47701;
    goto L_2B4762B;
L_2B4762B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_2B47637;
    goto L_2B47630;
L_2B47630:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47637u; SPILL(); f_2B3E914(c); RELOAD();
L_2B47637:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (f.zf) goto L_2B47643;
    goto L_2B4763C;
L_2B4763C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47642u; SPILL(); f_2B44B10(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B47643:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_2B47657;
    goto L_2B4764D;
L_2B4764D:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_2B47657;
    goto L_2B47652;
L_2B47652:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2B47672;
    goto L_2B47657;
L_2B47657:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2B476A3;
    goto L_2B47665;
L_2B47665:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)((uint32_t)0x8Cu));
L_2B47672:
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2B476A3;
    goto L_2B47677;
L_2B47677:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B585C0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
L_2B47680:
    ecx = (uint32_t)(TL32((uint32_t)(0x2B585C4u)));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(0x2B585C0u)), &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if ((f.sf == f.of)) goto L_2B476AA;
    goto L_2B47691;
L_2B47691:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    TS32((uint32_t)(ecx + edx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f)));
    goto L_2B47680;
L_2B476A3:
    esp -= 4; M32(esp) = 0x2B476A8u; SPILL(); f_2B3F56C(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B476AA:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B476B6u; SPILL(); f_2B476CB(c); RELOAD();
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2B476DA;
    goto L_2B476BB;
L_2B476BB:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x64u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x2B476C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B476DE;
L_2B476DA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = 0x2B476DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2B476DE:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_2B476EE;
    goto L_2B476E4;
L_2B476E4:
    (void)sub32(ebx, (uint32_t)0xBu, &f);
    if (f.zf) goto L_2B476EE;
    goto L_2B476E9;
L_2B476E9:
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_2B476FF;
    goto L_2B476EE;
L_2B476EE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(edi + 0x60u), (uint32_t)(eax));
    (void)sub32(ebx, (uint32_t)0x8u, &f);
    if (!f.zf) goto L_2B476FF;
    goto L_2B476F9;
L_2B476F9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(edi + 0x64u), (uint32_t)(eax));
L_2B476FF:
    eax = (uint32_t)(logic32(0, &f));
L_2B47701:
    esp -= 4; M32(esp) = 0x2B47706u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B476C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B476C5:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B476D9;
    goto L_2B476D1;
L_2B476D1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B476D8u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B476D9:
    esp += 4; SPILL(); return;
}

void f_2B476CB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B476CB:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2B476D9;
    goto L_2B476D1;
L_2B476D1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B476D8u; SPILL(); f_2B44A37(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B476D9:
    esp += 4; SPILL(); return;
}

void f_2B47707(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47707:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2B4772Du; SPILL(); f_2B3F56C(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)) & (uint32_t)0x0u), &f));
    (void)sub32(TL32((uint32_t)(0x2B7F1DCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_2B477BA;
    goto L_2B4773D;
L_2B4773D:
    { uint32_t v_ = 0x2B5F8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F050u)); esp -= 4; M32(esp) = 0x2B47748u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B47862;
    goto L_2B47752;
L_2B47752:
    edi = (uint32_t)(TL32((uint32_t)(0x2B4F0B8u)));
    { uint32_t v_ = 0x2B5F8C4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B47760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B47862;
    goto L_2B47768;
L_2B47768:
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B47771u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B5F8B4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B7F1DCu), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B4777Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B47781u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B5F8A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B7F1E0u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B4778Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B47791u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x2B5F884u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2B7F1E4u), (uint32_t)(eax));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B4779Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B477A1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2B7F1ECu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B477BA;
    goto L_2B477AA;
L_2B477AA:
    { uint32_t v_ = 0x2B5F86Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B477B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B477B5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2B7F1E8u), (uint32_t)(eax));
L_2B477BA:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F1E8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0C4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_2B47813;
    goto L_2B477CC;
L_2B477CC:
    (void)sub32(TL32((uint32_t)(0x2B7F1ECu)), ecx, &f);
    if (f.zf) goto L_2B47813;
    goto L_2B477D4;
L_2B477D4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B477D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2B7F1ECu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B477E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B47813;
    goto L_2B477E7;
L_2B477E7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B47813;
    goto L_2B477EB;
L_2B477EB:
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2B477EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4780A;
    goto L_2B477F1;
L_2B477F1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2B47800u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B4780A;
    goto L_2B47804;
L_2B47804:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B47813;
    goto L_2B4780A;
L_2B4780A:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) | (uint32_t)0x200000u), &f));
    goto L_2B47846;
L_2B47813:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F1E0u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_2B47846;
    goto L_2B4781D;
L_2B4781D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B47820u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B47846;
    goto L_2B47824;
L_2B47824:
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B47826u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B47846;
    goto L_2B4782D;
L_2B4782D:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7F1E4u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_2B47846;
    goto L_2B47837;
L_2B47837:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B4783Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B47846;
    goto L_2B4783E;
L_2B4783E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B47843u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
L_2B47846:
    { uint32_t v_ = TL32((uint32_t)(0x2B7F1DCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B4784Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B47862;
    goto L_2B47852;
L_2B47852:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B47860u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B47864;
L_2B47862:
    eax = (uint32_t)(logic32(0, &f));
L_2B47864:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2B47871u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B47873(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47873:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B47888;
    goto L_2B47881;
L_2B47881:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B4789D;
    goto L_2B47888;
L_2B47888:
    esp -= 4; M32(esp) = 0x2B4788Du; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2B47892:
    esp -= 4; M32(esp) = 0x2B47897u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
L_2B47899:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4789D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2B478AB;
    goto L_2B478A4;
L_2B478A4:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    goto L_2B47888;
L_2B478AB:
    edx = (uint32_t)(esi);
L_2B478AD:
    (void)sub16(TL16((uint32_t)(edx)), (uint16_t)0x0u, &f);
    if (f.zf) goto L_2B478B9;
    goto L_2B478B3;
L_2B478B3:
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2B478AD;
    goto L_2B478B9;
L_2B478B9:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2B478A4;
    goto L_2B478BD;
L_2B478BD:
    edx = (uint32_t)(sub32(edx, ecx, &f));
L_2B478BF:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(edx + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B478D1;
    goto L_2B478CE;
L_2B478CE:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2B478BF;
    goto L_2B478D1;
L_2B478D1:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B47899;
    goto L_2B478D7;
L_2B478D7:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2B478DFu; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2B47892;
}

void f_2B478E8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B478E8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B4790A;
    goto L_2B478FA;
L_2B478FA:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2B4790E;
    goto L_2B478FE;
L_2B478FE:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), edx, &f);
    if (!f.zf) goto L_2B47915;
    goto L_2B47903;
L_2B47903:
    eax = (uint32_t)(logic32(0, &f));
L_2B47905:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B4790A:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2B47915;
    goto L_2B4790E;
L_2B4790E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B47928;
    goto L_2B47915;
L_2B47915:
    esp -= 4; M32(esp) = 0x2B4791Au; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2B4791F:
    esp -= 4; M32(esp) = 0x2B47924u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2B47905;
L_2B47928:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B47933;
    goto L_2B4792C;
L_2B4792C:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_2B47903;
L_2B47933:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_2B47941;
    goto L_2B4793A;
L_2B4793A:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    goto L_2B47915;
L_2B47941:
    eax = (uint32_t)(edx);
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B47960;
    goto L_2B47948;
L_2B47948:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, ecx, &f));
L_2B4794C:
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(esi + ecx), (uint16_t)(((uint16_t)eax)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    if (f.zf) goto L_2B47982;
    goto L_2B4795B;
L_2B4795B:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2B4794C;
    goto L_2B4795E;
L_2B4795E:
    goto L_2B47982;
L_2B47960:
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_2B47964:
    ecx = (uint32_t)(TL16((uint32_t)(esi + eax)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_2B47979;
    goto L_2B47973;
L_2B47973:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_2B47979;
    goto L_2B47976;
L_2B47976:
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.zf) goto L_2B47964;
    goto L_2B47979;
L_2B47979:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_2B47982;
    goto L_2B4797D;
L_2B4797D:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2B47982:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2B47903;
    goto L_2B4798A;
L_2B4798A:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2B479A1;
    goto L_2B47991;
L_2B47991:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + ecx*2 + 0xFFFFFFFEu), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2B47905;
L_2B479A1:
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x2B479A9u; SPILL(); f_2B3D58D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2B4791F;
}

void f_2B479B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B479B5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_2B479DF;
    goto L_2B479C1;
L_2B479C1:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B479D2;
    goto L_2B479C6;
L_2B479C6:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_2B479DF;
    goto L_2B479CB;
L_2B479CB:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7E55Cu)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B479D2:
    eax = (uint32_t)(TL32((uint32_t)(0x2B7E55Cu)));
    TS32((uint32_t)(0x2B7E55Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B479DF:
    esp -= 4; M32(esp) = 0x2B479E4u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B479EFu; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47A00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47A00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_2B47A31;
    goto L_2B47A09;
L_2B47A09:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x10u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    goto L_2B47A78;
L_2B47A31:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
L_2B47A3F:
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(rcr32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (!f.zf) goto L_2B47A3F;
    goto L_2B47A4B;
L_2B47A4B:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ebx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x14u)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_2B47A6D;
    goto L_2B47A5F;
L_2B47A5F:
    (void)sub32(edx, M32((uint32_t)(esp + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_2B47A6D;
    goto L_2B47A65;
L_2B47A65:
    if (f.cf) goto L_2B47A76;
    goto L_2B47A67;
L_2B47A67:
    (void)sub32(eax, M32((uint32_t)(esp + 0x8u)), &f);
    if ((f.cf || f.zf)) goto L_2B47A76;
    goto L_2B47A6D;
L_2B47A6D:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
L_2B47A76:
    ebx = (uint32_t)(logic32(0, &f));
L_2B47A78:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x8u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0xCu)), &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_2B47A95(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47A95:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2B47AB7;
    goto L_2B47AA2;
L_2B47AA2:
    esp -= 4; M32(esp) = 0x2B47AA7u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B47AB2u; SPILL(); f_2B39E54(c); RELOAD();
    goto L_2B47BB1;
L_2B47AB7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_2B47BB1;
    goto L_2B47AC2;
L_2B47AC2:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B47BB1;
    goto L_2B47ACA;
L_2B47ACA:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2B47AD9;
    goto L_2B47ACE;
L_2B47ACE:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_2B47BB1;
L_2B47AD9:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & (uint32_t)0x10Cu), &f);
    if (!f.zf) goto L_2B47AEF;
    goto L_2B47AE6;
L_2B47AE6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47AECu; SPILL(); f_2B49000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2B47AF4;
L_2B47AEF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B47AF4:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47B00u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47B07u; SPILL(); f_2B4CA7E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B47BA0;
    goto L_2B47B15;
L_2B47B15:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B47BA0;
    goto L_2B47B1E;
L_2B47B1E:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x82u), &f);
    if (!f.zf) goto L_2B47B75;
    goto L_2B47B24;
L_2B47B24:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47B2Au; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2B47B60;
    goto L_2B47B30;
L_2B47B30:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47B36u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B47B60;
    goto L_2B47B3C;
L_2B47B3C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47B43u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(eax*4 + 0x2B80240u));
    esp -= 4; M32(esp) = 0x2B47B53u; SPILL(); f_2B47E33(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(edi)), &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    goto L_2B47B65;
L_2B47B60:
    eax = (uint32_t)((uint32_t)0x2B68028u);
L_2B47B65:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x82u), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x82u, &f);
    if (!f.zf) goto L_2B47B75;
    goto L_2B47B6E;
L_2B47B6E:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x2000u), &f)));
L_2B47B75:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0x200u, &f);
    if (!f.zf) goto L_2B47B93;
    goto L_2B47B7E;
L_2B47B7E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_2B47B93;
    goto L_2B47B85;
L_2B47B85:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (!f.zf) goto L_2B47B93;
    goto L_2B47B8C;
L_2B47B8C:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x1000u));
L_2B47B93:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_2B47BB4;
L_2B47BA0:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | eax), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
L_2B47BB1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_2B47BB4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47BB7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47BB7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_2B47C3A;
    goto L_2B47BCB;
L_2B47BCB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47BD1u; SPILL(); f_2B47E33(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)((uint32_t)0x2B68028u);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B47BF6;
    goto L_2B47BDB;
L_2B47BDB:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B47BF6;
    goto L_2B47BE0;
L_2B47BE0:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1Fu), &f));
    ebx = (uint32_t)(eax);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(ebx*4 + 0x2B80240u)), &f));
    goto L_2B47BF8;
L_2B47BF6:
    ecx = (uint32_t)(edx);
L_2B47BF8:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x24u)) & (uint8_t)0x7Fu), &f);
    if (!f.zf) goto L_2B47C23;
    goto L_2B47BFE;
L_2B47BFE:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2B47C1B;
    goto L_2B47C02;
L_2B47C02:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_2B47C1B;
    goto L_2B47C07;
L_2B47C07:
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx*4 + 0x2B80240u)), &f));
    goto L_2B47C1D;
L_2B47C1B:
    eax = (uint32_t)(edx);
L_2B47C1D:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x24u)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_2B47C3A;
    goto L_2B47C23;
L_2B47C23:
    esp -= 4; M32(esp) = 0x2B47C28u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B47C33u; SPILL(); f_2B39E54(c); RELOAD();
L_2B47C33:
    eax = (uint32_t)(edi);
L_2B47C35:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B47C3A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, edi, &f);
    if (f.zf) goto L_2B47C33;
    goto L_2B47C41;
L_2B47C41:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_2B47C50;
    goto L_2B47C48;
L_2B47C48:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_2B47C33;
    goto L_2B47C4C;
L_2B47C4C:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_2B47C33;
    goto L_2B47C50;
L_2B47C50:
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B47C5D;
    goto L_2B47C56;
L_2B47C56:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47C5Cu; SPILL(); f_2B49000(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B47C5D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if (!f.zf) goto L_2B47C6D;
    goto L_2B47C64;
L_2B47C64:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2B47C33;
    goto L_2B47C6A;
L_2B47C6A:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_2B47C6D:
    TS32((uint32_t)(esi), (uint32_t)(dec32(TL32((uint32_t)(esi)), &f)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    if (f.zf) goto L_2B47C80;
    goto L_2B47C77;
L_2B47C77:
    (void)sub8(TL8((uint32_t)(eax)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B47C82;
    goto L_2B47C7B;
L_2B47C7B:
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2B47C33;
L_2B47C80:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
L_2B47C82:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x4u)), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFEFu), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    goto L_2B47C35;
}

void f_2B47C9A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47C9A:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62E28u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47CA6u; SPILL(); f_2B3E960(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xCu)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B47CC7;
    goto L_2B47CB2;
L_2B47CB2:
    esp -= 4; M32(esp) = 0x2B47CB7u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B47CC2u; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B47CF3;
L_2B47CC7:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47CCFu; SPILL(); f_2B49176(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47CDFu; SPILL(); f_2B47BB7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B47CF0u; SPILL(); f_2B47CF9(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_2B47CF3:
    esp -= 4; M32(esp) = 0x2B47CF8u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B47CF9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47CF9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47D01u; SPILL(); f_2B491E9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47D03(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47D03:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_2B47D2B;
    goto L_2B47D16;
L_2B47D16:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_2B47D2B;
    goto L_2B47D1B;
L_2B47D1B:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2B47D31;
    goto L_2B47D1F;
L_2B47D1F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B47D2B;
    goto L_2B47D26;
L_2B47D26:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2B47D2B:
    eax = (uint32_t)(logic32(0, &f));
L_2B47D2D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2B47D31:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2B47D3Cu; SPILL(); f_2B39709(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2B47D62;
    goto L_2B47D44;
L_2B47D44:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B47D51;
    goto L_2B47D4B;
L_2B47D4B:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_2B47D51:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B47D5D;
    goto L_2B47D56;
L_2B47D56:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B47D5D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2B47D2D;
L_2B47D62:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47D6Fu; SPILL(); f_2B3FC7B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B47DF2;
    goto L_2B47D75;
L_2B47D75:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2B47DA8;
    goto L_2B47D83;
L_2B47D83:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.sf != f.of)) goto L_2B47DA8;
    goto L_2B47D88;
L_2B47D88:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B0u)); esp -= 4; M32(esp) = 0x2B47DA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_2B47DB8;
    goto L_2B47DA8;
L_2B47DA8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xACu)), &f);
    if (f.cf) goto L_2B47DD3;
    goto L_2B47DB3;
L_2B47DB3:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B47DD3;
    goto L_2B47DB8;
L_2B47DB8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B47D2D;
    goto L_2B47DC7;
L_2B47DC7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2B47D2D;
L_2B47DD3:
    esp -= 4; M32(esp) = 0x2B47DD8u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2B47DEA;
    goto L_2B47DE3;
L_2B47DE3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B47DEA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_2B47D2D;
L_2B47DF2:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0B0u)); esp -= 4; M32(esp) = 0x2B47E0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B47D51;
    goto L_2B47E17;
L_2B47E17:
    goto L_2B47DD3;
}

void f_2B47E19(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47E19:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47E2Eu; SPILL(); f_2B47D03(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47E33(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47E33:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2B47E54;
    goto L_2B47E3F;
L_2B47E3F:
    esp -= 4; M32(esp) = 0x2B47E44u; SPILL(); f_2B3D58D(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0x2B47E4Fu; SPILL(); f_2B39E54(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B47E54:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47E59(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47E59:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62E48u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47E65u; SPILL(); f_2B3E960(c); RELOAD();
    esp -= 4; M32(esp) = 0x2B47E6Au; SPILL(); f_2B3F71C(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B47E87;
    goto L_2B47E71;
L_2B47E71:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2B47E77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_2B47E80;
L_2B47E80:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_2B47E87:
    esp -= 4; M32(esp) = 0x2B47E8Cu; SPILL(); f_2B3D148(c); RELOAD();
    esp -= 4; M32(esp) = 0x2B47E91u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B47E79(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47E79:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_2B47E7D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47E7D:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2B47E8Cu; SPILL(); f_2B3D148(c); RELOAD();
    esp -= 4; M32(esp) = 0x2B47E91u; SPILL(); f_2B3E9A5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2B47E92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47E92:
    { uint32_t v_ = 0x2B47E59u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F0C8u)); esp -= 4; M32(esp) = 0x2B47E9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2B7F1F0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_2B47EA3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47EA3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2B7F1F4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47EB2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47EB2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2B7F1F8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47ED0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)0x5A4Du);
    (void)sub16(TL16((uint32_t)(ecx)), ((uint16_t)eax), &f);
    if (f.zf) goto L_2B47EE6;
    goto L_2B47EE2;
L_2B47EE2:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2B47EE6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x4550u, &f);
    if (!f.zf) goto L_2B47EE2;
    goto L_2B47EF3;
L_2B47EF3:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)0x10Bu);
    (void)sub16(TL16((uint32_t)(eax + 0x18u)), ((uint16_t)ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47F10:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL16((uint32_t)(ecx + 0x6u)));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0x18u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B47F4D;
    goto L_2B47F32;
L_2B47F32:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_2B47F35:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(edi, ecx, &f);
    if (f.cf) goto L_2B47F45;
    goto L_2B47F3C;
L_2B47F3C:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(add32(ebx, ecx, &f));
    (void)sub32(edi, ebx, &f);
    if (f.cf) goto L_2B47F4F;
    goto L_2B47F45;
L_2B47F45:
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_2B47F35;
    goto L_2B47F4D;
L_2B47F4D:
    eax = (uint32_t)(logic32(0, &f));
L_2B47F4F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B47F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47F60:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B62E68u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B3E9C0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) ^ eax), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x2B00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47FA6u; SPILL(); f_2B47ED0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48001;
    goto L_2B47FAD;
L_2B47FAD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2B00000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2B00000u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B47FC0u; SPILL(); f_2B47F10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B48001;
    goto L_2B47FC7;
L_2B47FC7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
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
L_2B48001:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
    eax = (uint32_t)(logic32(0, &f));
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

void f_2B47FEB(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47FEB:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xC0000005u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(edx);
    esp += 4; SPILL(); return;
}

void f_2B47FFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B47FFE:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(logic32(0, &f));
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

void f_2B4801C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B4801C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x2B67630u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), ebx, &f);
    if (!f.zf) goto L_2B48045;
    goto L_2B4803A;
L_2B4803A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    M32((uint32_t)(ebp + 0x1Cu)) = (uint32_t)(eax);
L_2B48045:
    esi = (uint32_t)(TL32((uint32_t)(0x2B4F0B0u)));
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
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B48068u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2B48072;
    goto L_2B4806E;
L_2B4806E:
    eax = (uint32_t)(logic32(0, &f));
    goto L_2B480F1;
L_2B48072:
    if ((f.zf || f.sf != f.of)) goto L_2B480B0;
    goto L_2B48074;
L_2B48074:
    (void)sub32(edi, (uint32_t)0x7FFFFFF0u, &f);
    if ((!f.cf && !f.zf)) goto L_2B480B0;
    goto L_2B4807C;
L_2B4807C:
    eax = (uint32_t)((uint32_t)(edi + edi + 0x8u));
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if ((!f.cf && !f.zf)) goto L_2B4809A;
    goto L_2B48087;
L_2B48087:
    esp -= 4; M32(esp) = 0x2B4808Cu; SPILL(); f_2B3B5D0(c); RELOAD();
    eax = (uint32_t)(esp);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B480AE;
    goto L_2B48092;
L_2B48092:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCCCCu));
    goto L_2B480AB;
L_2B4809A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B480A0u; SPILL(); f_2B07630(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2B480AE;
    goto L_2B480A5;
L_2B480A5:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDDDDu));
L_2B480AB:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
L_2B480AE:
    ebx = (uint32_t)(eax);
L_2B480B0:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_2B4806E;
    goto L_2B480B4;
L_2B480B4:
    eax = (uint32_t)((uint32_t)(edi + edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B480C0u; SPILL(); f_2B39B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2B480D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2B480E7;
    goto L_2B480D6;
L_2B480D6:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2B4F060u)); esp -= 4; M32(esp) = 0x2B480E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
L_2B480E7:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B480EDu; SPILL(); f_2B3B9F1(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B480F1:
    esp = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x2B48101u; SPILL(); f_2B394ED(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B48103(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48103:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x2B48116u; SPILL(); f_2B39709(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48131u; SPILL(); f_2B4801C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2B48141;
    goto L_2B4813A;
L_2B4813A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2B48141:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2B48143(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48143:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B484B7;
    goto L_2B48154;
L_2B48154:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4815Cu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48164u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4816Cu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48174u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4817Cu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48184u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4818Bu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48193u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4819Bu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481A3u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481ABu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481B3u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481BBu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481C3u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481CBu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481D3u; SPILL(); f_2B07650(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481DEu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481E6u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481EEu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481F6u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B481FEu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48206u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4820Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48216u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4821Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48226u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4822Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48236u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4823Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x74u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48246u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4824Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48256u; SPILL(); f_2B07650(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48264u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x84u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4826Fu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4827Au; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48285u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48290u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4829Bu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482A6u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482B1u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482BCu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482C7u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482D2u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482DDu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482E8u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482F3u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B482FEu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48309u; SPILL(); f_2B07650(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48317u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48322u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4832Du; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48338u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48343u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4834Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48359u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48364u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4836Fu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4837Au; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48385u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48390u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4839Bu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x100u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B483A6u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B483B1u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x108u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B483BCu; SPILL(); f_2B07650(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B483CAu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x110u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B483D5u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x114u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B483E0u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x118u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B483EBu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B483F6u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x120u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48401u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4840Cu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x128u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48417u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x12Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48422u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x130u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4842Du; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x134u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48438u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x138u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48443u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x13Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4844Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x140u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48459u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x144u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48464u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x148u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4846Fu; SPILL(); f_2B07650(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4847Du; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x150u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48488u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x154u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48493u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x158u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4849Eu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x15Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B484A9u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B484B4u; SPILL(); f_2B07650(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2B484B7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B484BA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B484BA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B48520;
    goto L_2B484C7;
L_2B484C7:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681B8u)), &f);
    if (f.zf) goto L_2B484D8;
    goto L_2B484D1;
L_2B484D1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B484D7u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B484D8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681BCu)), &f);
    if (f.zf) goto L_2B484EA;
    goto L_2B484E3;
L_2B484E3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B484E9u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B484EA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681C0u)), &f);
    if (f.zf) goto L_2B484FC;
    goto L_2B484F5;
L_2B484F5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B484FBu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B484FC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681E8u)), &f);
    if (f.zf) goto L_2B4850E;
    goto L_2B48507;
L_2B48507:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4850Du; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4850E:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(esi, TL32((uint32_t)(0x2B681ECu)), &f);
    if (f.zf) goto L_2B48520;
    goto L_2B48519;
L_2B48519:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4851Fu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B48520:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2B48523(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2B48523:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2B4861E;
    goto L_2B48534;
L_2B48534:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681C4u)), &f);
    if (f.zf) goto L_2B48546;
    goto L_2B4853F;
L_2B4853F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48545u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B48546:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681C8u)), &f);
    if (f.zf) goto L_2B48558;
    goto L_2B48551;
L_2B48551:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48557u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B48558:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681CCu)), &f);
    if (f.zf) goto L_2B4856A;
    goto L_2B48563;
L_2B48563:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B48569u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4856A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681D0u)), &f);
    if (f.zf) goto L_2B4857C;
    goto L_2B48575;
L_2B48575:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4857Bu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4857C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681D4u)), &f);
    if (f.zf) goto L_2B4858E;
    goto L_2B48587;
L_2B48587:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4858Du; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4858E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681D8u)), &f);
    if (f.zf) goto L_2B485A0;
    goto L_2B48599;
L_2B48599:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4859Fu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B485A0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681DCu)), &f);
    if (f.zf) goto L_2B485B2;
    goto L_2B485AB;
L_2B485AB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B485B1u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B485B2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681F0u)), &f);
    if (f.zf) goto L_2B485C4;
    goto L_2B485BD;
L_2B485BD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B485C3u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B485C4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681F4u)), &f);
    if (f.zf) goto L_2B485D6;
    goto L_2B485CF;
L_2B485CF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B485D5u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B485D6:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681F8u)), &f);
    if (f.zf) goto L_2B485E8;
    goto L_2B485E1;
L_2B485E1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B485E7u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B485E8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B681FCu)), &f);
    if (f.zf) goto L_2B485FA;
    goto L_2B485F3;
L_2B485F3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B485F9u; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B485FA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(0x2B68200u)), &f);
    if (f.zf) goto L_2B4860C;
    goto L_2B48605;
L_2B48605:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4860Bu; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4860C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(esi, TL32((uint32_t)(0x2B68204u)), &f);
    if (f.zf) goto L_2B4861E;
    goto L_2B48617;
L_2B48617:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2B4861Du; SPILL(); f_2B07650(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2B4861E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

