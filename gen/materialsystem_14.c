#include "funcs_materialsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1B59B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B59B40:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    TS32((uint32_t)(0x1C173A8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C173ACu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C17390u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C17394u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C17388u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1738Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C17378u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1737Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C17370u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C17374u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C17368u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1736Cu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_1B59C49;
    goto L_1B59BC7;
L_1B59BC7:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
L_1B59BCE:
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C17368u));
    MF64((uint32_t)(0x1C17368u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFD8u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C17370u));
    MF64((uint32_t)(0x1C17370u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFD8u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C17378u));
    MF64((uint32_t)(0x1C17378u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C17388u));
    MF64((uint32_t)(0x1C17388u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C17390u));
    MF64((uint32_t)(0x1C17390u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C173A8u));
    MF64((uint32_t)(0x1C173A8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_1B59BCE;
    goto L_1B59C49;
L_1B59C49:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x3u);
L_1B59C50:
    fpush(c, MF64((uint32_t)(0x1C17368u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C17388u));
    edx = (uint32_t)((uint32_t)0x1C17368u);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, (uint32_t)0x1C173C8u, &f);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C173A8u));
    MF64((uint32_t)(0x1C1A6B0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA1798u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1C1A6B0u));
    if ((f.sf == f.of)) goto L_1B59C99;
    goto L_1B59C83;
L_1B59C83:
    ecx = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(sub32(ecx, esi, &f));
L_1B59C8C:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B59C8C;
    goto L_1B59C99;
L_1B59C99:
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(edx, (uint32_t)0x1C173C8u, &f);
    if ((f.sf != f.of)) goto L_1B59C83;
    goto L_1B59CA5;
L_1B59CA5:
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)0x4u);
L_1B59CAC:
    fpush(c, MF64((uint32_t)(0x1C17370u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17370u));
    fpush(c, MF64((uint32_t)(0x1C17378u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17378u));
    fpush(c, MF64((uint32_t)(0x1C17368u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17368u));
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + ST(2);
    MF64((uint32_t)(0x1C1A940u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C17368u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C17388u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17370u));
    fpush(c, MF64((uint32_t)(0x1C17378u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17390u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x1C1A948u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C17368u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C173A8u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17378u));
    fpush(c, MF64((uint32_t)(0x1C17370u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17390u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x1C1A950u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C17390u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17390u));
    fpush(c, MF64((uint32_t)(0x1C17388u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17388u));
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + ST(3);
    MF64((uint32_t)(0x1C1A960u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C17388u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C173A8u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17390u));
    fpush(c, MF64((uint32_t)(0x1C17370u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17378u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x1C1A968u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C173A8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C173A8u));
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + ST(2);
    MF64((uint32_t)(0x1C1A980u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A950u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A950u));
    fpush(c, MF64((uint32_t)(0x1C1A948u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A948u));
    fpush(c, MF64((uint32_t)(0x1C1A940u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A940u));
    ST(0) = ST(0) + ST(1);
    ST(0) = ST(0) + ST(2);
    MF64((uint32_t)(0x1C17368u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A960u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A940u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A948u));
    fpush(c, MF64((uint32_t)(0x1C1A968u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A950u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x1C17370u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A980u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A940u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A950u));
    fpush(c, MF64((uint32_t)(0x1C1A968u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A948u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x1C17378u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A968u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A968u));
    MF64((uint32_t)(esp + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A960u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A960u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x8u));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x1C17388u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A980u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A960u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A968u));
    fpush(c, MF64((uint32_t)(0x1C1A950u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A948u));
    eax = (uint32_t)(dec32(eax, &f));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x1C17390u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A980u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A980u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x8u));
    ST(0) = ST(0) + ST(1);
    MF64((uint32_t)(0x1C173A8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_1B59CAC;
    goto L_1B59E75;
L_1B59E75:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_1B59C50;
    goto L_1B59E7C;
L_1B59E7C:
    fpush(c, MF64((uint32_t)(0x1C17368u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C17388u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_1B59EAA;
    goto L_1B59E91;
L_1B59E91:
    fpush(c, MF64((uint32_t)(0x1C17368u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C173A8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_1B59EC4;
    goto L_1B59EA6;
L_1B59EA6:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B59EC9;
L_1B59EAA:
    fpush(c, MF64((uint32_t)(0x1C17388u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C173A8u))); fpop(c);
    ecx = (uint32_t)((uint32_t)0x1u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (f.zf) goto L_1B59EC9;
    goto L_1B59EC4;
L_1B59EC4:
    ecx = (uint32_t)((uint32_t)0x2u);
L_1B59EC9:
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x5u, &f));
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(edx + 0x1C17368u)));
    ST(0) = sqrt(ST(0));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ST(0) = MF64((uint32_t)(0x1BA13B8u)) / ST(0);
    MF64((uint32_t)(0x1C184B8u)) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B59F0C;
    goto L_1B59EEC;
L_1B59EEC:
    edx = (uint32_t)((uint32_t)(ecx*8 + 0x1C1A940u));
L_1B59EF3:
    fpush(c, MF64((uint32_t)(0x1C184B8u)));
    ST(0) = ST(0) * MF64((uint32_t)(edx));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(eax, ecx, &f);
    MF64((uint32_t)(esi + eax*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B59EF3;
    goto L_1B59F07;
L_1B59F07:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_1B59F2D;
    goto L_1B59F0C;
L_1B59F0C:
    edx = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx*8 + 0x1C1A940u));
L_1B59F18:
    fpush(c, MF64((uint32_t)(0x1C184B8u)));
    ST(0) = ST(0) * MF64((uint32_t)(ecx));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    MF64((uint32_t)(esi + eax*8 + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B59F18;
    goto L_1B59F2D;
L_1B59F2D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_1B59F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B59F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x1C16898u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1689Cu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_1B59FED;
    goto L_1B59F6D;
L_1B59F6D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)((uint32_t)(eax + 0x10u));
L_1B59F73:
    (void)sub32(esi, ebx, &f);
    ecx = (uint32_t)(esi);
    if ((f.sf == f.of)) goto L_1B59FE5;
    goto L_1B59F79;
L_1B59F79:
    edx = (uint32_t)(edi);
L_1B59F7B:
    fpush(c, MF64((uint32_t)(edi + 0xFFFFFFF0u)));
    ST(0) = ST(0) - MF64((uint32_t)(edx + 0xFFFFFFF0u));
    fpush(c, MF64((uint32_t)(edi + 0xFFFFFFF8u)));
    ST(0) = ST(0) - MF64((uint32_t)(edx + 0xFFFFFFF8u));
    fpush(c, MF64((uint32_t)(edi)));
    ST(0) = ST(0) - MF64((uint32_t)(edx));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(0x1C18B18u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C18B18u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C16898u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_1B59FDD;
    goto L_1B59FBC;
L_1B59FBC:
    ebx = (uint32_t)(TL32((uint32_t)(0x1C18B1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C18B18u)));
    TS32((uint32_t)(0x1C1689Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x1C16898u), (uint32_t)(eax));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
L_1B59FDD:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_1B59F7B;
    goto L_1B59FE5;
L_1B59FE5:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x18u, &f));
    (void)sub32(esi, ebx, &f);
    if ((f.sf != f.of)) goto L_1B59F73;
    goto L_1B59FED;
L_1B59FED:
    fpush(c, MF64((uint32_t)(0x1C16898u)));
    ST(0) = sqrt(ST(0));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*8));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ST(0) = MF64((uint32_t)(0x1BA13B8u)) / ST(0);
    MF64((uint32_t)(0x1C16898u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C16898u));
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + 0x8u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C16898u));
    MF64((uint32_t)(edx + 0x8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx + 0x10u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C16898u));
    MF64((uint32_t)(edx + 0x10u)) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5A050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5A050:
    esp = (uint32_t)(sub32(esp, (uint32_t)0xC0u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(esp + 0xD0u)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5A0AA;
    goto L_1B5A067;
L_1B5A067:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xD8u)));
    ebp = (uint32_t)(M32((uint32_t)(esp + 0xDCu)));
    ecx = (uint32_t)(esi);
    edi = (uint32_t)((uint32_t)(esp + 0x10u));
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    eax = (uint32_t)((uint32_t)0x1u);
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B5A085:
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp + 0x10u));
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFF8u)));
    ST(0) = ST(0) * MF64((uint32_t)(ebp));
    ebx = (uint32_t)(inc32(ebx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    (void)sub32(ebx, esi, &f);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * MF64((uint32_t)(edx + 0xFFFFFFE8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(ebx*8 + 0x1C173C8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5A085;
    goto L_1B5A0AA;
L_1B5A0AA:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xE4u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5A12A;
    goto L_1B5A0B7;
L_1B5A0B7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5A18E;
    goto L_1B5A0BF;
L_1B5A0BF:
    ecx = (uint32_t)(logic32(0, &f));
L_1B5A0C1:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5A0CE;
    goto L_1B5A0C9;
L_1B5A0C9:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B5A0C1;
    goto L_1B5A0CE;
L_1B5A0CE:
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1B5A107;
    goto L_1B5A0D5;
L_1B5A0D5:
    ebp = (uint32_t)((uint32_t)(edi*8));
L_1B5A0DC:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5A102;
    goto L_1B5A0E4;
L_1B5A0E4:
    edx = (uint32_t)((uint32_t)(ecx*8));
    fpush(c, MF64((uint32_t)(edx + 0x1C173D0u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x1C173D0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B5A102;
    goto L_1B5A0FE;
L_1B5A0FE:
    edi = (uint32_t)(ecx);
    ebp = (uint32_t)(edx);
L_1B5A102:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B5A0DC;
    goto L_1B5A107;
L_1B5A107:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xE0u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, esi, &f);
    M32((uint32_t)(esp + edi*4 + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(ecx + ebx*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    if ((f.sf != f.of)) goto L_1B5A0BF;
    goto L_1B5A11F;
L_1B5A11F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xC0u, &f));
    esp += 4; SPILL(); return;
L_1B5A12A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5A18E;
    goto L_1B5A12E;
L_1B5A12E:
    ecx = (uint32_t)(logic32(0, &f));
L_1B5A130:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5A13D;
    goto L_1B5A138;
L_1B5A138:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B5A130;
    goto L_1B5A13D;
L_1B5A13D:
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf == f.of)) goto L_1B5A176;
    goto L_1B5A144;
L_1B5A144:
    ebp = (uint32_t)((uint32_t)(edi*8));
L_1B5A14B:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5A171;
    goto L_1B5A153;
L_1B5A153:
    edx = (uint32_t)((uint32_t)(ecx*8));
    fpush(c, MF64((uint32_t)(edx + 0x1C173D0u)));
    fcompare(c, ST(0), MF64((uint32_t)(ebp + 0x1C173D0u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5A171;
    goto L_1B5A16D;
L_1B5A16D:
    edi = (uint32_t)(ecx);
    ebp = (uint32_t)(edx);
L_1B5A171:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_1B5A14B;
    goto L_1B5A176;
L_1B5A176:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xE0u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, esi, &f);
    M32((uint32_t)(esp + edi*4 + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(edx + ebx*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    if ((f.sf != f.of)) goto L_1B5A12E;
    goto L_1B5A18E;
L_1B5A18E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xC0u, &f));
    esp += 4; SPILL(); return;
}

void f_1B5A1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5A1A0:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5A1F4;
    goto L_1B5A1AE;
L_1B5A1AE:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(ebx);
    edx = (uint32_t)(edi);
    esi = (uint32_t)(sub32(esi, edi, &f));
L_1B5A1BC:
    ebp = (uint32_t)(TL32((uint32_t)(esi + edx)));
    (void)sub32(ebp, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_1B5A1D9;
    goto L_1B5A1C3;
L_1B5A1C3:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B5A1BC;
    goto L_1B5A1CB;
L_1B5A1CB:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5A1D9:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1B5A1F4;
    goto L_1B5A1DD;
L_1B5A1DD:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(edi + ecx*4 + 0xFFFFFFFCu));
L_1B5A1E3:
    esi = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_1B5A1F4;
    goto L_1B5A1EC;
L_1B5A1EC:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1B5A1E3;
    goto L_1B5A1F4;
L_1B5A1F4:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5A210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5A210:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5A281;
    goto L_1B5A223;
L_1B5A223:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)0x1C16D20u);
    edi = (uint32_t)((uint32_t)0x1C18980u);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_1B5A234:
    edx = (uint32_t)(logic32(0, &f));
L_1B5A236:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*8)));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*8)));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B5A236;
    goto L_1B5A26D;
L_1B5A26D:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B5A234;
    goto L_1B5A27E;
L_1B5A27E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B5A281:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    TS32((uint32_t)(0x1C184E8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184ECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184D0u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1C16D28u));
    TS32((uint32_t)(0x1C184D4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171B0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171B4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171A8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171ACu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171A0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184F0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184F4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184D8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184DCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171CCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171C0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171B8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184F8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184FCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184E0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171E0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171D8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171DCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C171D4u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1B5A3C1:
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
L_1B5A3C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(eax);
L_1B5A3CC:
    fpush(c, MF64((uint32_t)(0x1C171D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C171D0u));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(0x1C171D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C171D8u));
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171E0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C171E0u));
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1AE28u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C184E0u));
    fpush(c, MF64((uint32_t)(0x1BF8B30u)));
    ST(0) = ST(0) * ST(2);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B5A441;
    goto L_1B5A413;
L_1B5A413:
    ebx = (uint32_t)(TL32((uint32_t)(0x1C184E4u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C184E0u)));
    MF64((uint32_t)(0x1C1AE28u)) = ST(0); fpop(c);
    TS32((uint32_t)(0x1BF8B34u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(0x1BF8B30u), (uint32_t)(eax));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ecx);
    goto L_1B5A443;
L_1B5A441:
    ST(0) = ST(0); fpop(c);
L_1B5A443:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1B5A4BF;
    goto L_1B5A44B;
L_1B5A44B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B5A4BF;
    goto L_1B5A453;
L_1B5A453:
    fpush(c, MF64((uint32_t)(0x1C171D0u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + 0xFFFFFFF8u));
    MF64((uint32_t)(0x1C171D0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171D8u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi));
    MF64((uint32_t)(0x1C171D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171E0u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + 0x8u));
    MF64((uint32_t)(0x1C171E0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184F8u)));
    ST(0) = ST(0) + ST(0);
    ST(0) = MF64((uint32_t)(0x1BA17A8u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(ecx*8 + 0x1C18980u));
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x1C18980u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C184E0u));
    MF64((uint32_t)(0x1C184E0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184F8u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx*8 + 0x1C18980u));
    MF64((uint32_t)(0x1C184F8u)) = ST(0); fpop(c);
    goto L_1B5A3CC;
L_1B5A4BF:
    edx = (uint32_t)(dec32(edx, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x18u, &f));
    (void)sub32(edx, edi, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    if ((f.sf != f.of)) goto L_1B5A5AD;
    goto L_1B5A4CF;
L_1B5A4CF:
    fpush(c, MF64((uint32_t)(0x1C171B8u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0xFFFFFFF8u));
    MF64((uint32_t)(0x1C171B8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171C0u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebx));
    eax = (uint32_t)(TL32((uint32_t)(0x1C171BCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C171B8u)));
    TS32((uint32_t)(0x1C171D4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C171D0u), (uint32_t)(ecx));
    MF64((uint32_t)(0x1C171C0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171C8u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebx + 0x8u));
    eax = (uint32_t)(TL32((uint32_t)(0x1C171C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C171C0u)));
    TS32((uint32_t)(0x1C171DCu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C171D8u), (uint32_t)(ecx));
    MF64((uint32_t)(0x1C171C8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184F0u)));
    ST(0) = ST(0) + ST(0);
    eax = (uint32_t)(TL32((uint32_t)(0x1C171CCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C171C8u)));
    TS32((uint32_t)(0x1C171E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C171E0u), (uint32_t)(ecx));
    ST(0) = MF64((uint32_t)(0x1BA17A0u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(edx*8 + 0x1C18980u));
    ST(0) = ST(0) * MF64((uint32_t)(edx*8 + 0x1C18980u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C184D8u));
    MF64((uint32_t)(0x1C184D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184F0u)));
    ST(0) = ST(0) + MF64((uint32_t)(edx*8 + 0x1C18980u));
    eax = (uint32_t)(TL32((uint32_t)(0x1C184DCu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C184D8u)));
    TS32((uint32_t)(0x1C184E4u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C184E0u), (uint32_t)(ecx));
    MF64((uint32_t)(0x1C184F0u)) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(0x1C184F4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C184F0u)));
    TS32((uint32_t)(0x1C184FCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(0x1C184F8u), (uint32_t)(ecx));
    goto L_1B5A3C7;
L_1B5A5AD:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(dec32(edi, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    (void)sub32(edi, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B5A6EF;
    goto L_1B5A5C2;
L_1B5A5C2:
    fpush(c, MF64((uint32_t)(0x1C171A0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0xFFFFFFF8u));
    MF64((uint32_t)(0x1C171A0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171A8u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C171A0u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1C171A4u)));
    TS32((uint32_t)(0x1C171B8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C171D0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C171BCu), (uint32_t)(edx));
    TS32((uint32_t)(0x1C171D4u), (uint32_t)(edx));
    MF64((uint32_t)(0x1C171A8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171B0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C171A8u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1C171ACu)));
    TS32((uint32_t)(0x1C171C0u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C171D8u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C171C4u), (uint32_t)(edx));
    TS32((uint32_t)(0x1C171DCu), (uint32_t)(edx));
    MF64((uint32_t)(0x1C171B0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184E8u)));
    ST(0) = ST(0) + ST(0);
    eax = (uint32_t)(TL32((uint32_t)(0x1C171B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C171B4u)));
    TS32((uint32_t)(0x1C171C8u), (uint32_t)(eax));
    edx = (uint32_t)(eax);
    ST(0) = MF64((uint32_t)(0x1BA13B8u)) - ST(0);
    TS32((uint32_t)(0x1C171CCu), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(0x1C171E0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1C171E4u), (uint32_t)(eax));
    ST(0) = ST(0) - MF64((uint32_t)(edi*8 + 0x1C18980u));
    ST(0) = ST(0) * MF64((uint32_t)(edi*8 + 0x1C18980u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C184D0u));
    MF64((uint32_t)(0x1C184D0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184E8u)));
    ST(0) = ST(0) + MF64((uint32_t)(edi*8 + 0x1C18980u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C184D0u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1C184D4u)));
    TS32((uint32_t)(0x1C184D8u), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(0x1C184DCu), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
    MF64((uint32_t)(0x1C184E8u)) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(0x1C184E8u)));
    TS32((uint32_t)(0x1C184E0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x1C184ECu)));
    TS32((uint32_t)(0x1C184E4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C184F0u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(eax);
    TS32((uint32_t)(0x1C184F4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(0x1C184FCu), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x1C184F8u), (uint32_t)(ecx));
    goto L_1B5A3C1;
L_1B5A6EF:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, eax, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, esi, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ebx, &f);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ebx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ecx = (uint32_t)(add32(ecx, edx, &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B5A73E;
    goto L_1B5A724;
L_1B5A724:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1B5A73E;
    goto L_1B5A728;
L_1B5A728:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1B5A732;
    goto L_1B5A72C;
L_1B5A72C:
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    goto L_1B5A73E;
L_1B5A732:
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1B5A73E;
    goto L_1B5A736;
L_1B5A736:
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edi);
L_1B5A73E:
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x1C184F8u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    edi = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x1C171E0u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    MF64((uint32_t)(0x1C171D8u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    MF64((uint32_t)(0x1C171D0u)) = ST(0);
L_1B5A77E:
    edx = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x28u)));
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_1B5A7C4;
    goto L_1B5A786;
L_1B5A786:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1C16D28u));
L_1B5A794:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x1C18980u));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edx, &f);
    { double v_ = ST(0); fpush(c, v_); }
    ST(6) = ST(6) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    ST(6) = ST(6) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE8u));
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF0u));
    ST(4) = ST(4) + ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5A794;
    goto L_1B5A7C2;
L_1B5A7C2:
    ST(0) = ST(0); fpop(c);
L_1B5A7C4:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(add32(edi, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B5A77E;
    goto L_1B5A7D7;
L_1B5A7D7:
    MF64((uint32_t)(0x1C171D0u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(0x1C184F8u)) = ST(0);
    ST(3) = ST(0); fpop(c);
    MF64((uint32_t)(0x1C171D8u)) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    MF64((uint32_t)(0x1C171E0u)) = ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)((uint32_t)0x1C171D0u);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    edx = (uint32_t)(sub32(edx, eax, &f));
    ST(0) = ST(2) - ST(0);
    MF64((uint32_t)(0x1C184E0u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = -ST(0);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171D0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C171D0u));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(0x1C171D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C171D8u));
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C171E0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C171E0u));
    ST(1) = ST(1) - ST(0); fpop(c);
L_1B5A852:
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x1C171E8u, &f);
    ST(0) = ST(0) / MF64((uint32_t)(0x1C184E0u));
    MF64((uint32_t)(ecx + eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    ST(0) = ST(0) / MF64((uint32_t)(0x1C184E0u));
    MF64((uint32_t)(ecx + eax + 0x10u)) = ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    TS32((uint32_t)(edx + eax + 0xFFFFFFF8u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(edx + eax + 0xFFFFFFFCu), (uint32_t)(esi));
    if ((f.sf != f.of)) goto L_1B5A852;
    goto L_1B5A88B;
L_1B5A88B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1B5A89A;
    goto L_1B5A898;
L_1B5A898:
    eax = (uint32_t)(edi);
L_1B5A89A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ST(0) = ST(0) / MF64((uint32_t)(0x1C184E0u));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5A8C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5A8C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5A93C;
    goto L_1B5A8DE;
L_1B5A8DE:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)0x1C16410u);
    edi = (uint32_t)((uint32_t)0x1C1A7C0u);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1B5A8EF:
    edx = (uint32_t)(logic32(0, &f));
L_1B5A8F1:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ebx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*8)));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    TS32((uint32_t)(ecx + 0xFFFFFFF8u), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(ecx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + eax*8)));
    TS32((uint32_t)(edi), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + eax*8 + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    if ((f.sf != f.of)) goto L_1B5A8F1;
    goto L_1B5A928;
L_1B5A928:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B5A8EF;
    goto L_1B5A939;
L_1B5A939:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B5A93C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)(eax);
    TS32((uint32_t)(0x1C1A990u), (uint32_t)((uint32_t)0x0u));
    esi = (uint32_t)((uint32_t)(ecx*8 + 0x1C16418u));
    TS32((uint32_t)(0x1C1A994u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6B8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6BCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6E0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6E4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6D8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6DCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6D0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6D4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A998u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A99Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6C0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6C4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6F8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6FCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6F0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6F4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6E8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6ECu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A9A0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A9A4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A6CCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A710u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A714u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A708u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A70Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A700u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A704u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    edi = (uint32_t)(sub32(edi, (uint32_t)0x1C1A700u, &f));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(esi);
L_1B5AA89:
    edx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
L_1B5AA8F:
    ecx = (uint32_t)(eax);
L_1B5AA91:
    fpush(c, MF64((uint32_t)(0x1C1A9A0u)));
    ST(0) = -ST(0);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    fpush(c, MF64((uint32_t)(0x1C1A9A0u)));
    eax = (uint32_t)((uint32_t)0x1C1A700u);
    ST(0) = ST(1) - ST(0);
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(esp + 0x80u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A6C8u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
L_1B5AB11:
    fpush(c, MF64((uint32_t)(0x1C1A6C8u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + eax));
    fpush(c, MF64((uint32_t)(0x1C1A6C8u)));
    ST(0) = ST(0) * MF64((uint32_t)(edi + eax + 0x18u));
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x48u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    MF64((uint32_t)(esp + 0x70u)) = ST(0); fpop(c);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x48u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x38u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x70u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x70u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x38u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(1) - ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x1C1A718u, &f);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF8u)));
    fpush(c, MF64((uint32_t)(0x1C1A6C8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(3) = ST(3) + ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5AB11;
    goto L_1B5AC3C;
L_1B5AC3C:
    fpush(c, MF64((uint32_t)(0x1C1A6C8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1AE30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    fpush(c, MF64((uint32_t)(0x1BF8B38u)));
    ST(0) = ST(0) * ST(2);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B5AC99;
    goto L_1B5AC65;
L_1B5AC65:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x44u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    MF64((uint32_t)(0x1C1AE30u)) = ST(0); fpop(c);
    TS32((uint32_t)(0x1BF8B3Cu), (uint32_t)(ebx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    TS32((uint32_t)(0x1BF8B38u), (uint32_t)(eax));
    M32((uint32_t)(esp + 0x88u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x8Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(ecx);
    goto L_1B5AC9B;
L_1B5AC99:
    ST(0) = ST(0); fpop(c);
L_1B5AC9B:
    ecx = (uint32_t)(dec32(ecx, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1B5AD1F;
    goto L_1B5ACA3;
L_1B5ACA3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B5AD1F;
    goto L_1B5ACAB;
L_1B5ACAB:
    fpush(c, MF64((uint32_t)(0x1C1A700u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x3u);
    MF64((uint32_t)(0x1C1A700u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A708u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi));
    MF64((uint32_t)(0x1C1A708u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A710u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + 0x8u));
    MF64((uint32_t)(0x1C1A710u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A9A0u)));
    ST(0) = ST(0) + ST(0);
    ST(0) = MF64((uint32_t)(0x1BA17A8u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(ecx*8 + 0x1C1A7C0u));
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x1C1A7C0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(0x1C1A6C8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A9A0u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx*8 + 0x1C1A7C0u));
    MF64((uint32_t)(0x1C1A9A0u)) = ST(0); fpop(c);
    goto L_1B5AA91;
L_1B5AD1F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(dec32(edx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    (void)sub32(edx, ebx, &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B5AE20;
    goto L_1B5AD33;
L_1B5AD33:
    fpush(c, MF64((uint32_t)(0x1C1A6E8u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0xFFFFFFF8u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x2u);
    MF64((uint32_t)(0x1C1A6E8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A6F0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A6E8u)));
    esi = (uint32_t)(TL32((uint32_t)(0x1C1A6ECu)));
    TS32((uint32_t)(0x1C1A700u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1A704u), (uint32_t)(esi));
    MF64((uint32_t)(0x1C1A6F0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A6F8u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A6F0u)));
    esi = (uint32_t)(TL32((uint32_t)(0x1C1A6F4u)));
    TS32((uint32_t)(0x1C1A708u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1A70Cu), (uint32_t)(esi));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    MF64((uint32_t)(0x1C1A6F8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A998u)));
    ST(0) = ST(0) + ST(0);
    eax = (uint32_t)(TL32((uint32_t)(0x1C1A6F8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A6FCu)));
    TS32((uint32_t)(0x1C1A710u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1A714u), (uint32_t)(ecx));
    ST(0) = MF64((uint32_t)(0x1BA17A0u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(edx*8 + 0x1C1A7C0u));
    ST(0) = ST(0) * MF64((uint32_t)(edx*8 + 0x1C1A7C0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6C0u));
    MF64((uint32_t)(0x1C1A6C0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A998u)));
    ST(0) = ST(0) + MF64((uint32_t)(edx*8 + 0x1C1A7C0u));
    eax = (uint32_t)(TL32((uint32_t)(0x1C1A6C0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A6C4u)));
    TS32((uint32_t)(0x1C1A6C8u), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1A6CCu), (uint32_t)(ecx));
    MF64((uint32_t)(0x1C1A998u)) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(0x1C1A998u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A99Cu)));
    TS32((uint32_t)(0x1C1A9A0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x1C1A9A4u), (uint32_t)(ecx));
    goto L_1B5AA8F;
L_1B5AE20:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    ebx = (uint32_t)(dec32(ebx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B5AF6E;
    goto L_1B5AE39;
L_1B5AE39:
    fpush(c, MF64((uint32_t)(0x1C1A6D0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0xFFFFFFF8u));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
    MF64((uint32_t)(0x1C1A6D0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A6D8u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(0x1C1A6D0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A6D4u)));
    TS32((uint32_t)(0x1C1A6E8u), (uint32_t)(edx));
    TS32((uint32_t)(0x1C1A700u), (uint32_t)(edx));
    TS32((uint32_t)(0x1C1A6ECu), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1A704u), (uint32_t)(ecx));
    MF64((uint32_t)(0x1C1A6D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A6E0u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x8u));
    edx = (uint32_t)(TL32((uint32_t)(0x1C1A6D8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A6DCu)));
    TS32((uint32_t)(0x1C1A6F0u), (uint32_t)(edx));
    TS32((uint32_t)(0x1C1A708u), (uint32_t)(edx));
    TS32((uint32_t)(0x1C1A6F4u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1A70Cu), (uint32_t)(ecx));
    MF64((uint32_t)(0x1C1A6E0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A990u)));
    ST(0) = ST(0) + ST(0);
    edx = (uint32_t)(TL32((uint32_t)(0x1C1A6E0u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C1A6E4u)));
    TS32((uint32_t)(0x1C1A6F8u), (uint32_t)(edx));
    ecx = (uint32_t)(edx);
    ST(0) = MF64((uint32_t)(0x1BA13B8u)) - ST(0);
    TS32((uint32_t)(0x1C1A6FCu), (uint32_t)(eax));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(0x1C1A710u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C1A714u), (uint32_t)(edx));
    ST(0) = ST(0) - MF64((uint32_t)(ebx*8 + 0x1C1A7C0u));
    ST(0) = ST(0) * MF64((uint32_t)(ebx*8 + 0x1C1A7C0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6B8u));
    MF64((uint32_t)(0x1C1A6B8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A990u)));
    ST(0) = ST(0) + MF64((uint32_t)(ebx*8 + 0x1C1A7C0u));
    eax = (uint32_t)(TL32((uint32_t)(0x1C1A6B8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A6BCu)));
    TS32((uint32_t)(0x1C1A6C0u), (uint32_t)(eax));
    edx = (uint32_t)(eax);
    TS32((uint32_t)(0x1C1A6C4u), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    MF64((uint32_t)(0x1C1A990u)) = ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(0x1C1A990u)));
    TS32((uint32_t)(0x1C1A6C8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(0x1C1A994u)));
    TS32((uint32_t)(0x1C1A6CCu), (uint32_t)(eax));
    TS32((uint32_t)(0x1C1A998u), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(edx);
    TS32((uint32_t)(0x1C1A9A0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x1C1A99Cu), (uint32_t)(edx));
    TS32((uint32_t)(0x1C1A9A4u), (uint32_t)(ecx));
    goto L_1B5AA89;
L_1B5AF6E:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x8Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)(ecx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(add32(edx, ebx, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(esp + 0x88u)), esi, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(add32(edx, ebx, &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edx);
    if (!f.zf) goto L_1B5AFD7;
    goto L_1B5AFAD;
L_1B5AFAD:
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B5AFD7;
    goto L_1B5AFB1;
L_1B5AFB1:
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_1B5AFBE;
    goto L_1B5AFB5;
L_1B5AFB5:
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(ecx);
    goto L_1B5AFD7;
L_1B5AFBE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x88u)));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1B5AFD7;
    goto L_1B5AFC9;
L_1B5AFC9:
    M32((uint32_t)(esp + 0x94u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x90u)) = (uint32_t)(eax);
L_1B5AFD7:
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x1C1A9A0u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    ebx = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(0x1C1A710u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    MF64((uint32_t)(0x1C1A708u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    MF64((uint32_t)(0x1C1A700u)) = ST(0);
L_1B5B017:
    edx = (uint32_t)(M32((uint32_t)(esp + esi*4 + 0x88u)));
    (void)sub32(ecx, edx, &f);
    if ((f.sf == f.of)) goto L_1B5B060;
    goto L_1B5B022;
L_1B5B022:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x30u)));
    eax = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(eax*8 + 0x1C16418u));
L_1B5B030:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ecx*8 + 0x1C1A7C0u));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    (void)sub32(ecx, edx, &f);
    { double v_ = ST(0); fpush(c, v_); }
    ST(6) = ST(6) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    ST(6) = ST(6) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE0u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFE8u));
    ST(3) = ST(3) + ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF0u));
    ST(4) = ST(4) + ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5B030;
    goto L_1B5B05E;
L_1B5B05E:
    ST(0) = ST(0); fpop(c);
L_1B5B060:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xCu)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    ebx = (uint32_t)(add32(ebx, eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B5B017;
    goto L_1B5B074;
L_1B5B074:
    MF64((uint32_t)(0x1C1A700u)) = ST(0);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    MF64((uint32_t)(0x1C1A9A0u)) = ST(0);
    ST(3) = ST(0); fpop(c);
    MF64((uint32_t)(0x1C1A708u)) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    MF64((uint32_t)(0x1C1A710u)) = ST(0); fpop(c);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(edx + 0x18u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    esi = (uint32_t)(sub32(esi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)((uint32_t)0x1C1A700u);
    ST(0) = ST(2) - ST(0);
    edx = (uint32_t)(sub32(edx, eax, &f));
    MF64((uint32_t)(0x1C1A6C8u)) = ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = -ST(0);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    MF64((uint32_t)(esp + 0x68u)) = ST(0);
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(esp + 0x78u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(esp + 0x70u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A6C8u));
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    fpush(c, MF64((uint32_t)(0x1BA13B8u)));
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x58u));
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
L_1B5B137:
    fpush(c, MF64((uint32_t)(0x1C1A6C8u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + edi));
    fpush(c, MF64((uint32_t)(0x1C1A6C8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + ecx));
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    MF64((uint32_t)(esp + 0x48u)) = ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(esp + 0x80u)) = ST(0); fpop(c);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x20u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x40u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x38u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x78u));
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    MF64((uint32_t)(esp + 0x38u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x80u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x78u)));
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    MF64((uint32_t)(esp + 0x20u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x40u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x38u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x38u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    ST(0) = ST(1) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(eax, (uint32_t)0x1C1A718u, &f);
    ST(1) = ST(1) - ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF8u)));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A6C8u));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(7);
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(5) = ST(5) + ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x48u));
    ST(0) = ST(0) / MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(ecx + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0xFFFFFFF8u));
    fpush(c, MF64((uint32_t)(esp + 0x68u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x20u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) / MF64((uint32_t)(0x1C1A6C8u));
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + edx + 0xFFFFFFF8u), (uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax + edx + 0xFFFFFFFCu), (uint32_t)(ebx));
    if ((f.sf != f.of)) goto L_1B5B137;
    goto L_1B5B2A3;
L_1B5B2A3:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)((uint32_t)0x1u);
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1B5B2B4;
    goto L_1B5B2B0;
L_1B5B2B0:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1B5B2B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A6C8u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ST(0) = ST(1) / ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0); fpop(c);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5B2D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5B2D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x5Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1C1AE38u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5B44F;
    goto L_1B5B2E9;
L_1B5B2E9:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(0x1C1AE38u), (uint32_t)((uint32_t)0x1u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
L_1B5B2F9:
    edi = (uint32_t)(TL32((uint32_t)(edx*4 + 0x1BF8B40u)));
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if ((f.sf != f.of)) goto L_1B5B441;
    goto L_1B5B320;
L_1B5B320:
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B5B432;
    goto L_1B5B32C;
L_1B5B32C:
    esi = (uint32_t)((uint32_t)0x8u);
    edx = (uint32_t)(ebx);
    esi = (uint32_t)(sub32(esi, edi, &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    edx = (uint32_t)(shl32(edx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)(edi + edi + 0xFFFFFFF8u));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    goto L_1B5B357;
L_1B5B34B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
L_1B5B357:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(edi + edi + 0xFFFFFFF8u));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)0x1BF8B4Cu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    goto L_1B5B378;
L_1B5B374:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_1B5B378:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(edi + 0xCu)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, ecx, &f));
    esi = (uint32_t)(eax);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + esi*2 + 0x1C18B28u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1B5B3D9;
    goto L_1B5B3AD;
L_1B5B3AD:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + esi*2 + 0x1C18B29u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + esi*2 + 0x1C18B2Au)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ edx), &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(logic32((uint32_t)(eax ^ edx), &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5B3FF;
    goto L_1B5B3D9;
L_1B5B3D9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0x10u)));
    TS8((uint32_t)(esi + esi*2 + 0x1C18B28u), (uint8_t)((uint8_t)0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)edx), ((uint8_t)ecx), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shl8(((uint8_t)eax), ((uint8_t)ecx), &f));
    TS8((uint32_t)(esi + esi*2 + 0x1C18B29u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(esi + esi*2 + 0x1C18B2Au), (uint8_t)(((uint8_t)eax)));
L_1B5B3FF:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edi, (uint32_t)0x1BF8B7Cu, &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B5B374;
    goto L_1B5B417;
L_1B5B417:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if (!f.sf) goto L_1B5B34B;
    goto L_1B5B42A;
L_1B5B42A:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
L_1B5B432:
    ebx = (uint32_t)(dec32(ebx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    if (!f.sf) goto L_1B5B320;
    goto L_1B5B43D;
L_1B5B43D:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B5B441:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B5B2F9;
    goto L_1B5B44F;
L_1B5B44F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5B6EB;
    goto L_1B5B465;
L_1B5B465:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0x44u));
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1C18B00u);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    goto L_1B5B488;
L_1B5B484:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
L_1B5B488:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    goto L_1B5B4A8;
L_1B5B4A4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1B5B4A8:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ST(0) = ST(0) / MF64((uint32_t)(edx + eax));
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5B4C8u; SPILL(); f_1B853B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1B5B4D0u; SPILL(); f_1B86180(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
    if ((f.sf == f.of)) goto L_1B5B4DE;
    goto L_1B5B4DA;
L_1B5B4DA:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1B5B4EB;
L_1B5B4DE:
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1B5B4EF;
    goto L_1B5B4E6;
L_1B5B4E6:
    ebx = (uint32_t)((uint32_t)0xFFu);
L_1B5B4EB:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
L_1B5B4EF:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(eax + ebx*2));
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(add32(eax, ecx, &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(esi);
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + eax*2 + 0x1C18B28u)));
    eax = (uint32_t)((uint32_t)(esp + 0x3Cu));
    M8((uint32_t)(esp + 0xFu)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    edx = (uint32_t)((uint32_t)0x1C1A7B0u);
L_1B5B524:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(esp + 0xFu)));
    ecx = (uint32_t)(ebx);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B5B55C;
    goto L_1B5B532;
L_1B5B532:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    fpush(c, MF64((uint32_t)(0x1BA13B0u)));
    ST(0) = ST(0) / MF64((uint32_t)(eax + edi));
    ST(0) = ST(0) * MF64((uint32_t)(edi));
    ST(0) = ST(0) - (double)(int32_t)M32((uint32_t)(esp + 0x28u));
    ST(0) = ST(0) * (double)(int32_t)M32((uint32_t)(esp + 0x38u));
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_1B5B5B8;
    goto L_1B5B55C;
L_1B5B55C:
    ecx = (uint32_t)((uint32_t)(esi + ebx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
    if ((f.sf == f.of)) goto L_1B5B56B;
    goto L_1B5B567;
L_1B5B567:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B5B578;
L_1B5B56B:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1B5B57C;
    goto L_1B5B573;
L_1B5B573:
    ecx = (uint32_t)((uint32_t)0xFFu);
L_1B5B578:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_1B5B57C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edi = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)((uint32_t)(edi + eax*2));
    eax = (uint32_t)(add32(eax, edi, &f));
    (void)sub8(TL8((uint32_t)(eax + eax*2 + 0x1C18B28u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0x1C18B28u));
    if (!f.zf) goto L_1B5B5B4;
    goto L_1B5B5A1;
L_1B5B5A1:
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)((uint32_t)(edi + edi*8));
L_1B5B5A7:
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B5B5A7;
    goto L_1B5B5B0;
L_1B5B5B0:
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ecx);
L_1B5B5B4:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1B5B5B8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(edx + 0x4u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_1B5B60B;
    goto L_1B5B5CC;
L_1B5B5CC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(edi);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x18u)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
L_1B5B5D9:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ebx + edi));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFE8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    ST(1) = ST(1) - ST(0); fpop(c);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(edx));
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5B5D9;
    goto L_1B5B605;
L_1B5B605:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0); fpop(c);
L_1B5B60B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    esi = (uint32_t)(neg32(esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x1C1A7C0u, &f);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B5B524;
    goto L_1B5B62D;
L_1B5B62D:
    fpush(c, MF64((uint32_t)(0x1C1A7B0u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C1A7B8u))); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A7B0u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5B65A;
    goto L_1B5B646;
L_1B5B646:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    goto L_1B5B696;
L_1B5B65A:
    fcompare(c, ST(0), MF64((uint32_t)(0x1C1A7B8u))); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A7B8u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5B683;
    goto L_1B5B677;
L_1B5B677:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1B5B696;
L_1B5B683:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1B5B690;
    goto L_1B5B68C;
L_1B5B68C:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x40u)));
L_1B5B690:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
L_1B5B696:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B5B4A4;
    goto L_1B5B6BE;
L_1B5B6BE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1B5B484;
    goto L_1B5B6EB;
L_1B5B6EB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B5B74C;
    goto L_1B5B6FA;
L_1B5B6FA:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(0x1C115B0u)));
    fpush(c, MF64((uint32_t)(0x1C18B00u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B5B71C;
    goto L_1B5B709;
L_1B5B709:
    fcompare(c, ST(0), MF64((uint32_t)(0x1C18B08u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B5B733;
    goto L_1B5B716;
L_1B5B716:
    fpush(c, MF64((uint32_t)(0x1C18B00u)));
L_1B5B71C:
    fcompare(c, ST(0), MF64((uint32_t)(0x1C18B10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (f.pf) goto L_1B5B746;
    goto L_1B5B729;
L_1B5B729:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    goto L_1B5B774;
L_1B5B733:
    fpush(c, MF64((uint32_t)(0x1C18B08u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C18B10u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1B5B76C;
    goto L_1B5B746;
L_1B5B746:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    goto L_1B5B774;
L_1B5B74C:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B5B774;
    goto L_1B5B751;
L_1B5B751:
    fpush(c, MF64((uint32_t)(0x1C18B00u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C18B08u))); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x41u), &f);
    if (!f.pf) goto L_1B5B774;
    goto L_1B5B76C;
L_1B5B76C:
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_1B5B774:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esp + edx*4 + 0x44u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)0x1BF8B40u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
L_1B5B794:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)(add32(eax, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + eax*2 + 0x1C18B29u));
L_1B5B7B6:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x38u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x8u);
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), TL8((uint32_t)(ebx + edi)), &f));
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(shr32(ebx, ((uint8_t)ecx), &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    TS32((uint32_t)(esi + 0xFFFFFFF4u), (uint32_t)(ebx));
    if (!f.zf) goto L_1B5B7B6;
    goto L_1B5B7CF;
L_1B5B7CF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xCu, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B5B794;
    goto L_1B5B7EB;
L_1B5B7EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5B7FE;
    goto L_1B5B7F6;
L_1B5B7F6:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B5B7FE:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1B5B80A;
    goto L_1B5B802;
L_1B5B802:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0x2u));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_1B5B80A:
    fpush(c, MF64((uint32_t)(edx*8 + 0x1C18B00u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5B820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5B820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1CCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)((uint32_t)(esp + 0x54u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(esi, (uint32_t)0x4u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edx = (uint32_t)((uint32_t)(esp + 0x28u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5B867u; SPILL(); f_1B5BA00(c); RELOAD();
    MF64((uint32_t)(0x1C1A670u)) = ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(add32(edx, (uint32_t)0xFFFFFFFEu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5B9AF;
    goto L_1B5B899;
L_1B5B899:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
L_1B5B89F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(add32(ecx, eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1BF8B7Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5B991;
    goto L_1B5B8BA;
L_1B5B8BA:
    edi = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x1C1A718u);
L_1B5B8C1:
    ecx = (uint32_t)(logic32(0, &f));
L_1B5B8C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    fpush(c, MF64((uint32_t)(esi + ecx*8)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    eax = (uint32_t)((uint32_t)(edi + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(eax + 0x1BF8B98u));
    fpush(c, MF64((uint32_t)(eax + 0x1BF8BA0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esi + ecx*8 + 0x10u));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    ST(1) = ST(1) + ST(0); fpop(c);
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5B8C3;
    goto L_1B5B901;
L_1B5B901:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edx, (uint32_t)0x1C1A748u, &f);
    if ((f.sf != f.of)) goto L_1B5B8C1;
    goto L_1B5B90A;
L_1B5B90A:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    M32((uint32_t)(esp + edi*4 + 0x20u)) = (uint32_t)(eax);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    edx = (uint32_t)((uint32_t)(esp + ecx + 0x58u));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + ecx*8 + 0x2Cu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0x1C1A718u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5B947u; SPILL(); f_1B5BA00(c); RELOAD();
    eax = (uint32_t)((uint32_t)(edi*8));
    ecx = (uint32_t)((uint32_t)0x1C1A678u);
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    MF64((uint32_t)(eax + 0x1C1A670u)) = ST(0);
    fcompare(c, ST(0), MF64((uint32_t)(ecx))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5B974;
    goto L_1B5B967;
L_1B5B967:
    edx = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edi);
L_1B5B974:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)sub32(ebx, TL32((uint32_t)(ecx*4 + 0x1BF8B7Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5B8BA;
    goto L_1B5B991;
L_1B5B991:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x3u, &f));
    (void)sub32(ecx, edx, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B5B89F;
    goto L_1B5B9AF;
L_1B5B9AF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5B9CC;
    goto L_1B5B9BD;
L_1B5B9BD:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    edx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x6u, &f));
    esi = (uint32_t)((uint32_t)(esp + edx + 0x58u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_1B5B9CC:
    edx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    edx = (uint32_t)(add32(edx, (uint32_t)0x3u, &f));
    esi = (uint32_t)((uint32_t)(esp + ecx*8 + 0x28u));
    ecx = (uint32_t)((uint32_t)0x6u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    TS32((uint32_t)(ebx), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, MF64((uint32_t)(eax*8 + 0x1C1A670u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5BA00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5BA00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xECu, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x40u));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x1BA1784u);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ecx);
L_1B5BA2F:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x8u);
    ebx = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    esi = (uint32_t)((uint32_t)(eax + 0x20u));
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(shl32(edi, ((uint8_t)ecx), &f));
    ecx = (uint32_t)((uint32_t)0x100u);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(sub32(ecx, edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
L_1B5BA66:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    fpush(c, MF64((uint32_t)(ecx + edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5BA91;
    goto L_1B5BA7A;
L_1B5BA7A:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    fpush(c, MF64((uint32_t)(eax)));
    ST(0) = ST(0) / MF64((uint32_t)(ecx + edx));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
    MF64((uint32_t)(0x1C173C8u)) = ST(0); fpop(c);
    goto L_1B5BAA5;
L_1B5BA91:
    TS32((uint32_t)(0x1C173C8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C173CCu), (uint32_t)((uint32_t)0x0u));
L_1B5BAA5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1C173CCu)));
    edx = (uint32_t)(TL32((uint32_t)(0x1C173C8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5BAB8u; SPILL(); f_1B853B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1B5BAC0u; SPILL(); f_1B86180(c); RELOAD();
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.sf == f.of)) goto L_1B5BACA;
    goto L_1B5BAC6;
L_1B5BAC6:
    edx = (uint32_t)(logic32(0, &f));
    goto L_1B5BAD6;
L_1B5BACA:
    (void)sub32(edx, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1B5BAD6;
    goto L_1B5BAD2;
L_1B5BAD2:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
L_1B5BAD6:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(eax);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x28u)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1C173C8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_1B5BB07;
    goto L_1B5BAFF;
L_1B5BAFF:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (f.sf) goto L_1B5BB07;
    goto L_1B5BB05;
L_1B5BB05:
    edx = (uint32_t)(eax);
L_1B5BB07:
    eax = (uint32_t)(edx);
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xFFFFFFD0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(edx + edi));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_1B5BB1E;
    goto L_1B5BB1C;
L_1B5BB1C:
    edx = (uint32_t)(eax);
L_1B5BB1E:
    eax = (uint32_t)(edx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(sar32(eax, ((uint8_t)ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x18u, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B5BA66;
    goto L_1B5BB58;
L_1B5BB58:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    (void)sub32(ecx, (uint32_t)0x1BA1790u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B5BA2F;
    goto L_1B5BB81;
L_1B5BB81:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1B5BDAD;
    goto L_1B5BB8D;
L_1B5BB8D:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x38u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)0x1C11BD8u);
    esi = (uint32_t)((uint32_t)0x1C171E8u);
L_1B5BBA1:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x4u);
L_1B5BBAD:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x3u);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(edi);
L_1B5BBC8:
    fpush(c, (double)(int32_t)M32((uint32_t)(eax)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(ebx + edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(dec32(edx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA15E8u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    MF64((uint32_t)(ecx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5BBC8;
    goto L_1B5BBEA;
L_1B5BBEA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5BC4B;
    goto L_1B5BBF7;
L_1B5BBF7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
L_1B5BBFC:
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(esi));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFE8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x8u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x10u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5BBFC;
    goto L_1B5BC47;
L_1B5BC47:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B5BC4B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x600u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B5BBAD;
    goto L_1B5BC6E;
L_1B5BC6E:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x1C17368u, &f);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ebx);
    eax = (uint32_t)(edx);
    if ((f.sf != f.of)) goto L_1B5BBA1;
    goto L_1B5BC83;
L_1B5BC83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    fpush(c, MF64((uint32_t)(eax)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA17B0u));
    MF64((uint32_t)(0x1C16408u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B5BCBE:
    edx = (uint32_t)(edi);
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(edi);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x3u), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x4u, &f));
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x9u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x9u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x9u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1C11BD8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1C133D8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1C14BD8u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1B5BD8D;
    goto L_1B5BD06;
L_1B5BD06:
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    ebx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x3u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    edi = (uint32_t)((uint32_t)(eax + esi + 0xFFFFFFF8u));
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edi);
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    edi = (uint32_t)((uint32_t)(eax + ecx + 0xFFFFFFF0u));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)((uint32_t)(eax + edx + 0xFFFFFFE8u));
L_1B5BD35:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x18u, &f));
    fpush(c, MF64((uint32_t)(eax + ebx)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + edx));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x18u, &f));
    edi = (uint32_t)(sub32(edi, (uint32_t)0x18u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x18u));
    fpush(c, MF64((uint32_t)(edi + esi + 0x18u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x20u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    ST(0) = ST(0) + MF64((uint32_t)(edi + 0x18u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(2);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x28u)));
    ST(0) = ST(0) + MF64((uint32_t)(edi + 0x20u));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x18u));
    ST(0) = ST(0) + ST(0);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5BD35;
    goto L_1B5BD89;
L_1B5BD89:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1B5BD8D:
    fcompare(c, ST(0), MF64((uint32_t)(0x1C16408u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5C041;
    goto L_1B5BD9E;
L_1B5BD9E:
    MF64((uint32_t)(0x1C16408u)) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    goto L_1B5C043;
L_1B5BDAD:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_1B5C051;
    goto L_1B5BDB6;
L_1B5BDB6:
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)((uint32_t)(esp + 0x3Cu));
    eax = (uint32_t)((uint32_t)0x1C11BD8u);
    edx = (uint32_t)((uint32_t)0x1C171E8u);
L_1B5BDCC:
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)((uint32_t)0x4u);
L_1B5BDDA:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)((uint32_t)(eax + ebx*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    ebx = (uint32_t)((uint32_t)(ebx + eax*2 + 0x1u));
    eax = (uint32_t)((uint32_t)0x55555556u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(esi);
L_1B5BE1D:
    fpush(c, (double)(int32_t)M32((uint32_t)(eax)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    ebx = (uint32_t)(dec32(ebx, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA15E8u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(ebx);
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5BE1D;
    goto L_1B5BE40;
L_1B5BE40:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5BEBF;
    goto L_1B5BE51;
L_1B5BE51:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    edx = (uint32_t)(add32(edx, ebx, &f));
L_1B5BE5A:
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(esi));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8));
    ecx = (uint32_t)(inc32(ecx, &f));
    MF64((uint32_t)(eax + 0xFFFFFFE0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x8u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    MF64((uint32_t)(eax + 0xFFFFFFE8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x10u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFE8u)));
    ST(0) = ST(0) - MF64((uint32_t)(esi + 0x18u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(ebx + ecx*8 + 0xFFFFFFF8u));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xCu)), &f);
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5BE5A;
    goto L_1B5BEBB;
L_1B5BEBB:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
L_1B5BEBF:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x600u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    esi = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B5BDDA;
    goto L_1B5BEE1;
L_1B5BEE1:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(edx, (uint32_t)0x1C17368u, &f);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(esi);
    if ((f.sf != f.of)) goto L_1B5BDCC;
    goto L_1B5BEFA;
L_1B5BEFA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    fpush(c, MF64((uint32_t)(eax)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA17B0u));
    MF64((uint32_t)(0x1C16408u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B5BF35:
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(ecx);
    esi = (uint32_t)(sar32(esi, (uint8_t)0x2u, &f));
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x3u), &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x4u, &f));
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    edx = (uint32_t)((uint32_t)(edx + edx*2));
    esi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x9u, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x9u, &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x9u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1C11BD8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x1C133D8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1C14BD8u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_1B5C016;
    goto L_1B5BF7D;
L_1B5BF7D:
    ebx = (uint32_t)(edi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(eax + edi + 0xFFFFFFF8u));
    ebx = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(sub32(ebx, esi, &f));
    ecx = (uint32_t)((uint32_t)(eax + edx + 0xFFFFFFE8u));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0xFFFFFFE0u));
L_1B5BFA9:
    esi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x20u, &f));
    fpush(c, MF64((uint32_t)(ebx + eax)));
    ST(0) = ST(0) + MF64((uint32_t)(esi + eax));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x20u));
    fpush(c, MF64((uint32_t)(edi + ecx + 0x20u)));
    ST(0) = ST(0) + MF64((uint32_t)(eax + 0x28u));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x20u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(2);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax + 0x30u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x28u));
    ST(0) = ST(0) + MF64((uint32_t)(edx + 0x18u));
    fpush(c, MF64((uint32_t)(eax + 0x38u)));
    ST(0) = ST(0) + MF64((uint32_t)(ecx + 0x30u));
    ST(0) = ST(0) + MF64((uint32_t)(edx + 0x20u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) + ST(2);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) + ST(1);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (!f.zf) goto L_1B5BFA9;
    goto L_1B5C012;
L_1B5C012:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_1B5C016:
    fcompare(c, ST(0), MF64((uint32_t)(0x1C16408u)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5C02F;
    goto L_1B5C023;
L_1B5C023:
    MF64((uint32_t)(0x1C16408u)) = ST(0); fpop(c);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    goto L_1B5C031;
L_1B5C02F:
    ST(0) = ST(0); fpop(c);
L_1B5C031:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_1B5BF35;
    goto L_1B5C03F;
L_1B5C03F:
    goto L_1B5C051;
L_1B5C041:
    ST(0) = ST(0); fpop(c);
L_1B5C043:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x40u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1B5BCBE;
    goto L_1B5C051;
L_1B5C051:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1C171E8u, &f));
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3u), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1C17268u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1C172E8u, &f));
    ecx = (uint32_t)((uint32_t)0x1BA1784u);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ecx);
L_1B5C09F:
    edx = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    edx = (uint32_t)(sar32(edx, ((uint8_t)ecx), &f));
    edi = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x3u), &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esp + eax + 0x38u));
L_1B5C0BC:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    ecx = (uint32_t)((uint32_t)0x8u);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(ebx + esi)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    ebx = (uint32_t)(sar32(ebx, ((uint8_t)ecx), &f));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(edx + 0xFFFFFFF4u), (uint32_t)(ebx));
    if (!f.zf) goto L_1B5C0BC;
    goto L_1B5C0D9;
L_1B5C0D9:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B5C09F;
    goto L_1B5C0EA;
L_1B5C0EA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0x0u);
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5C1D8;
    goto L_1B5C103;
L_1B5C103:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
L_1B5C114:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    fpush(c, MF64((uint32_t)(eax + 0x10u)));
    fpush(c, MF64((uint32_t)(eax + 0x8u)));
    fpush(c, MF64((uint32_t)(eax)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) + ST(0);
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B5C1AA;
    goto L_1B5C148;
L_1B5C148:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edi = (uint32_t)(sub32(edi, ecx, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
L_1B5C158:
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(edi + ecx));
    fpush(c, MF64((uint32_t)(edx)));
    ST(0) = ST(0) - MF64((uint32_t)(ecx));
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFF8u)));
    ST(0) = ST(0) - MF64((uint32_t)(ebx + ecx));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ST(1) = ST(1) + ST(0); fpop(c);
    { double v_ = ST(3); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(eax));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    ST(3) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fcompare(c, ST(0), ST(1)); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5C19B;
    goto L_1B5C191;
L_1B5C191:
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(esi);
L_1B5C19B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_1B5C158;
    goto L_1B5C1A6;
L_1B5C1A6:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
L_1B5C1AA:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    TS32((uint32_t)(edi + eax*4), (uint32_t)(esi));
    edi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)sub32(eax, esi, &f);
    ST(1) = ST(1) + ST(0); fpop(c);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0xCu)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1B5C114;
    goto L_1B5C1D8;
L_1B5C1D8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5C1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5C1E0:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x458u, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x45Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x6u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(esp + 0x5Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x60u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x64u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x68u)) = (uint32_t)(eax);
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx)), ecx, &f);
    ebx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(ecx);
    esi = (uint32_t)(ecx);
    ebp = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x58u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(esp + 0x6Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x70u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x78u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x48u)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x4Cu)) = (uint32_t)(edi);
    M32((uint32_t)(esp + 0x50u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x54u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebp);
    if ((f.zf || f.sf != f.of)) goto L_1B5C308;
    goto L_1B5C261;
L_1B5C261:
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
L_1B5C264:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF64((uint32_t)(eax*8 + 0x1C176D8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(inc32(eax, &f));
    MF64((uint32_t)(esi*8 + 0x1C17858u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    esi = (uint32_t)(inc32(esi, &f));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5C29D;
    goto L_1B5C28B;
L_1B5C28B:
    fpush(c, (double)MF32((uint32_t)(edx)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    MF64((uint32_t)(eax*8 + 0x1C179D8u)) = ST(0); fpop(c);
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
L_1B5C29D:
    fpush(c, (double)MF32((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BA13B8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5C2B6;
    goto L_1B5C2AC;
L_1B5C2AC:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF64((uint32_t)(ebp*8 + 0x1C17B58u)) = ST(0); fpop(c);
    ebp = (uint32_t)(inc32(ebp, &f));
L_1B5C2B6:
    fpush(c, (double)MF32((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5C2DE;
    goto L_1B5C2C5;
L_1B5C2C5:
    fpush(c, (double)MF32((uint32_t)(edx)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BA13B8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5C2DE;
    goto L_1B5C2D4;
L_1B5C2D4:
    fpush(c, (double)MF32((uint32_t)(edx)));
    MF64((uint32_t)(ecx*8 + 0x1C17CD8u)) = ST(0); fpop(c);
    ecx = (uint32_t)(inc32(ecx, &f));
L_1B5C2DE:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x46Cu)));
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(edi, TL32((uint32_t)(eax)), &f);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    if ((f.sf != f.of)) goto L_1B5C264;
    goto L_1B5C2F5;
L_1B5C2F5:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x46Cu)));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(esi);
L_1B5C308:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1B5C31E;
    goto L_1B5C312;
L_1B5C312:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_1B5C326;
    goto L_1B5C31E;
L_1B5C31E:
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)((uint32_t)0x0u);
L_1B5C326:
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edx + 0xC8u)), edi, &f);
    if (f.zf) goto L_1B5C338;
    goto L_1B5C330;
L_1B5C330:
    (void)sub32(eax, ebp, &f);
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1B5C33C;
    goto L_1B5C338;
L_1B5C338:
    M32((uint32_t)(esp + 0x2Cu)) = (uint32_t)(edi);
L_1B5C33C:
    M32((uint32_t)(esp + 0x30u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x34u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, esi, &f);
    ebx = (uint32_t)((uint32_t)0x1C176D8u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebp, esi, &f);
    M32((uint32_t)(esp + 0x38u)) = (uint32_t)(edx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(ecx, esi, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(esp + 0xA8u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
L_1B5C37B:
    eax = (uint32_t)(M32((uint32_t)(esp + esi + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5C40B;
    goto L_1B5C387;
L_1B5C387:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(esp + esi + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + esi + 0x58u)));
    ebp = (uint32_t)((uint32_t)(esp + edi + 0x80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5C3A4u; SPILL(); f_1B5C530(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x3Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    MF64((uint32_t)(edi + 0x1C1A648u)) = ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    M32((uint32_t)(esp + esi + 0x30u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B5C3E3;
    goto L_1B5C3BE;
L_1B5C3BE:
    eax = (uint32_t)(M32((uint32_t)(esp + esi + 0x6Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5C3E3;
    goto L_1B5C3C6;
L_1B5C3C6:
    (void)sub32(TL32((uint32_t)(ebp)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1B5C3DB;
    goto L_1B5C3CC;
L_1B5C3CC:
    eax = (uint32_t)(M32((uint32_t)(esp + edi + 0x84u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5C3DB;
    goto L_1B5C3D7;
L_1B5C3D7:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5C3DD;
L_1B5C3DB:
    eax = (uint32_t)(ecx);
L_1B5C3DD:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    M32((uint32_t)(esp + esi + 0x30u)) = (uint32_t)(eax);
L_1B5C3E3:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5C40B;
    goto L_1B5C3EB;
L_1B5C3EB:
    eax = (uint32_t)(M32((uint32_t)(esp + esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5C40B;
    goto L_1B5C3F3;
L_1B5C3F3:
    (void)sub32(TL32((uint32_t)(ebp)), ecx, &f);
    if (f.zf) goto L_1B5C405;
    goto L_1B5C3F8;
L_1B5C3F8:
    (void)sub32(M32((uint32_t)(esp + edi + 0x84u)), ecx, &f);
    if (f.zf) goto L_1B5C405;
    goto L_1B5C401;
L_1B5C401:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5C407;
L_1B5C405:
    eax = (uint32_t)(ecx);
L_1B5C407:
    M32((uint32_t)(esp + esi + 0x30u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(esp + esi + 0x30u)) & eax), &f));
L_1B5C40B:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x180u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xC0u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ebx, (uint32_t)0x1C17E58u, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(eax);
    if ((f.sf != f.of)) goto L_1B5C37B;
    goto L_1B5C430;
L_1B5C430:
    ecx = (uint32_t)(logic32(0, &f));
L_1B5C432:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5C440;
    goto L_1B5C43A;
L_1B5C43A:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1B5C432;
    goto L_1B5C440;
L_1B5C440:
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1B5C47B;
    goto L_1B5C448;
L_1B5C448:
    edi = (uint32_t)((uint32_t)(edx*8));
L_1B5C44F:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x30u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5C475;
    goto L_1B5C457;
L_1B5C457:
    esi = (uint32_t)((uint32_t)(ecx*8));
    fpush(c, MF64((uint32_t)(esi + 0x1C1A648u)));
    fcompare(c, ST(0), MF64((uint32_t)(edi + 0x1C1A648u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5C475;
    goto L_1B5C471;
L_1B5C471:
    edx = (uint32_t)(ecx);
    edi = (uint32_t)(esi);
L_1B5C475:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1B5C44F;
    goto L_1B5C47B;
L_1B5C47B:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x46Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x58u)));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + edx*8 + 0x80u)));
    TS32((uint32_t)(ecx + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(esp + edx*8 + 0x84u)));
    TS32((uint32_t)(ecx + 0xD4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5C51D;
    goto L_1B5C4B0;
L_1B5C4B0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xD8u, &f));
L_1B5C4B6:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF2Cu)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1B99A18u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B5C4D9;
    goto L_1B5C4C9;
L_1B5C4C9:
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x6Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5C4D9;
    goto L_1B5C4D1;
L_1B5C4D1:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x6u));
    goto L_1B5C50E;
L_1B5C4D9:
    fpush(c, (double)MF32((uint32_t)(ecx + 0xFFFFFF2Cu)));
    fcompare(c, ST(0), MF64((uint32_t)(0x1BA13B8u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B5C4FC;
    goto L_1B5C4EC;
L_1B5C4EC:
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5C4FC;
    goto L_1B5C4F4;
L_1B5C4F4:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x7u));
    goto L_1B5C50E;
L_1B5C4FC:
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0xA8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_1B5C50E:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x46Cu)));
    esi = (uint32_t)(inc32(esi, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(esi, TL32((uint32_t)(eax)), &f);
    if ((f.sf != f.of)) goto L_1B5C4B6;
    goto L_1B5C51D;
L_1B5C51D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x458u, &f));
    esp += 4; SPILL(); return;
}

void f_1B5C530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5C530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x114u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)((uint32_t)0x40u);
    if (!f.zf) goto L_1B5C55B;
    goto L_1B5C54E;
L_1B5C54E:
    fpush(c, MF64((uint32_t)(0x1B99A18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5C55B:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    MF64((uint32_t)(0x1C184B0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA13B8u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1C184B0u));
    (void)sub32(edi, ecx, &f);
    MF64((uint32_t)(0x1C163D8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx)));
    MF64((uint32_t)(0x1C182E8u)) = ST(0);
    MF64((uint32_t)(0x1C182E0u)) = ST(0);
    MF64((uint32_t)(0x1C17550u)) = ST(0); fpop(c);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_1B5C5ED;
    goto L_1B5C59F;
L_1B5C59F:
    fpush(c, MF64((uint32_t)(0x1C182E0u)));
    fcompare(c, ST(0), MF64((uint32_t)(edx + ecx*8))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_1B5C5BA;
    goto L_1B5C5B1;
L_1B5C5B1:
    fpush(c, MF64((uint32_t)(edx + ecx*8)));
    MF64((uint32_t)(0x1C182E0u)) = ST(0); fpop(c);
L_1B5C5BA:
    fpush(c, MF64((uint32_t)(0x1C182E8u)));
    fcompare(c, ST(0), MF64((uint32_t)(edx + ecx*8))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5C5D3;
    goto L_1B5C5CA;
L_1B5C5CA:
    fpush(c, MF64((uint32_t)(edx + ecx*8)));
    MF64((uint32_t)(0x1C182E8u)) = ST(0); fpop(c);
L_1B5C5D3:
    fpush(c, MF64((uint32_t)(0x1C17550u)));
    ST(0) = ST(0) + MF64((uint32_t)(edx + ecx*8));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    MF64((uint32_t)(0x1C17550u)) = ST(0); fpop(c);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_1B5C59F;
    goto L_1B5C5ED;
L_1B5C5ED:
    fpush(c, MF64((uint32_t)(0x1C17550u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C163D8u));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    MF64((uint32_t)(0x1C17550u)) = ST(0); fpop(c);
    if ((f.zf || f.sf != f.of)) goto L_1B5C624;
    goto L_1B5C605;
L_1B5C605:
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1C17558u, &f));
L_1B5C60B:
    fpush(c, MF64((uint32_t)(edx + eax*8 + 0x1C17558u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x1C17550u));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    MF64((uint32_t)(eax*8 + 0x1C17550u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5C60B;
    goto L_1B5C624;
L_1B5C624:
    fpush(c, MF64((uint32_t)(0x1C182E0u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x1C17550u));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    MF64((uint32_t)(0x1C182E0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C182E8u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x1C17550u));
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(eax);
    MF64((uint32_t)(0x1C182E8u)) = ST(0); fpop(c);
    goto L_1B5C657;
L_1B5C654:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1B5C657:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_1B5C6B0;
    goto L_1B5C66A;
L_1B5C66A:
    fpush(c, MF64((uint32_t)(0x1C182E8u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x1C182E0u));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(esp + 0x24u));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)((uint32_t)(esp + 0x90u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B5C685:
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x3Cu)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, eax, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(edx);
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C182E0u));
    MF64((uint32_t)(edx*8 + 0x1C18468u)) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5C685;
    goto L_1B5C6AB;
L_1B5C6AB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ST(0) = ST(0); fpop(c);
L_1B5C6B0:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, edx, &f);
    M32((uint32_t)(esp + esi*4 + 0x8Cu)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_1B5C710;
    goto L_1B5C6BD;
L_1B5C6BD:
    esi = (uint32_t)((uint32_t)0x1C17558u);
L_1B5C6C2:
    edi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5C6E1;
    goto L_1B5C6CC;
L_1B5C6CC:
    fpush(c, MF64((uint32_t)(esi)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x1C18470u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B5C6E1;
    goto L_1B5C6DC;
L_1B5C6DC:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1B5C6CC;
    goto L_1B5C6E1;
L_1B5C6E1:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x90u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(esp + ecx*4 + 0x90u)) = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + edx*4)), ecx, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & eax), &f));
    eax = (uint32_t)(edi);
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5C6C2;
    goto L_1B5C70D;
L_1B5C70D:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B5C710:
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1B5C73E;
    goto L_1B5C71C;
L_1B5C71C:
    edx = (uint32_t)(M32((uint32_t)(esp + eax*4 + 0x90u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edi = (uint32_t)(add32(edi, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1B5C71C;
    goto L_1B5C731;
L_1B5C731:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    M32((uint32_t)(esp + 0x3Cu)) = (uint32_t)(edi);
    if (f.zf) goto L_1B5CDB4;
    goto L_1B5C73E;
L_1B5C73E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    TS32((uint32_t)(0x1C184A8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C184ACu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C18B20u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C18B24u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A640u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0x1C1A644u), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_1B5C7C8;
    goto L_1B5C783;
L_1B5C783:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edx, &f);
    fpush(c, (double)(int32_t)M32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    ST(0) = ST(0) * MF64((uint32_t)(eax*8 + 0x1C17550u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A640u));
    MF64((uint32_t)(0x1C1A640u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C18B20u));
    MF64((uint32_t)(0x1C18B20u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(ecx + eax*4 + 0xFFFFFFFCu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C184A8u));
    MF64((uint32_t)(0x1C184A8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5C783;
    goto L_1B5C7C8;
L_1B5C7C8:
    fpush(c, MF64((uint32_t)(0x1C18B20u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C163D8u));
    MF64((uint32_t)(0x1C18B20u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x1C18B20u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C184B0u));
    ST(0) = MF64((uint32_t)(0x1C184A8u)) - ST(0);
    MF64((uint32_t)(0x1C184A8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C18B20u)));
    ST(0) = -ST(0);
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x1BA13B8u));
    MF64((uint32_t)(esp + 0x88u)) = ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(0x1C18B20u));
    fpush(c, MF64((uint32_t)(0x1C184B0u)));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C184A8u));
    fpush(c, MF64((uint32_t)(0x1C184B0u)));
    ST(0) = ST(0) * ST(2);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(4);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C184A8u));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C184A8u));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(2);
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x88u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(esp + 0xB0u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0xB0u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C184A8u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184A8u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17550u));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(0x1BA13B8u)));
    ST(0) = ST(0) - MF64((uint32_t)(0x1C17550u));
    MF64((uint32_t)(esp + 0xC0u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x1C184A8u));
    fpush(c, MF64((uint32_t)(0x1C1A640u)));
    ST(0) = ST(0) * ST(6);
    MF64((uint32_t)(esp + 0x80u)) = ST(0);
    fpush(c, MF64((uint32_t)(0x1C1A640u)));
    ST(0) = ST(0) * ST(6);
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    edx = (uint32_t)(M32((uint32_t)(esp + 0x68u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x6Cu)));
    M32((uint32_t)(esp + 0x40u)) = (uint32_t)(edx);
    M32((uint32_t)(esp + 0x44u)) = (uint32_t)(eax);
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) * ST(3);
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x18u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C182E0u)));
    edx = (uint32_t)(TL32((uint32_t)(0x1C182E4u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1C182E8u)));
    TS32((uint32_t)(0x1C163E0u), (uint32_t)(ecx));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1C182ECu)));
    TS32((uint32_t)(0x1C163E4u), (uint32_t)(edx));
    TS32((uint32_t)(0x1C163E8u), (uint32_t)(eax));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x30u));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = ST(2) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x50u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x50u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(esp + 0x40u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x28u));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x18u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x28u));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    MF64((uint32_t)(esp + 0x28u)) = ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x40u));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x40u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * ST(1);
    ST(2) = ST(2) - ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184A8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(0x1C184B0u)));
    ST(0) = ST(0) * ST(2);
    ST(0) = ST(0) * ST(2);
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C1A640u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A640u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(1) = ST(1) - ST(0); fpop(c);
    MF64((uint32_t)(0x1C1A7A8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C184A8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    MF64((uint32_t)(0x1C16890u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1BA13B8u)));
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x30u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x7Cu)));
    TS32((uint32_t)(0x1C163ECu), (uint32_t)(ecx));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x7Cu)) = (uint32_t)(eax);
    fpush(c, MF64((uint32_t)(0x1BA13B8u)));
    ST(0) = ST(0) / MF64((uint32_t)(0x1C184A8u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x28u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x80u));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x1C182E0u)) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x40u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x1C182E8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if (f.zf) goto L_1B5CDB4;
    goto L_1B5CA63;
L_1B5CA63:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5C654;
    goto L_1B5CA6B;
L_1B5CA6B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5CA7D;
    goto L_1B5CA6F;
L_1B5CA6F:
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    edi = (uint32_t)((uint32_t)(esp + 0xE0u));
    while (ecx) { M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4); ecx--; }
L_1B5CA7D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5CAF3;
    goto L_1B5CA86;
L_1B5CA86:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0xE0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    esi = (uint32_t)((uint32_t)(esp + edx*4 + 0xE0u));
    if (!f.zf) goto L_1B5CAAA;
    goto L_1B5CA9F;
L_1B5CA9F:
    M32((uint32_t)(esp + edx*4 + 0x100u)) = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    goto L_1B5CAE8;
L_1B5CAAA:
    fpush(c, MF64((uint32_t)(eax*8 + 0x1C17558u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x1C17558u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_1B5CAC3;
    goto L_1B5CAC1;
L_1B5CAC1:
    TS32((uint32_t)(esi), (uint32_t)(ecx));
L_1B5CAC3:
    eax = (uint32_t)(M32((uint32_t)(esp + edx*4 + 0x100u)));
    edx = (uint32_t)((uint32_t)(esp + edx*4 + 0x100u));
    fpush(c, MF64((uint32_t)(eax*8 + 0x1C17558u)));
    fcompare(c, ST(0), MF64((uint32_t)(ecx*8 + 0x1C17558u))); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (f.pf) goto L_1B5CAE8;
    goto L_1B5CAE6;
L_1B5CAE6:
    TS32((uint32_t)(edx), (uint32_t)(ecx));
L_1B5CAE8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5CA86;
    goto L_1B5CAF0;
L_1B5CAF0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B5CAF3:
    fpush(c, MF64((uint32_t)(0x1C184A8u)));
    ST(0) = ST(0) + MF64((uint32_t)(0x1BA13B8u));
    edx = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(esp + 0xD0u)) = ST(0); fpop(c);
L_1B5CB08:
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x70u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)((uint32_t)0x3FF00000u);
    if (f.zf) goto L_1B5CB24;
    goto L_1B5CB1C;
L_1B5CB1C:
    M32((uint32_t)(esp + 0x74u)) = (uint32_t)((uint32_t)0xBFF00000u);
L_1B5CB24:
    fpush(c, MF64((uint32_t)(0x1C163D8u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C18B20u));
    (void)sub32(edx, eax, &f);
    MF64((uint32_t)(esp + 0xB8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(0x1C18B20u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + ST(0);
    ST(0) = MF64((uint32_t)(esp + 0xD0u)) - ST(0);
    ST(0) = ST(0) - MF64((uint32_t)(0x1C163D8u));
    MF64((uint32_t)(esp + 0xD8u)) = ST(0); fpop(c);
    if ((f.sf == f.of)) goto L_1B5CDAA;
    goto L_1B5CB6F;
L_1B5CB6F:
    eax = (uint32_t)(M32((uint32_t)(esp + ecx*4 + 0x90u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5CD99;
    goto L_1B5CB7E;
L_1B5CB7E:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5CB8E;
    goto L_1B5CB83;
L_1B5CB83:
    (void)sub32(M32((uint32_t)(esp + 0x3Cu)), (uint32_t)0x2u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5CD99;
    goto L_1B5CB8E;
L_1B5CB8E:
    fpush(c, MF64((uint32_t)(esp + 0x70u)));
    eax = (uint32_t)((uint32_t)(edx*8));
    edi = (uint32_t)(ecx);
    edi = (uint32_t)(sub32(edi, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + edi*4 + 0x100u)));
    ST(0) = ST(0) * MF64((uint32_t)(eax*8 + 0x1C17558u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A640u));
    MF64((uint32_t)(esp + 0x50u)) = ST(0); fpop(c);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x70u));
    ST(0) = ST(0) + ST(0);
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xD8u));
    MF64((uint32_t)(esp + 0x10u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0xB8u)));
    ST(0) = -ST(0);
    MF64((uint32_t)(esp + 0x60u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x88u)));
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0xB8u));
    MF64((uint32_t)(esp + 0x58u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C184B0u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C184B0u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C184B0u));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x10u));
    MF64((uint32_t)(esp + 0x80u)) = ST(0);
    ST(0) = ST(0) * ST(2);
    MF64((uint32_t)(esp + 0x68u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0xB0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    MF64((uint32_t)(esp + 0x30u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x10u)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1C17550u));
    ST(0) = -ST(0);
    fpush(c, MF64((uint32_t)(esp + 0xC0u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x18u));
    ST(0) = ST(0) * ST(3);
    MF64((uint32_t)(esp + 0xC8u)) = ST(0); fpop(c);
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x18u));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x28u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x48u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x68u));
    MF64((uint32_t)(esp + 0x28u)) = ST(0); fpop(c);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = ST(2) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0xC8u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0xC8u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(1);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x80u));
    MF64((uint32_t)(esp + 0x18u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x28u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    ST(0) = MF64((uint32_t)(esp + 0x28u)) - ST(0);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    ST(0) = ST(0) + MF64((uint32_t)(esp + 0x48u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * MF64((uint32_t)(0x1B99A20u));
    MF64((uint32_t)(esp + 0x48u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) - MF64((uint32_t)(esp + 0x18u));
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x60u));
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x58u));
    ST(1) = ST(1) - ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) * MF64((uint32_t)(0x1C184B0u));
    { double v_ = ST(2); fpush(c, v_); }
    ST(0) = ST(0) * ST(3);
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(1) = ST(1) - ST(0); fpop(c);
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x30u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x10u));
    MF64((uint32_t)(esp + 0x30u)) = ST(0);
    ST(0) = ST(0) * MF64((uint32_t)(0x1C1A7A8u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * MF64((uint32_t)(0x1C16890u));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x5u), &f);
    if (!f.pf) goto L_1B5CDF1;
    goto L_1B5CD97;
L_1B5CD97:
    ST(0) = ST(0); fpop(c);
L_1B5CD99:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)((uint32_t)(edx + esi + 0xFFFFFFFFu));
    (void)sub32(ecx, eax, &f);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ecx);
    if ((f.sf != f.of)) goto L_1B5CB6F;
    goto L_1B5CDAA;
L_1B5CDAA:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1B5CB08;
    goto L_1B5CDB4;
L_1B5CDB4:
    edi = (uint32_t)((uint32_t)(esp + 0x90u));
    esi = (uint32_t)((uint32_t)0x1C182E0u);
L_1B5CDC0:
    fpush(c, MF64((uint32_t)(0x1C17550u)));
    ST(0) = ST(0) + MF64((uint32_t)(esi));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1B5CDDFu; SPILL(); f_1B853B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x1B5CDE7u; SPILL(); f_1B86180(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(edi), (uint32_t)(eax));
    if ((f.sf == f.of)) goto L_1B5CE58;
    goto L_1B5CDED;
L_1B5CDED:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5CE64;
L_1B5CDF1:
    fpush(c, MF64((uint32_t)(0x1BA13B8u)));
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x68u));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x30u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x34u)));
    TS32((uint32_t)(0x1C16890u), (uint32_t)(ecx));
    TS32((uint32_t)(0x1C16894u), (uint32_t)(edx));
    fpush(c, MF64((uint32_t)(0x1BA13B8u)));
    ST(0) = ST(0) / MF64((uint32_t)(esp + 0x10u));
    fpush(c, MF64((uint32_t)(esp + 0x48u)));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x60u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x1C182E0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(esp + 0x18u)));
    ST(0) = ST(0) * ST(2);
    fpush(c, MF64((uint32_t)(esp + 0x58u)));
    ST(0) = ST(0) * MF64((uint32_t)(esp + 0x50u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(1);
    MF64((uint32_t)(0x1C182E8u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    MF64((uint32_t)(0x1C1A7A8u)) = ST(0); fpop(c);
    goto L_1B5C654;
L_1B5CE58:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5CE64;
    goto L_1B5CE5F;
L_1B5CE5F:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5CE64:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(esi, (uint32_t)0x1C182F0u, &f);
    if ((f.sf != f.of)) goto L_1B5CDC0;
    goto L_1B5CE78;
L_1B5CE78:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x2u);
    (void)sub32(esi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5CEC0;
    goto L_1B5CE84;
L_1B5CE84:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFFFFEu, &f));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    edi = (uint32_t)(eax);
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
L_1B5CE90:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(esp + 0x94u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(esp + 0x90u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(edi);
    ebx = (uint32_t)(add32(ebx, edx, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)M32((uint32_t)(esp + 0x24u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(esp + ecx*4 + 0x8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5CE90;
    goto L_1B5CEC0;
L_1B5CEC0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x90u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x94u)));
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(0x1C1A988u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(eax & eax), &f);
    TS32((uint32_t)(0x1C1A98Cu), (uint32_t)((uint32_t)0x0u));
    if ((f.zf || f.sf != f.of)) goto L_1B5CF82;
    goto L_1B5CEF7;
L_1B5CEF7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5CF49;
    goto L_1B5CF05;
L_1B5CF05:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(logic32(0, &f));
    fpush(c, MF64((uint32_t)(eax + ebx*8)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
L_1B5CF13:
    edx = (uint32_t)((uint32_t)(ecx*4));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + edx + 0x90u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = fabs(ST(0));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + edi + 0x90u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4100u), &f));
    if (!f.zf) goto L_1B5CF3F;
    goto L_1B5CF3B;
L_1B5CF3B:
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(edx);
L_1B5CF3F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5CF13;
    goto L_1B5CF47;
L_1B5CF47:
    ST(0) = ST(0); fpop(c);
L_1B5CF49:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + esi*4 + 0x90u)));
    TS32((uint32_t)(ecx + ebx*4), (uint32_t)(esi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, MF64((uint32_t)(edx + ebx*8)));
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, eax, &f);
    ST(1) = ST(1) - ST(0); fpop(c);
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(0) = ST(0) + MF64((uint32_t)(0x1C1A988u));
    MF64((uint32_t)(0x1C1A988u)) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    if ((f.sf != f.of)) goto L_1B5CEF7;
    goto L_1B5CF82;
L_1B5CF82:
    fpush(c, MF64((uint32_t)(0x1C1A988u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5CF90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5CF90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0x10u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
L_1B5CFB0:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B996C8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp -= 4; M32(esp) = 0x1B5CFC1u; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x1B99A20u));
    esp -= 4; M32(esp) = 0x1B5CFD2u; SPILL(); f_1B831E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5CFDA;
    goto L_1B5CFD6;
L_1B5CFD6:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5CFE6;
L_1B5CFDA:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5CFE6;
    goto L_1B5CFE1;
L_1B5CFE1:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5CFE6:
    TS8((uint32_t)(esi + edi), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1B5CFB0;
    goto L_1B5CFF5;
L_1B5CFF5:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5D000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5D000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D0CA;
    goto L_1B5D011;
L_1B5D011:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B5D030:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D0BB;
    goto L_1B5D03D;
L_1B5D03D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B5D040:
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D0B3;
    goto L_1B5D044;
L_1B5D044:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)esi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(edi + ebx*4));
    ebx = (uint32_t)(edx);
    esi = (uint32_t)(edx);
    ebx = (uint32_t)(sub32(ebx, edi, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(sub32(esi, edi, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B5D070:
    edx = (uint32_t)(TL8((uint32_t)(esi + eax)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL8((uint32_t)(edx + eax)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    edx = (uint32_t)((uint32_t)0x1u);
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(TL8((uint32_t)(edx + eax)));
    ebx = (uint32_t)(TL8((uint32_t)(edx + ecx)));
    edx = (uint32_t)((uint32_t)0x2u);
    TS8((uint32_t)(edx + eax), (uint8_t)(((uint8_t)ebx)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    if (!f.zf) goto L_1B5D070;
    goto L_1B5D0A7;
L_1B5D0A7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B5D0B3:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1B5D040;
    goto L_1B5D0BB;
L_1B5D0BB:
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x18u)), ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    if (!f.zf) goto L_1B5D030;
    goto L_1B5D0C7;
L_1B5D0C7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5D0CA:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5D0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5D0D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B5D116;
    goto L_1B5D0E6;
L_1B5D0E6:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_1B5D112;
    goto L_1B5D0F2;
L_1B5D0F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D107u; SPILL(); f_1B500E0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D10Fu; SPILL(); f_1B83450(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_1B5D112:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5D116:
    c->xmm[2].u[0] = M32((uint32_t)(0x1BF8EBCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1B5D138;
    goto L_1B5D127;
L_1B5D127:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BF8EB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5D16F;
    goto L_1B5D138;
L_1B5D138:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x20u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x1Cu)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x1C1AE40u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D152u; SPILL(); f_1B5CF90(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(0x1BF8EBCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(0x1BF8EB8u)) = c->xmm[0].u[0];
L_1B5D16F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x1C1AE40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D18Du; SPILL(); f_1B5D000(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5D1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5D1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[7].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    c->xmm[5].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x14u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xCu));
    edx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5D1F2;
    goto L_1B5D1E9;
L_1B5D1E9:
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    goto L_1B5D1F5;
L_1B5D1F2:
    c->xmm[0] = c->xmm[7];
L_1B5D1F5:
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[2] = c->xmm[7];
    c->xmm[2].f[0] = c->xmm[2].f[0] / MF32((uint32_t)(ebp + 0xCu));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    c->xmm[6] = c->xmm[7];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    c->xmm[6].f[0] = c->xmm[6].f[0] / c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5D231;
    goto L_1B5D219;
L_1B5D219:
    c->xmm[1] = c->xmm[7];
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[3].f[0];
    c->xmm[0] = c->xmm[5];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1BA17C8u));
    goto L_1B5D234;
L_1B5D231:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_1B5D234:
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0x14u)) = c->xmm[3].u[0];
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D3AA;
    goto L_1B5D249;
L_1B5D249:
    fpush(c, 1.0);
    c->xmm[7].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(0x1B9AA00u)));
    c->xmm[3] = c->xmm[5];
    fpush(c, (double)MF32((uint32_t)(0x1B9EF24u)));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(0x1BA17C8u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[3].u[0];
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_1B5D278:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D38B;
    goto L_1B5D282;
L_1B5D282:
    c->xmm[7] = c->xmm[5];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(0x1BA17C8u));
L_1B5D291:
    c->xmm[4] = c->xmm[7];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[4].u[0];
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D36E;
    goto L_1B5D2A1;
L_1B5D2A1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(esi + ebx));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFE0u)));
    c->xmm[1] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x1B9A9FCu));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[1].u[0];
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    edx = (uint32_t)(edi);
L_1B5D2DD:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ST(0) = ST(0) * ST(0);
    ST(0) = ST(0) + ST(2);
    ST(0) = ST(0) + ST(1);
    ST(0) = sqrt(ST(0));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(1) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1B5D2FE;
    goto L_1B5D2F3;
L_1B5D2F3:
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    goto L_1B5D34E;
L_1B5D2FE:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA17C0u));
    { double v_ = ST(0); fpush(c, v_); }
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5D332;
    goto L_1B5D314;
L_1B5D314:
    { double v_ = ST(5); fpush(c, v_); }
    ST(0) = ST(0) / ST(1);
    { double v_ = ST(1); fpush(c, v_); }
    ST(0) = ST(0) * ST(6);
    ST(0) = sin(ST(0)); c->c2 = 0;
    ST(0) = ST(0) * ST(5);
    ST(0) = ST(0) * ST(1);
    MF32((uint32_t)(ebp + 0xFFFFFFD8u)) = (float)ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = sin(ST(0)); c->c2 = 0;
    ST(1) = ST(1) * ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    goto L_1B5D340;
L_1B5D332:
    c->xmm[1].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0); fpop(c);
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
L_1B5D340:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ebp + 0x14u)) = c->xmm[1].u[0];
L_1B5D34E:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[4].u[0];
    if (!f.zf) goto L_1B5D2DD;
    goto L_1B5D35D;
L_1B5D35D:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ST(1) = ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0); fpop(c);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B5D36E:
    ebx = (uint32_t)(inc32(ebx, &f));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    (void)sub32(ebx, edx, &f);
    if ((f.sf != f.of)) goto L_1B5D291;
    goto L_1B5D37B;
L_1B5D37B:
    c->xmm[7].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_1B5D38B:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    esi = (uint32_t)(add32(esi, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    if (!f.zf) goto L_1B5D278;
    goto L_1B5D39F;
L_1B5D39F:
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ST(2) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1B5D3AA:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5D3BF;
    goto L_1B5D3BB;
L_1B5D3BB:
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
L_1B5D3BF:
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xCu));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    c->xmm[2] = c->xmm[4];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5D3D4;
    goto L_1B5D3D0;
L_1B5D3D0:
    c->xmm[7].f[0] = c->xmm[7].f[0] / c->xmm[3].f[0];
L_1B5D3D4:
    c->xmm[1] = c->xmm[7];
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D523;
    goto L_1B5D3DF;
L_1B5D3DF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    goto L_1B5D413;
L_1B5D410:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B5D413:
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D50D;
    goto L_1B5D41B;
L_1B5D41B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
L_1B5D430:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B5D4BB;
    goto L_1B5D43B;
L_1B5D43B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sub32(esi, ecx, &f));
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFFCu));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)((uint32_t)(ecx*4));
L_1B5D451:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edx + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esi + eax)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1B5D451;
    goto L_1B5D4B2;
L_1B5D4B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
L_1B5D4BB:
    (void)sub32(ebx, edi, &f);
    if ((f.sf == f.of)) goto L_1B5D4F1;
    goto L_1B5D4BF;
L_1B5D4BF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(add32(edx, ebx, &f));
    eax = (uint32_t)((uint32_t)(ecx + edx*4));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(edi);
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
L_1B5D4D0:
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(eax + edx)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_1B5D4D0;
    goto L_1B5D4EB;
L_1B5D4EB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B5D4F1:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x10u)), edi, &f));
    eax = (uint32_t)((uint32_t)(edi*4));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xCu)), eax, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    if (!f.zf) goto L_1B5D430;
    goto L_1B5D50A;
L_1B5D50A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_1B5D50D:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x14u)), eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    if (!f.zf) goto L_1B5D410;
    goto L_1B5D523;
L_1B5D523:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5D530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5D530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_1B5D57F;
    goto L_1B5D545;
L_1B5D545:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(edx, TL32((uint32_t)(esi + 0x18u)), &f);
    if (!f.zf) goto L_1B5D57F;
    goto L_1B5D54D;
L_1B5D54D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (!f.zf) goto L_1B5D57F;
    goto L_1B5D555;
L_1B5D555:
    fpush(c, (double)MF32((uint32_t)(esi + 0x24u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + 0x20u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D574u; SPILL(); f_1B5D0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5D57F:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & edx), &f);
    if (!f.zf) goto L_1B5D928;
    goto L_1B5D58B;
L_1B5D58B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & edx), &f);
    if (!f.zf) goto L_1B5D928;
    goto L_1B5D599;
L_1B5D599:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edi & eax), &f);
    if (!f.zf) goto L_1B5D928;
    goto L_1B5D5A7;
L_1B5D5A7:
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(ebx & edx), &f);
    if (!f.zf) goto L_1B5D928;
    goto L_1B5D5B2;
L_1B5D5B2:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & eax), &f);
    if (!f.zf) goto L_1B5D928;
    goto L_1B5D5C0;
L_1B5D5C0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ebx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & ebx), &f);
    if (!f.zf) goto L_1B5D928;
    goto L_1B5D5CE;
L_1B5D5CE:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5D928;
    goto L_1B5D5D7;
L_1B5D5D7:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), edx, &f);
    if ((f.sf != f.of)) goto L_1B5D928;
    goto L_1B5D5E0;
L_1B5D5E0:
    (void)sub32(edi, eax, &f);
    if ((f.sf != f.of)) goto L_1B5D928;
    goto L_1B5D5E8;
L_1B5D5E8:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x1BF8EC0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5D647;
    goto L_1B5D5FE;
L_1B5D5FE:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    goto L_1B5D610;
L_1B5D610:
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0x8u)));
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B996C8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp -= 4; M32(esp) = 0x1B5D621u; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA13B0u));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    MF32((uint32_t)(edi*4 + 0x1C1AF8Cu)) = (float)ST(0); fpop(c);
    (void)sub32(edi, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_1B5D610;
    goto L_1B5D63A;
L_1B5D63A:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(0x1BF8EC0u)) = c->xmm[0].u[0];
L_1B5D647:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(esi + 0x18u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1B5D66E;
    goto L_1B5D666;
L_1B5D666:
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    goto L_1B5D678;
L_1B5D66E:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1B5D678:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x4u), &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1B5D82C;
    goto L_1B5D689;
L_1B5D689:
    edx = (uint32_t)((uint32_t)(ebx + ebx*2));
    ecx = (uint32_t)((uint32_t)(edi + edi*2));
    edx = (uint32_t)(add32(edx, edx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    if (!f.zf) goto L_1B5D6B2;
    goto L_1B5D6AA;
L_1B5D6AA:
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
L_1B5D6B2:
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_1B5D79A;
    goto L_1B5D6BA;
L_1B5D6BA:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B5D79A;
    goto L_1B5D6C4;
L_1B5D6C4:
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5D6E9;
    goto L_1B5D6CD;
L_1B5D6CD:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B5D6D0:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5D6D0;
    goto L_1B5D6D8;
L_1B5D6D8:
    (void)sub32(edi, (uint32_t)0xAu, &f);
    if ((f.sf == f.of)) goto L_1B5D797;
    goto L_1B5D6E1;
L_1B5D6E1:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1B5D797;
    goto L_1B5D6E9;
L_1B5D6E9:
    (void)sub32(TL32((uint32_t)(edi*4 + 0x1C1AF68u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1B5D778;
    goto L_1B5D6F7;
L_1B5D6F7:
    eax = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D712u; SPILL(); f_1B38A30(c); RELOAD();
    TS32((uint32_t)(edi*4 + 0x1C1AF68u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFDCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D736u; SPILL(); f_1B38A30(c); RELOAD();
    fpush(c, 0.0);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi*4 + 0x1C1AF40u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi*4 + 0x1C1AF68u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ebx;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B5D775u; SPILL(); f_1B5D1A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1B5D778:
    edx = (uint32_t)(TL32((uint32_t)(edi*4 + 0x1C1AF68u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi*4 + 0x1C1AF40u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    goto L_1B5D879;
L_1B5D797:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B5D79A:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D7B6u; SPILL(); f_1B38A30(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE0u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFDCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D7DAu; SPILL(); f_1B38A30(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esp + 0x8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(esp + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ebx;
    M32((uint32_t)(esp)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B5D818u; SPILL(); f_1B5D1A0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    goto L_1B5D879;
L_1B5D82C:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    edx = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5D83D;
    goto L_1B5D838;
L_1B5D838:
    edx = (uint32_t)((uint32_t)0x1u);
L_1B5D83D:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)edx;
    c->xmm[2] = c->xmm[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
L_1B5D879:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x50u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1B5D88B;
    goto L_1B5D886;
L_1B5D886:
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    goto L_1B5D8C6;
L_1B5D88B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1B5D8C4;
    goto L_1B5D890;
L_1B5D890:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)TL32((uint32_t)(esi + 0xCu)); edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)TL32((uint32_t)(esi + 0x10u)); edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, edi, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D8A5u; SPILL(); f_1B01000(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1B5D8B1u; SPILL(); f_1B833D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)0x2u);
    goto L_1B5D8C6;
L_1B5D8C4:
    ecx = (uint32_t)(logic32(0, &f));
L_1B5D8C6:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x4u), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1C1AF90u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1B5D8F8;
    goto L_1B5D8D6;
L_1B5D8D6:
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1BF8EA4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x1B5D8E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5D908;
    goto L_1B5D8ED;
L_1B5D8ED:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5D8F3u; SPILL(); f_1B38A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1B5D908;
L_1B5D8F8:
    eax = (uint32_t)(TL32((uint32_t)(ecx*4 + 0x1BF8E98u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5D905u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_1B5D908:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5D91F;
    goto L_1B5D90F;
L_1B5D90F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5D91Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B5D91F:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1B5D928:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5D940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5D940:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(edi + 0x14u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    ebx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(ecx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5DB22;
    goto L_1B5D983;
L_1B5D983:
    c->xmm[6].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
L_1B5D991:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5DB12;
    goto L_1B5D99F;
L_1B5D99F:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    c->xmm[4] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_1B5D9B3:
    eax = (uint32_t)(logic32(0, &f));
    c->xmm[3] = c->xmm[5];
    c->xmm[2] = c->xmm[5];
    c->xmm[1] = c->xmm[5];
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5DAB5;
    goto L_1B5D9C7;
L_1B5D9C7:
    goto L_1B5D9D0;
L_1B5D9D0:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B5DA71;
    goto L_1B5D9DB;
L_1B5D9DB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edi + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    edx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(ecx + edx*4 + 0x8u));
    edx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFCu));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x2u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esi = (uint32_t)((uint32_t)(edx*4));
L_1B5DA00:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    if (!f.zf) goto L_1B5DA00;
    goto L_1B5DA71;
L_1B5DA71:
    (void)sub32(esi, ebx, &f);
    if ((f.sf == f.of)) goto L_1B5DAA5;
    goto L_1B5DA75;
L_1B5DA75:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edi + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    ecx = (uint32_t)(add32(ecx, esi, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*4 + 0x8u));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, esi, &f));
L_1B5DA91:
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0xFFFFFFF8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xFFFFFFFCu));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ecx));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_1B5DA91;
    goto L_1B5DAA5;
L_1B5DAA5:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_1B5D9D0;
    goto L_1B5DAAF;
L_1B5DAAF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1B5DAB5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + ecx*4)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), ebx, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(eax + ecx*4 + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edx, &f));
    c->xmm[0] = c->xmm[4];
    ecx = (uint32_t)((uint32_t)(ecx + ecx*2));
    edx = (uint32_t)(inc32(edx, &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(eax + ecx*4 + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(edi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5D9B3;
    goto L_1B5DB0F;
L_1B5DB0F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1B5DB12:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(esi, TL32((uint32_t)(edi + 0x18u)), &f);
    if ((f.sf != f.of)) goto L_1B5D991;
    goto L_1B5DB22;
L_1B5DB22:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5DB31u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5DB40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5DB40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B5DCF6;
    goto L_1B5DB7A;
L_1B5DB7A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_1B5DB87;
L_1B5DB84:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1B5DB87:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B5DBA8;
    goto L_1B5DB91;
L_1B5DB91:
    (void)sub32(eax, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DBAA;
    goto L_1B5DB95;
L_1B5DB95:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_1B5DBAA;
L_1B5DBA8:
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
L_1B5DBAA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1B5DCE1;
    goto L_1B5DBCE;
L_1B5DBCE:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    goto L_1B5DBD6;
L_1B5DBD3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_1B5DBD6:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B5DBF2;
    goto L_1B5DBE0;
L_1B5DBE0:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DBF4;
    goto L_1B5DBE4;
L_1B5DBE4:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x20u))), &f));
    goto L_1B5DBF4;
L_1B5DBF2:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1B5DBF4:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)eax; esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5DCC9;
    goto L_1B5DC0F;
L_1B5DC0F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1B5DC27:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B5DC3D;
    goto L_1B5DC31;
L_1B5DC31:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DC3F;
    goto L_1B5DC35;
L_1B5DC35:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5DC3D:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1B5DC3F:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax)));
    c->xmm[4].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(edx)) = c->xmm[4].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x1u)));
    c->xmm[4].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    c->xmm[4].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + eax + 0x3u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1B5DC27;
    goto L_1B5DCC9;
L_1B5DCC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1B5DBD3;
    goto L_1B5DCDF;
L_1B5DCDF:
    edi = (uint32_t)(esi);
L_1B5DCE1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5DB84;
    goto L_1B5DCF4;
L_1B5DCF4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5DCF6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5DD00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5DD00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1B5DE9A;
    goto L_1B5DD3B;
L_1B5DD3B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B5DD40:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B5DD58;
    goto L_1B5DD4A;
L_1B5DD4A:
    (void)sub32(edi, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DD5A;
    goto L_1B5DD4E;
L_1B5DD4E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_1B5DD58:
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
L_1B5DD5A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(eax);
    if ((f.zf || f.sf != f.of)) goto L_1B5DE85;
    goto L_1B5DD7E;
L_1B5DD7E:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_1B5DD86;
L_1B5DD83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_1B5DD86:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B5DD9E;
    goto L_1B5DD90;
L_1B5DD90:
    (void)sub32(eax, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DDA0;
    goto L_1B5DD94;
L_1B5DD94:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
L_1B5DD9E:
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
L_1B5DDA0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5DE6A;
    goto L_1B5DDB3;
L_1B5DDB3:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_1B5DDC8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B5DDDE;
    goto L_1B5DDD2;
L_1B5DDD2:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DDE0;
    goto L_1B5DDD6;
L_1B5DDD6:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5DDDE:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1B5DDE0:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax)));
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(edx)) = c->xmm[4].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x1u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[1].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(TL8((uint32_t)(edi + eax + 0x2u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)edi;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edi + eax + 0x3u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0xCu)) = c->xmm[3].u[0];
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(ebx, edi, &f);
    if ((f.sf != f.of)) goto L_1B5DDC8;
    goto L_1B5DE6A;
L_1B5DE6A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1B5DD83;
    goto L_1B5DE80;
L_1B5DE80:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(esi);
L_1B5DE85:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5DD40;
    goto L_1B5DE99;
L_1B5DE99:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B5DE9A:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5DEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5DEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx)) = c->xmm[0].u[0];
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1B5E045;
    goto L_1B5DEDA;
L_1B5DEDA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[3].u[0] = M32((uint32_t)(0x1B9A634u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1B5DEE7:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B5DEFF;
    goto L_1B5DEF1;
L_1B5DEF1:
    (void)sub32(edi, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DF01;
    goto L_1B5DEF5;
L_1B5DEF5:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    esi = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
L_1B5DEFF:
    esi = (uint32_t)(logic32((uint32_t)(esi & edi), &f));
L_1B5DF01:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    if ((f.zf || f.sf != f.of)) goto L_1B5E02C;
    goto L_1B5DF28;
L_1B5DF28:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B5DF3E;
    goto L_1B5DF32;
L_1B5DF32:
    (void)sub32(ebx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DF40;
    goto L_1B5DF36;
L_1B5DF36:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5DF3E:
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
L_1B5DF40:
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5E012;
    goto L_1B5DF5D;
L_1B5DF5D:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B5DF70:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B5DF86;
    goto L_1B5DF7A;
L_1B5DF7A:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5DF88;
    goto L_1B5DF7E;
L_1B5DF7E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5DF86:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1B5DF88:
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ebx = (uint32_t)(TL8((uint32_t)(edi + eax)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(edx));
    M32((uint32_t)(edx)) = c->xmm[4].u[0];
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x1u)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[1].u[0];
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    ebx = (uint32_t)(TL8((uint32_t)(ebx + eax + 0x2u)));
    c->xmm[4].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[2].u[0];
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub8(TL8((uint32_t)(edi + eax + 0x3u)), (uint8_t)0xC0u, &f);
    if ((f.cf || f.zf)) goto L_1B5DFFB;
    goto L_1B5DFED;
L_1B5DFED:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx + 0xCu));
    M32((uint32_t)(edx + 0xCu)) = c->xmm[0].u[0];
L_1B5DFFB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B5DF70;
    goto L_1B5E00F;
L_1B5E00F:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1B5E012:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1B5DF28;
    goto L_1B5E029;
L_1B5E029:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B5E02C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5DEE7;
    goto L_1B5E043;
L_1B5E043:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5E045:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5E050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5E050:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_1B5E155;
    goto L_1B5E071;
L_1B5E071:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_1B5E080;
L_1B5E080:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B5E096;
    goto L_1B5E08A;
L_1B5E08A:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E098;
    goto L_1B5E08E;
L_1B5E08E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1B5E096:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1B5E098:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(edi);
    if ((f.zf || f.sf != f.of)) goto L_1B5E13F;
    goto L_1B5E0BC;
L_1B5E0BC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_1B5E0C4;
L_1B5E0C1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1B5E0C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B5E0DA;
    goto L_1B5E0CE;
L_1B5E0CE:
    (void)sub32(edi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E0DC;
    goto L_1B5E0D2;
L_1B5E0D2:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1B5E0DA:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
L_1B5E0DC:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ecx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E12D;
    goto L_1B5E0EB;
L_1B5E0EB:
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_1B5E0F1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B5E107;
    goto L_1B5E0FB;
L_1B5E0FB:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E109;
    goto L_1B5E0FF;
L_1B5E0FF:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5E107:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1B5E109:
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(edi + eax*4));
    M32((uint32_t)(edi + eax*4)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(edx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5E0F1;
    goto L_1B5E12D;
L_1B5E12D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_1B5E0C1;
    goto L_1B5E13C;
L_1B5E13C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B5E13F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5E080;
    goto L_1B5E153;
L_1B5E153:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1B5E155:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5E160(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5E160:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E1C6;
    goto L_1B5E173;
L_1B5E173:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E1C0;
    goto L_1B5E17C;
L_1B5E17C:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1B5E180:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E1B8;
    goto L_1B5E18F;
L_1B5E18F:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_1B5E193:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL8((uint32_t)(ecx + esi + 0x3u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ST(0) = (double)MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) - ST(0);
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_1B5E193;
    goto L_1B5E1B8;
L_1B5E1B8:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_1B5E180;
    goto L_1B5E1C0;
L_1B5E1C0:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5E173;
    goto L_1B5E1C6;
L_1B5E1C6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    if (f.cf) goto L_1B5E218;
    goto L_1B5E20B;
L_1B5E20B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9A634u));
    c->xmm[3] = c->xmm[0];
    goto L_1B5E220;
L_1B5E218:
    c->xmm[3].u[0] = M32((uint32_t)(0x1BA17CCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1B5E220:
    c->xmm[2].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x14u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B5E238;
    goto L_1B5E235;
L_1B5E235:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1B5E238:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5E52B;
    goto L_1B5E251;
L_1B5E251:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_1B5E254:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E518;
    goto L_1B5E266;
L_1B5E266:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B5E270:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E500;
    goto L_1B5E293;
L_1B5E293:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B5E2A0:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + ecx + 0x3u)), (uint8_t)0xFFu, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B5E4E4;
    goto L_1B5E2B5;
L_1B5E2B5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[0] = c->xmm[4];
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E4D8;
    goto L_1B5E2C6;
L_1B5E2C6:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x20u), &f));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    goto L_1B5E2FB;
L_1B5E2F5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_1B5E2FB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5E315;
    goto L_1B5E302;
L_1B5E302:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E318;
    goto L_1B5E309;
L_1B5E309:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    goto L_1B5E318;
L_1B5E315:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0x8u))), &f));
L_1B5E318:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_1B5E4BE;
    goto L_1B5E32E;
L_1B5E32E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    goto L_1B5E343;
L_1B5E340:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
L_1B5E343:
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    if (f.zf) goto L_1B5E356;
    goto L_1B5E34A;
L_1B5E34A:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E358;
    goto L_1B5E34E;
L_1B5E34E:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5E356:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1B5E358:
    edi = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1B5E451;
    goto L_1B5E36F;
L_1B5E36F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)(ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
L_1B5E390:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5E3A6;
    goto L_1B5E394;
L_1B5E394:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E39C;
    goto L_1B5E398;
L_1B5E398:
    ecx = (uint32_t)(esi);
    goto L_1B5E3AA;
L_1B5E39C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5E3A8;
L_1B5E3A6:
    ecx = (uint32_t)(esi);
L_1B5E3A8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1B5E3AA:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5E3D1;
    goto L_1B5E3BF;
L_1B5E3BF:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E3C7;
    goto L_1B5E3C3;
L_1B5E3C3:
    ecx = (uint32_t)(esi);
    goto L_1B5E3D5;
L_1B5E3C7:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5E3D3;
L_1B5E3D1:
    ecx = (uint32_t)(esi);
L_1B5E3D3:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1B5E3D5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5E3FC;
    goto L_1B5E3EA;
L_1B5E3EA:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E3F2;
    goto L_1B5E3EE;
L_1B5E3EE:
    ecx = (uint32_t)(esi);
    goto L_1B5E400;
L_1B5E3F2:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5E3FE;
L_1B5E3FC:
    ecx = (uint32_t)(esi);
L_1B5E3FE:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1B5E400:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x3u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5E427;
    goto L_1B5E415;
L_1B5E415:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E41D;
    goto L_1B5E419;
L_1B5E419:
    ecx = (uint32_t)(esi);
    goto L_1B5E42B;
L_1B5E41D:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5E429;
L_1B5E427:
    ecx = (uint32_t)(esi);
L_1B5E429:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1B5E42B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    if (!f.zf) goto L_1B5E390;
    goto L_1B5E445;
L_1B5E445:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1B5E451:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_1B5E4A8;
    goto L_1B5E456;
L_1B5E456:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_1B5E473;
L_1B5E470:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
L_1B5E473:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5E489;
    goto L_1B5E477;
L_1B5E477:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E47F;
    goto L_1B5E47B;
L_1B5E47B:
    ecx = (uint32_t)(esi);
    goto L_1B5E48D;
L_1B5E47F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5E48B;
L_1B5E489:
    ecx = (uint32_t)(esi);
L_1B5E48B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1B5E48D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    if (!f.zf) goto L_1B5E470;
    goto L_1B5E4A2;
L_1B5E4A2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1B5E4A8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B5E340;
    goto L_1B5E4BE;
L_1B5E4BE:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), ecx, &f));
    if (!f.zf) goto L_1B5E2F5;
    goto L_1B5E4CF;
L_1B5E4CF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B5E4D8:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B5E4E4;
    goto L_1B5E4E1;
L_1B5E4E1:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
L_1B5E4E4:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5E2A0;
    goto L_1B5E500;
L_1B5E500:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B5E270;
    goto L_1B5E518;
L_1B5E518:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5E254;
    goto L_1B5E52B;
L_1B5E52B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5E540(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5E540:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1B5E6FE;
    goto L_1B5E57B;
L_1B5E57B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B5E580:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B5E596;
    goto L_1B5E58A;
L_1B5E58A:
    (void)sub32(esi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E598;
    goto L_1B5E58E;
L_1B5E58E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1B5E596:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
L_1B5E598:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E6E9;
    goto L_1B5E5BD;
L_1B5E5BD:
    goto L_1B5E5C3;
L_1B5E5C0:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1B5E5C3:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B5E5E1;
    goto L_1B5E5CD;
L_1B5E5CD:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E5E3;
    goto L_1B5E5D1;
L_1B5E5D1:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_1B5E5E3;
L_1B5E5E1:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_1B5E5E3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E6D1;
    goto L_1B5E608;
L_1B5E608:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1B5E615:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B5E62B;
    goto L_1B5E61F;
L_1B5E61F:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E62D;
    goto L_1B5E623;
L_1B5E623:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5E62B:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_1B5E62D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5E6BC;
    goto L_1B5E649;
L_1B5E649:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(esi + 0x4u));
    M32((uint32_t)(esi + 0x4u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x3u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
L_1B5E6BC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B5E615;
    goto L_1B5E6D1;
L_1B5E6D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5E5C0;
    goto L_1B5E6E6;
L_1B5E6E6:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1B5E6E9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5E580;
    goto L_1B5E6FD;
L_1B5E6FD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B5E6FE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5E710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5E710:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(ebx + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1B5E8CB;
    goto L_1B5E74B;
L_1B5E74B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_1B5E750:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B5E766;
    goto L_1B5E75A;
L_1B5E75A:
    (void)sub32(esi, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E768;
    goto L_1B5E75E;
L_1B5E75E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1B5E766:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
L_1B5E768:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edx + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E8B6;
    goto L_1B5E78D;
L_1B5E78D:
    goto L_1B5E793;
L_1B5E790:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1B5E793:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B5E7B1;
    goto L_1B5E79D;
L_1B5E79D:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E7B3;
    goto L_1B5E7A1;
L_1B5E7A1:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x18u))), &f));
    goto L_1B5E7B3;
L_1B5E7B1:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_1B5E7B3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5E89E;
    goto L_1B5E7D8;
L_1B5E7D8:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_1B5E7E5:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B5E7FB;
    goto L_1B5E7EF;
L_1B5E7EF:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E7FD;
    goto L_1B5E7F3;
L_1B5E7F3:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5E7FB:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_1B5E7FD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5E889;
    goto L_1B5E819;
L_1B5E819:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)eax;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)esi;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x4u));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)esi;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0x8u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x3u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(eax + 0xCu));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
L_1B5E889:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B5E7E5;
    goto L_1B5E89E;
L_1B5E89E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5E790;
    goto L_1B5E8B3;
L_1B5E8B3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1B5E8B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5E750;
    goto L_1B5E8CA;
L_1B5E8CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_1B5E8CB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5E8E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5E8E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebx)) = c->xmm[1].u[0];
    (void)sub32(TL32((uint32_t)(edi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    if ((f.zf || f.sf != f.of)) goto L_1B5EAA6;
    goto L_1B5E91C;
L_1B5E91C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(0x1B9A634u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_1B5E927:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B5E93D;
    goto L_1B5E931;
L_1B5E931:
    (void)sub32(esi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E93F;
    goto L_1B5E935;
L_1B5E935:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5E93D:
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
L_1B5E93F:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(edx + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EA8F;
    goto L_1B5E964;
L_1B5E964:
    goto L_1B5E969;
L_1B5E966:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
L_1B5E969:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B5E987;
    goto L_1B5E973;
L_1B5E973:
    (void)sub32(ecx, esi, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E989;
    goto L_1B5E977;
L_1B5E977:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    esi = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0x20u))), &f));
    goto L_1B5E989;
L_1B5E987:
    esi = (uint32_t)(logic32((uint32_t)(esi & ecx), &f));
L_1B5E989:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFF8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EA74;
    goto L_1B5E9B1;
L_1B5E9B1:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(eax);
    edi = (uint32_t)(edi);
L_1B5E9C0:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edx + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B5E9D6;
    goto L_1B5E9CA;
L_1B5E9CA:
    (void)sub32(edi, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5E9D8;
    goto L_1B5E9CE;
L_1B5E9CE:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5E9D6:
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
L_1B5E9D8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5EA5C;
    goto L_1B5E9F7;
L_1B5E9F7:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(eax + ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx));
    M32((uint32_t)(ebx)) = c->xmm[3].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x1u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + 0x4u));
    M32((uint32_t)(ebx + 0x4u)) = c->xmm[3].u[0];
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    esi = (uint32_t)(TL8((uint32_t)(esi + ecx + 0x2u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + esi*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebx + 0x8u));
    M32((uint32_t)(ebx + 0x8u)) = c->xmm[3].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub8(TL8((uint32_t)(eax + ecx + 0x3u)), (uint8_t)0xC0u, &f);
    if ((f.cf || f.zf)) goto L_1B5EA5C;
    goto L_1B5EA4E;
L_1B5EA4E:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + 0xCu));
    M32((uint32_t)(ebx + 0xCu)) = c->xmm[0].u[0];
L_1B5EA5C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(inc32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B5E9C0;
    goto L_1B5EA74;
L_1B5EA74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    M32((uint32_t)(ebp + 0x20u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x20u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5E966;
    goto L_1B5EA8C;
L_1B5EA8C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
L_1B5EA8F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(inc32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5E927;
    goto L_1B5EAA6;
L_1B5EAA6:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5EAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5EAB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    if ((f.zf || f.sf != f.of)) goto L_1B5EBE5;
    goto L_1B5EAD1;
L_1B5EAD1:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x1Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(edi);
L_1B5EAE0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_1B5EAF6;
    goto L_1B5EAEA;
L_1B5EAEA:
    (void)sub32(edx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5EAF8;
    goto L_1B5EAEE;
L_1B5EAEE:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
L_1B5EAF6:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1B5EAF8:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(edi + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EBCF;
    goto L_1B5EB1B;
L_1B5EB1B:
    goto L_1B5EB23;
L_1B5EB20:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_1B5EB23:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_1B5EB39;
    goto L_1B5EB2D;
L_1B5EB2D:
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5EB3B;
    goto L_1B5EB31;
L_1B5EB31:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    edx = (uint32_t)(dec32(edx, &f));
L_1B5EB39:
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
L_1B5EB3B:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFFCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), (uint32_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5EBBA;
    goto L_1B5EB5B;
L_1B5EB5B:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    ebx = (uint32_t)((uint32_t)(eax*4));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
L_1B5EB68:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x50u)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_1B5EB7E;
    goto L_1B5EB72;
L_1B5EB72:
    (void)sub32(edx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5EB80;
    goto L_1B5EB76;
L_1B5EB76:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5EB7E:
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
L_1B5EB80:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1B5EBA7;
    goto L_1B5EB96;
L_1B5EB96:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + ecx*4));
    M32((uint32_t)(eax + ecx*4)) = c->xmm[0].u[0];
L_1B5EBA7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf != f.of)) goto L_1B5EB68;
    goto L_1B5EBB7;
L_1B5EBB7:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1B5EBBA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    M32((uint32_t)(ebp + 0x18u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x18u)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    (void)sub32(ebx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5EB20;
    goto L_1B5EBCC;
L_1B5EBCC:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1B5EBCF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5EAE0;
    goto L_1B5EBE3;
L_1B5EBE3:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1B5EBE5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5EBF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5EBF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x60u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EC56;
    goto L_1B5EC03;
L_1B5EC03:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EC50;
    goto L_1B5EC0C;
L_1B5EC0C:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
L_1B5EC10:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)ebx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, edi, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)TL32((uint32_t)(eax + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EC48;
    goto L_1B5EC1F;
L_1B5EC1F:
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
L_1B5EC23:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL8((uint32_t)(ecx + esi + 0x3u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(inc32(edx, &f));
    fpush(c, (double)(int32_t)M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ST(0) = (double)MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) - ST(0);
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ecx + esi + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(edx, esi, &f);
    if ((f.sf != f.of)) goto L_1B5EC23;
    goto L_1B5EC48;
L_1B5EC48:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_1B5EC10;
    goto L_1B5EC50;
L_1B5EC50:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1B5EC03;
    goto L_1B5EC56;
L_1B5EC56:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)esi; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)edi; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(edi);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, ecx, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    if (f.cf) goto L_1B5ECA8;
    goto L_1B5EC9B;
L_1B5EC9B:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9A634u));
    c->xmm[3] = c->xmm[0];
    goto L_1B5ECB0;
L_1B5ECA8:
    c->xmm[3].u[0] = M32((uint32_t)(0x1BA17CCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1B5ECB0:
    c->xmm[2].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    ecx = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x14u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1B5ECC8;
    goto L_1B5ECC5;
L_1B5ECC5:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)esi; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
L_1B5ECC8:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5EFBB;
    goto L_1B5ECE1;
L_1B5ECE1:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_1B5ECE4:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EFA8;
    goto L_1B5ECF6;
L_1B5ECF6:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B5ED00:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xFFFFFFE8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EF90;
    goto L_1B5ED23;
L_1B5ED23:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    esp = (uint32_t)((uint32_t)(esp));
L_1B5ED30:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(edx + ecx + 0x3u)), (uint8_t)0xFFu, &f);
    ecx = (uint32_t)((uint32_t)(edx + ecx + 0x3u));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1B5EF74;
    goto L_1B5ED45;
L_1B5ED45:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    c->xmm[0] = c->xmm[4];
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EF68;
    goto L_1B5ED56;
L_1B5ED56:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(dec32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x20u), &f));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    goto L_1B5ED8B;
L_1B5ED85:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
L_1B5ED8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5EDA5;
    goto L_1B5ED92;
L_1B5ED92:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5EDA8;
    goto L_1B5ED99;
L_1B5ED99:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    goto L_1B5EDA8;
L_1B5EDA5:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & M32((uint32_t)(ebp + 0x8u))), &f));
L_1B5EDA8:
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.zf || f.sf != f.of)) goto L_1B5EF4E;
    goto L_1B5EDBE;
L_1B5EDBE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x10u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ebx);
    goto L_1B5EDD3;
L_1B5EDD0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
L_1B5EDD3:
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    if (f.zf) goto L_1B5EDE6;
    goto L_1B5EDDA;
L_1B5EDDA:
    (void)sub32(ecx, eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1B5EDE8;
    goto L_1B5EDDE;
L_1B5EDDE:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.sf);
    eax = (uint32_t)(dec32(eax, &f));
L_1B5EDE6:
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
L_1B5EDE8:
    edi = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)eax; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edi);
    if ((f.sf != f.of)) goto L_1B5EEE1;
    goto L_1B5EDFF;
L_1B5EDFF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xFFFFFFFCu, &f));
    edi = (uint32_t)(add32(edi, edx, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)((uint32_t)(ecx*4));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(edx);
L_1B5EE20:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5EE36;
    goto L_1B5EE24;
L_1B5EE24:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EE2C;
    goto L_1B5EE28;
L_1B5EE28:
    ecx = (uint32_t)(esi);
    goto L_1B5EE3A;
L_1B5EE2C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5EE38;
L_1B5EE36:
    ecx = (uint32_t)(esi);
L_1B5EE38:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1B5EE3A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5EE61;
    goto L_1B5EE4F;
L_1B5EE4F:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EE57;
    goto L_1B5EE53;
L_1B5EE53:
    ecx = (uint32_t)(esi);
    goto L_1B5EE65;
L_1B5EE57:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5EE63;
L_1B5EE61:
    ecx = (uint32_t)(esi);
L_1B5EE63:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1B5EE65:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x2u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5EE8C;
    goto L_1B5EE7A;
L_1B5EE7A:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EE82;
    goto L_1B5EE7E;
L_1B5EE7E:
    ecx = (uint32_t)(esi);
    goto L_1B5EE90;
L_1B5EE82:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5EE8E;
L_1B5EE8C:
    ecx = (uint32_t)(esi);
L_1B5EE8E:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1B5EE90:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    edx = (uint32_t)((uint32_t)(eax + 0x3u));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5EEB7;
    goto L_1B5EEA5;
L_1B5EEA5:
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EEAD;
    goto L_1B5EEA9;
L_1B5EEA9:
    ecx = (uint32_t)(esi);
    goto L_1B5EEBB;
L_1B5EEAD:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5EEB9;
L_1B5EEB7:
    ecx = (uint32_t)(esi);
L_1B5EEB9:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
L_1B5EEBB:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edx + ecx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    if (!f.zf) goto L_1B5EE20;
    goto L_1B5EED5;
L_1B5EED5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1B5EEE1:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_1B5EF38;
    goto L_1B5EEE6;
L_1B5EEE6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)(add32(edi, edx, &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8u), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    goto L_1B5EF03;
L_1B5EF00:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
L_1B5EF03:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_1B5EF19;
    goto L_1B5EF07;
L_1B5EF07:
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5EF0F;
    goto L_1B5EF0B;
L_1B5EF0B:
    ecx = (uint32_t)(esi);
    goto L_1B5EF1D;
L_1B5EF0F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    goto L_1B5EF1B;
L_1B5EF19:
    ecx = (uint32_t)(esi);
L_1B5EF1B:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
L_1B5EF1D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + ecx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[1];
    if (!f.zf) goto L_1B5EF00;
    goto L_1B5EF32;
L_1B5EF32:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1B5EF38:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_1B5EDD0;
    goto L_1B5EF4E;
L_1B5EF4E:
    ecx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), ecx, &f));
    if (!f.zf) goto L_1B5ED85;
    goto L_1B5EF5F;
L_1B5EF5F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
L_1B5EF68:
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B5EF74;
    goto L_1B5EF71;
L_1B5EF71:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0xFFu));
L_1B5EF74:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), edi, &f));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    (void)sub32(edx, TL32((uint32_t)(eax + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5ED30;
    goto L_1B5EF90;
L_1B5EF90:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFECu)), ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    (void)sub32(edx, ecx, &f);
    if ((f.sf != f.of)) goto L_1B5ED00;
    goto L_1B5EFA8;
L_1B5EFA8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5ECE4;
    goto L_1B5EFBB;
L_1B5EFBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5EFD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5EFD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F19E;
    goto L_1B5F03D;
L_1B5F03D:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_1B5F040:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F18B;
    goto L_1B5F050;
L_1B5F050:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_1B5F053:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5F173;
    goto L_1B5F074;
L_1B5F074:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_1B5F077:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5F095u; SPILL(); f_1B5DB40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B5F0A0:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B5F0B5;
    goto L_1B5F0AE;
L_1B5F0AE:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    goto L_1B5F0BA;
L_1B5F0B5:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
L_1B5F0BA:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B996C8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u)));
    esp -= 4; M32(esp) = 0x1B5F0D4u; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B9A634u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B9A9FCu));
    esp -= 4; M32(esp) = 0x1B5F0E5u; SPILL(); f_1B831E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5F0ED;
    goto L_1B5F0E9;
L_1B5F0E9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5F0F9;
L_1B5F0ED:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F0F9;
    goto L_1B5F0F4;
L_1B5F0F4:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5F0F9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B5F0A0;
    goto L_1B5F10D;
L_1B5F10D:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x1B9A9FCu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5F138;
    goto L_1B5F134;
L_1B5F134:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5F144;
L_1B5F138:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F144;
    goto L_1B5F13F;
L_1B5F13F:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5F144:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5F077;
    goto L_1B5F16A;
L_1B5F16A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1B5F173:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5F053;
    goto L_1B5F188;
L_1B5F188:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_1B5F18B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5F040;
    goto L_1B5F19E;
L_1B5F19E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5F1ABu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5F1B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5F1B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F311;
    goto L_1B5F20B;
L_1B5F20B:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_1B5F210:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F2FE;
    goto L_1B5F220;
L_1B5F220:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_1B5F223:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5F2E6;
    goto L_1B5F242;
L_1B5F242:
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_1B5F247:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5F262u; SPILL(); f_1B5DD00(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_1B5F280;
L_1B5F280:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1B5F2A3;
    goto L_1B5F29F;
L_1B5F29F:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B5F2B0;
L_1B5F2A3:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F2B0;
    goto L_1B5F2AB;
L_1B5F2AB:
    ecx = (uint32_t)((uint32_t)0xFFu);
L_1B5F2B0:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx + edi), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B5F280;
    goto L_1B5F2C1;
L_1B5F2C1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5F247;
    goto L_1B5F2DD;
L_1B5F2DD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_1B5F2E6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5F223;
    goto L_1B5F2FB;
L_1B5F2FB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_1B5F2FE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5F210;
    goto L_1B5F311;
L_1B5F311:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5F31Eu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5F330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5F330:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(sub32(edi, eax, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1B994D8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    if (f.cf) goto L_1B5F3AF;
    goto L_1B5F3A5;
L_1B5F3A5:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9A634u));
    goto L_1B5F3B7;
L_1B5F3AF:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA17CCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1B5F3B7:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F584;
    goto L_1B5F3CA;
L_1B5F3CA:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_1B5F3D3;
L_1B5F3D0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1B5F3D3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F557;
    goto L_1B5F3E3;
L_1B5F3E3:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_1B5F3E6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5F545;
    goto L_1B5F407;
L_1B5F407:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B5F410:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5F42Eu; SPILL(); f_1B5DEA0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFCCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B5F443;
    goto L_1B5F43C;
L_1B5F43C:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_1B5F445;
L_1B5F443:
    eax = (uint32_t)(logic32(0, &f));
L_1B5F445:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_1B5F460;
L_1B5F460:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B5F475;
    goto L_1B5F46E;
L_1B5F46E:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    goto L_1B5F47A;
L_1B5F475:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
L_1B5F47A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B996C8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x1B5F494u; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B9A634u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B9A9FCu));
    esp -= 4; M32(esp) = 0x1B5F4A5u; SPILL(); f_1B831E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5F4AD;
    goto L_1B5F4A9;
L_1B5F4A9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5F4B9;
L_1B5F4AD:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F4B9;
    goto L_1B5F4B4;
L_1B5F4B4:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5F4B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B5F460;
    goto L_1B5F4CD;
L_1B5F4CD:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x1B9A9FCu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5F4E6;
    goto L_1B5F4E2;
L_1B5F4E2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5F4F2;
L_1B5F4E6:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F4F2;
    goto L_1B5F4ED;
L_1B5F4ED:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5F4F2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(ecx + ebx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5F51Du; SPILL(); f_1B5E050(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5F410;
    goto L_1B5F53C;
L_1B5F53C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_1B5F545:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5F3E6;
    goto L_1B5F557;
L_1B5F557:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5F56Eu; SPILL(); f_1B5E160(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5F3D0;
    goto L_1B5F584;
L_1B5F584:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5F591u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5F5A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5F5A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x44u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sub32(ebx, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(sub32(edi, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F76E;
    goto L_1B5F60D;
L_1B5F60D:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_1B5F610:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F75B;
    goto L_1B5F620;
L_1B5F620:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_1B5F623:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5F743;
    goto L_1B5F644;
L_1B5F644:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edi);
L_1B5F647:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5F665u; SPILL(); f_1B5E540(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B5F670:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B5F685;
    goto L_1B5F67E;
L_1B5F67E:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    goto L_1B5F68A;
L_1B5F685:
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[1].u[0];
L_1B5F68A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFCCu)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B996C8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC8u)));
    esp -= 4; M32(esp) = 0x1B5F6A4u; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B9A634u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B9A9FCu));
    esp -= 4; M32(esp) = 0x1B5F6B5u; SPILL(); f_1B831E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5F6BD;
    goto L_1B5F6B9;
L_1B5F6B9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5F6C9;
L_1B5F6BD:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F6C9;
    goto L_1B5F6C4;
L_1B5F6C4:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5F6C9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B5F670;
    goto L_1B5F6DD;
L_1B5F6DD:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x1B9A9FCu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5F708;
    goto L_1B5F704;
L_1B5F704:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5F714;
L_1B5F708:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F714;
    goto L_1B5F70F;
L_1B5F70F:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5F714:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS8((uint32_t)(edx + ecx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), edx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5F647;
    goto L_1B5F73A;
L_1B5F73A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_1B5F743:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5F623;
    goto L_1B5F758;
L_1B5F758:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
L_1B5F75B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5F610;
    goto L_1B5F76E;
L_1B5F76E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5F77Bu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5F780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5F780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ebx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)edi; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(sub32(ebx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F8E1;
    goto L_1B5F7DB;
L_1B5F7DB:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_1B5F7E0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F8CE;
    goto L_1B5F7F0;
L_1B5F7F0:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_1B5F7F3:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    edi = (uint32_t)((uint32_t)(eax + eax));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5F8B6;
    goto L_1B5F812;
L_1B5F812:
    eax = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
L_1B5F817:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5F832u; SPILL(); f_1B5E710(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(0x1B9A9FCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_1B5F850;
L_1B5F850:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(edx));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[2].f[0])));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.sf) goto L_1B5F873;
    goto L_1B5F86F;
L_1B5F86F:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1B5F880;
L_1B5F873:
    (void)sub32(ecx, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5F880;
    goto L_1B5F87B;
L_1B5F87B:
    ecx = (uint32_t)((uint32_t)0xFFu);
L_1B5F880:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ebx = (uint32_t)(add32(ebx, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ebx + edi), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1B5F850;
    goto L_1B5F891;
L_1B5F891:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0x10u)), &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5F817;
    goto L_1B5F8AD;
L_1B5F8AD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_1B5F8B6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5F7F3;
    goto L_1B5F8CB;
L_1B5F8CB:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_1B5F8CE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    (void)sub32(edx, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5F7E0;
    goto L_1B5F8E1;
L_1B5F8E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5F8EEu; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5F900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5F900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x50u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ecx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(esi + 0x24u));
    edi = (uint32_t)(eax);
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)ebx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(sub32(ecx, edx, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sar32(edx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(sub32(edx, edi, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(sub32(edi, eax, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1B994D8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edi);
    if (f.cf) goto L_1B5F97F;
    goto L_1B5F975;
L_1B5F975:
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x1B9A634u));
    goto L_1B5F987;
L_1B5F97F:
    c->xmm[0].u[0] = M32((uint32_t)(0x1BA17CCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1B5F987:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FB54;
    goto L_1B5F99A;
L_1B5F99A:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_1B5F9A3;
L_1B5F9A0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
L_1B5F9A3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FB27;
    goto L_1B5F9B3;
L_1B5F9B3:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
L_1B5F9B6:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(esi + 0x14u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    if ((f.zf || f.sf != f.of)) goto L_1B5FB15;
    goto L_1B5F9D7;
L_1B5F9D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1B5F9E0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5F9FEu; SPILL(); f_1B5E8E0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFFCCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1B5FA13;
    goto L_1B5FA0C;
L_1B5FA0C:
    eax = (uint32_t)((uint32_t)0xFFu);
    goto L_1B5FA15;
L_1B5FA13:
    eax = (uint32_t)(logic32(0, &f));
L_1B5FA15:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)eax;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    edi = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)((uint32_t)(esi + 0x38u));
    goto L_1B5FA30;
L_1B5FA30:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edi*4 + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1B5FA45;
    goto L_1B5FA3E;
L_1B5FA3E:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    goto L_1B5FA4A;
L_1B5FA45:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
L_1B5FA4A:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ST(0) = ST(0) - ST(1);
    ST(0) = ST(0) * (double)MF32((uint32_t)(ebx + 0xFFFFFFF0u));
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B996C8u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp -= 4; M32(esp) = 0x1B5FA64u; SPILL(); f_1B82B70(c); RELOAD();
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x1B9A634u));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B9A9FCu));
    esp -= 4; M32(esp) = 0x1B5FA75u; SPILL(); f_1B831E0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5FA7D;
    goto L_1B5FA79;
L_1B5FA79:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5FA89;
L_1B5FA7D:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FA89;
    goto L_1B5FA84;
L_1B5FA84:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5FA89:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    edi = (uint32_t)(inc32(edi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    TS8((uint32_t)(ecx + edx), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1B5FA30;
    goto L_1B5FA9D;
L_1B5FA9D:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(0x1B9A9FCu));
    eax = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[0].f[0])));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_1B5FAB6;
    goto L_1B5FAB2;
L_1B5FAB2:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5FAC2;
L_1B5FAB6:
    (void)sub32(eax, (uint32_t)0xFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FAC2;
    goto L_1B5FABD;
L_1B5FABD:
    eax = (uint32_t)((uint32_t)0xFFu);
L_1B5FAC2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    TS8((uint32_t)(ecx + ebx + 0x3u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5FAEDu; SPILL(); f_1B5EAB0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(add32(edi, M32((uint32_t)(ebp + 0x10u)), &f));
    eax = (uint32_t)(inc32(eax, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    (void)sub32(eax, TL32((uint32_t)(esi + 0x14u)), &f);
    if ((f.sf != f.of)) goto L_1B5F9E0;
    goto L_1B5FB0C;
L_1B5FB0C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_1B5FB15:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1B5F9B6;
    goto L_1B5FB27;
L_1B5FB27:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5FB3Eu; SPILL(); f_1B5EBF0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ecx, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(edi);
    (void)sub32(edi, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if ((f.sf != f.of)) goto L_1B5F9A0;
    goto L_1B5FB54;
L_1B5FB54:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5FB61u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5FB70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5FB70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x6Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1BFA830u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B5FBA4u; SPILL(); f_1B500E0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FBC5;
    goto L_1B5FBB2;
L_1B5FBB2:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5FBC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_1B5FBC5:
    c->xmm[0].u[0] = M32((uint32_t)(0x1B994D4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = M32((uint32_t)(0x1BA17BCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA8u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1B5FC55u; SPILL(); f_1B5D530(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5FC6Eu; SPILL(); f_1B4F850(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x28u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1B5FC96;
    goto L_1B5FC78;
L_1B5FC78:
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B5FC9E;
    goto L_1B5FC7D;
L_1B5FC7D:
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1B5FC9E;
    goto L_1B5FC81;
L_1B5FC81:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_1B5FC9E;
    goto L_1B5FC85;
L_1B5FC85:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5FCFB;
    goto L_1B5FC8C;
L_1B5FC8C:
    edx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    goto L_1B5FCF3;
L_1B5FC96:
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0x28u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FCE4;
    goto L_1B5FC9E;
L_1B5FC9E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1B5FCACu; SPILL(); f_1B500E0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FCBB;
    goto L_1B5FCB7;
L_1B5FCB7:
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    goto L_1B5FCC0;
L_1B5FCBB:
    esi = (uint32_t)((uint32_t)0x1u);
L_1B5FCC0:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FCC9;
    goto L_1B5FCC5;
L_1B5FCC5:
    edi = (uint32_t)(sar32(edi, (uint8_t)0x1u, &f));
    goto L_1B5FCCE;
L_1B5FCC9:
    edi = (uint32_t)((uint32_t)0x1u);
L_1B5FCCE:
    (void)sub32(ebx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1B5FCDA;
    goto L_1B5FCD3;
L_1B5FCD3:
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x1u, &f));
    goto L_1B5FBC5;
L_1B5FCDA:
    ebx = (uint32_t)((uint32_t)0x1u);
    goto L_1B5FBC5;
L_1B5FCE4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5FCFB;
    goto L_1B5FCEB;
L_1B5FCEB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1B99204u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_1B5FCF3:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5FCFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1B5FCFB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1B5FD08u; SPILL(); f_1B82EAF(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5FD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5FD10:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1B5FD1Au; SPILL(); f_1B60200(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1BA17D0u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1B5FD30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5FD30:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1BA17D0u));
    { SPILL(); f_1B60220(c); return; }
}

void f_1B5FD40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1B5FD40:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2ACu, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(M32((uint32_t)(esp + 0x2B4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x4u)), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(edi);
    if (!f.zf) goto L_1B5FFB8;
    goto L_1B5FD68;
L_1B5FD68:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(edx + 0x8u)), &f);
    if (!f.zf) goto L_1B5FFB8;
    goto L_1B5FD74;
L_1B5FD74:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(eax + 0x3u));
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x3u));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x2u, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x2u, &f));
    ecx = (uint32_t)(ebp);
    M32((uint32_t)(esp + 0x28u)) = (uint32_t)(ebx);
    M32((uint32_t)(esp + 0x24u)) = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5FD94u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1B5FDA3;
    goto L_1B5FD99;
L_1B5FD99:
    (void)sub8(TL8((uint32_t)(edi + 0xBu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)(((uint8_t)eax));
    if (f.zf) goto L_1B5FDA8;
    goto L_1B5FDA3;
L_1B5FDA3:
    M8((uint32_t)(esp + 0x13u)) = (uint8_t)((uint8_t)0x0u);
L_1B5FDA8:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, eax, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if ((f.cf || f.zf)) goto L_1B5FF97;
    goto L_1B5FDB6;
L_1B5FDB6:
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebx));
L_1B5FDC0:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((f.cf || f.zf)) goto L_1B5FF1F;
    goto L_1B5FDC8;
L_1B5FDC8:
    edi = (uint32_t)((uint32_t)(eax*4));
    esi = (uint32_t)(logic32(0, &f));
L_1B5FDD1:
    (void)sub8(M8((uint32_t)(esp + 0x13u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1B5FE82;
    goto L_1B5FDDC;
L_1B5FDDC:
    eax = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)((uint32_t)(esp + 0x3Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5FDF4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32(0, &f));
    goto L_1B5FE00;
L_1B5FE00:
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x3Eu)));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x3Du)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x41u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x7Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x42u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x45u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x80u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x46u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M8((uint32_t)(esp + eax + 0x49u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x84u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M8((uint32_t)(esp + eax + 0x4Au)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x8u, &f));
    M32((uint32_t)(esp + eax + 0x88u)) = (uint32_t)(ecx);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (f.cf) goto L_1B5FE00;
    goto L_1B5FE69;
L_1B5FE69:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0x84u));
    goto L_1B5FEEE;
L_1B5FE82:
    edx = (uint32_t)(TL32((uint32_t)(ebp)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    eax = (uint32_t)((uint32_t)(esp + 0x1BCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebp);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5FE9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, 0.0);
    eax = (uint32_t)(logic32(0, &f));
L_1B5FEA1:
    MF32((uint32_t)(esp + eax + 0xC4u)) = (float)ST(0);
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    fpush(c, (double)MF32((uint32_t)(esp + eax + 0x1B4u)));
    MF32((uint32_t)(esp + eax + 0xB8u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp + eax + 0xACu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(esp + eax + 0x1B0u)));
    MF32((uint32_t)(esp + eax + 0xB0u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1B5FEA1;
    goto L_1B5FED5;
L_1B5FED5:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    ST(0) = ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    edx = (uint32_t)((uint32_t)(esp + 0x2Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(esp + 0xC4u));
L_1B5FEEE:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5FEF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2C4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1B5FF0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_1B5FDD1;
    goto L_1B5FF17;
L_1B5FF17:
    ebx = (uint32_t)(M32((uint32_t)(esp + 0x28u)));
    esi = (uint32_t)(M32((uint32_t)(esp + 0x24u)));
L_1B5FF1F:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x2C8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1B5FF80;
    goto L_1B5FF2A;
L_1B5FF2A:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x2D0u)));
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x2CCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1B5FF4C;
    goto L_1B5FF46;
L_1B5FF46:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B5FF4C:
    ST(0) = ST(0) * MF64((uint32_t)(0x1BA1850u));
    edx = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)ebx; edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(edx);
    fpush(c, (double)(int32_t)M32((uint32_t)(esp + 0x20u)));
    if ((f.sf == f.of)) goto L_1B5FF69;
    goto L_1B5FF63;
L_1B5FF63:
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x1B995A8u));
L_1B5FF69:
    ST(1) = ST(1) / ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esp + 0x24u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1B5FF79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1B5FFA6;
    goto L_1B5FF80;
L_1B5FF80:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x20u)));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(add32(M32((uint32_t)(esp + 0x14u)), ebx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1u, &f));
    (void)sub32(eax, esi, &f);
    M32((uint32_t)(esp + 0x20u)) = (uint32_t)(eax);
    if (f.cf) goto L_1B5FDC0;
    goto L_1B5FF97;
L_1B5FF97:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
L_1B5FFA6:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
L_1B5FFB8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x2ACu, &f));
    esp += 24; SPILL(); return;
}

