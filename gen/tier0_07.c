#include "funcs_tier0.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_100EBB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100EBB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x10315A8u);
    if (!f.zf) goto L_100EBC6;
    goto L_100EBC1;
L_100EBC1:
    eax = (uint32_t)((uint32_t)0x1031598u);
L_100EBC6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x106D3D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031564u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EBD9u; SPILL(); f_1004270(c); RELOAD();
    esp -= 4; M32(esp) = 0x100EBDEu; SPILL(); f_100E080(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E390u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EBECu; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x100EC0Bu; SPILL(); f_100E700(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_100EC25;
    goto L_100EC1B;
L_100EC1B:
    { uint32_t v_ = 0x10314A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EC25u; SPILL(); f_102E751(c); RELOAD();
L_100EC25:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106D3E4u)));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_100ECBC;
    goto L_100EC3F;
L_100EC3F:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_100EC40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E2C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EC4Eu; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x100EC6Fu; SPILL(); f_100E840(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_100EC1B;
    goto L_100EC7F;
L_100EC7F:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    if (f.zf) goto L_100ECAF;
    goto L_100EC93;
L_100EC93:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(0x103B794u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100ECACu; SPILL(); f_100BFF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100ECAF:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3E4u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf != f.of)) goto L_100EC40;
    goto L_100ECBB;
L_100ECBB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_100ECBC:
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf == f.of)) goto L_100ECE7;
    goto L_100ECCC;
L_100ECCC:
    esp = (uint32_t)((uint32_t)(esp));
L_100ECD0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100ECD7u; SPILL(); f_100BF60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100ECD0;
    goto L_100ECE7;
L_100ECE7:
    TS8((uint32_t)(0x106D3E0u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_100ED0C;
    goto L_100ECF8;
L_100ECF8:
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100ECFFu; SPILL(); f_100BF60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_100ECF8;
    goto L_100ED0C;
L_100ED0C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100ED13u; SPILL(); f_100E9A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100ED20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100ED20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x10315A8u);
    if (!f.zf) goto L_100ED36;
    goto L_100ED31;
L_100ED31:
    eax = (uint32_t)((uint32_t)0x1031598u);
L_100ED36:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x106D3D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10315B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100ED49u; SPILL(); f_1004270(c); RELOAD();
    esp -= 4; M32(esp) = 0x100ED4Eu; SPILL(); f_100E080(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E2C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100ED5Cu; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x100ED7Bu; SPILL(); f_100E700(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_100ED95;
    goto L_100ED8B;
L_100ED8B:
    { uint32_t v_ = 0x10314A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100ED95u; SPILL(); f_102E751(c); RELOAD();
L_100ED95:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106D3E4u)));
    eax = (uint32_t)(dec32(eax, &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_100EE2C;
    goto L_100EDAF;
L_100EDAF:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_100EDB0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E390u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EDBEu; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x100EDDFu; SPILL(); f_100E840(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_100ED8B;
    goto L_100EDEF;
L_100EDEF:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    if (f.zf) goto L_100EE1F;
    goto L_100EE03;
L_100EE03:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(0x103B794u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EE1Cu; SPILL(); f_100BFF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100EE1F:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3E4u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    (void)sub32(ebx, ecx, &f);
    if ((f.sf != f.of)) goto L_100EDB0;
    goto L_100EE2B;
L_100EE2B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_100EE2C:
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf == f.of)) goto L_100EE57;
    goto L_100EE3C;
L_100EE3C:
    esp = (uint32_t)((uint32_t)(esp));
L_100EE40:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EE47u; SPILL(); f_100BF60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100EE40;
    goto L_100EE57;
L_100EE57:
    TS8((uint32_t)(0x106D3E0u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_100EE7C;
    goto L_100EE68;
L_100EE68:
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EE6Fu; SPILL(); f_100BF60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_100EE68;
    goto L_100EE7C;
L_100EE7C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EE83u; SPILL(); f_100E9A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100EE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100EE90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x10315A8u);
    if (!f.zf) goto L_100EEA6;
    goto L_100EEA1;
L_100EEA1:
    eax = (uint32_t)((uint32_t)0x1031598u);
L_100EEA6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x106D3D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10315ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EEBAu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp -= 4; M32(esp) = 0x100EEC2u; SPILL(); f_100E080(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3E4u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_100EF70;
    goto L_100EEDC;
L_100EEDC:
    esp = (uint32_t)((uint32_t)(esp));
L_100EEE0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E2C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EEEEu; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x100EF0Fu; SPILL(); f_100E840(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_100F072;
    goto L_100EF23;
L_100EF23:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    if (f.zf) goto L_100EF54;
    goto L_100EF37;
L_100EF37:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(0x103B794u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EF51u; SPILL(); f_100BFF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100EF54:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3E4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    (void)sub32(esi, eax, &f);
    if ((f.sf != f.of)) goto L_100EEE0;
    goto L_100EF70;
L_100EF70:
    eax = (uint32_t)(ecx);
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F013;
    goto L_100EF86;
L_100EF86:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E390u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EF94u; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x100EFB5u; SPILL(); f_100E840(c); RELOAD();
    edx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    edx = (uint32_t)(sub32(edx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_100F072;
    goto L_100EFC9;
L_100EFC9:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    if (f.zf) goto L_100EFFA;
    goto L_100EFDD;
L_100EFDD:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(0x103B794u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100EFF7u; SPILL(); f_100BFF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100EFFA:
    eax = (uint32_t)(TL32((uint32_t)(0x106D3E4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_100EF86;
    goto L_100F013;
L_100F013:
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf == f.of)) goto L_100F03B;
    goto L_100F024;
L_100F024:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F02Bu; SPILL(); f_100BF60(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100F024;
    goto L_100F03B;
L_100F03B:
    TS8((uint32_t)(0x106D3E0u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F064;
    goto L_100F04C;
L_100F04C:
    esp = (uint32_t)((uint32_t)(esp));
L_100F050:
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F057u; SPILL(); f_100BF60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_100F050;
    goto L_100F064;
L_100F064:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F06Bu; SPILL(); f_100E9A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100F072:
    { uint32_t v_ = 0x10314A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F07Cu; SPILL(); f_102E751(c); RELOAD();
    SPILL(); rt_int3(c, 0x100F07Cu);
    { SPILL(); rt_call(c, 0x100F07Du); return; }
}

void f_100F080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x10315A8u);
    if (!f.zf) goto L_100F094;
    goto L_100F08F;
L_100F08F:
    eax = (uint32_t)((uint32_t)0x1031598u);
L_100F094:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x106D3D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103161Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F0A6u; SPILL(); f_1004270(c); RELOAD();
    esp -= 4; M32(esp) = 0x100F0ABu; SPILL(); f_1009B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F0B1u; SPILL(); f_101F4D5(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esp -= 4; M32(esp) = 0x100F0B9u; SPILL(); f_100E080(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x106D3E4u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_100F14E;
    goto L_100F0C7;
L_100F0C7:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)((uint32_t)(esp));
L_100F0D0:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E4F0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F0DEu; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x100F0FFu; SPILL(); f_100E840(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_100F1AA;
    goto L_100F113;
L_100F113:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    if (f.zf) goto L_100F143;
    goto L_100F127;
L_100F127:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(0x103B794u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F140u; SPILL(); f_100BFF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100F143:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100F0D0;
    goto L_100F14C;
L_100F14C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_100F14E:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(ecx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf == f.of)) goto L_100F178;
    goto L_100F15D;
L_100F15D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_100F160:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F167u; SPILL(); f_100BF60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100F160;
    goto L_100F178;
L_100F178:
    TS8((uint32_t)(0x106D3E0u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F19C;
    goto L_100F188;
L_100F188:
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F18Fu; SPILL(); f_100BF60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_100F188;
    goto L_100F19C;
L_100F19C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F1A3u; SPILL(); f_100E9A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100F1AA:
    { uint32_t v_ = 0x10314A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F1B4u; SPILL(); f_102E751(c); RELOAD();
    SPILL(); rt_int3(c, 0x100F1B4u);
    { SPILL(); rt_call(c, 0x100F1B5u); return; }
}

void f_100F1C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F1C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x10315A8u);
    if (!f.zf) goto L_100F1D6;
    goto L_100F1D1;
L_100F1D1:
    eax = (uint32_t)((uint32_t)0x1031598u);
L_100F1D6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x106D3D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103164Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F1E8u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp -= 4; M32(esp) = 0x100F1F0u; SPILL(); f_100E080(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x106D3E4u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_100F27E;
    goto L_100F1FE;
L_100F1FE:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_100F200:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E390u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F20Eu; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x100F22Fu; SPILL(); f_100E840(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_100F303;
    goto L_100F243;
L_100F243:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    if (f.zf) goto L_100F273;
    goto L_100F257;
L_100F257:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(0x103B794u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F270u; SPILL(); f_100BFF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100F273:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100F200;
    goto L_100F27C;
L_100F27C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_100F27E:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(ecx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf == f.of)) goto L_100F2A8;
    goto L_100F28D;
L_100F28D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_100F290:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F297u; SPILL(); f_100BF60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100F290;
    goto L_100F2A8;
L_100F2A8:
    TS8((uint32_t)(0x106D3E0u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F2CC;
    goto L_100F2B8;
L_100F2B8:
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F2BFu; SPILL(); f_100BF60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_100F2B8;
    goto L_100F2CC;
L_100F2CC:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3D0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x100F2D9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)((uint32_t)(esp));
L_100F2E0:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3D0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x100F2F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_100F2E0;
    goto L_100F2F5;
L_100F2F5:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F2FCu; SPILL(); f_100E9A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100F303:
    { uint32_t v_ = 0x10314A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F30Du; SPILL(); f_102E751(c); RELOAD();
    SPILL(); rt_int3(c, 0x100F30Du);
    { SPILL(); rt_call(c, 0x100F30Eu); return; }
}

void f_100F310(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F310:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)0x10315A8u);
    if (!f.zf) goto L_100F324;
    goto L_100F31F;
L_100F31F:
    eax = (uint32_t)((uint32_t)0x1031598u);
L_100F324:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x106D3D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103167Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F335u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    esp -= 4; M32(esp) = 0x100F33Du; SPILL(); f_100E080(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x106D3ECu);
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(0x103B78Cu)), &f);
    if ((f.sf == f.of)) goto L_100F391;
    goto L_100F355;
L_100F355:
    goto L_100F360;
L_100F360:
    edx = (uint32_t)(TL32((uint32_t)(0x106D3D0u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3ECu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3D0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x100F379u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)0x106D3ECu);
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t s_ = eax; uint32_t o_ = __atomic_fetch_add((uint32_t *)(MEM + (uint32_t)(ecx)), s_, __ATOMIC_SEQ_CST); (void)add32(o_, s_, &f); eax = (uint32_t)(o_); }
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(0x103B78Cu)), &f);
    if ((f.sf != f.of)) goto L_100F360;
    goto L_100F391;
L_100F391:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x106D3E4u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_100F420;
    goto L_100F3A0;
L_100F3A0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_100F3A2:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100E2C0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F3B0u; SPILL(); f_100D8D0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(0x106D404u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x106D404u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x100F3D1u; SPILL(); f_100E840(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0x3FFFFFFEu);
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(0x106D408u)), &f));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.cf) goto L_100F47A;
    goto L_100F3E5;
L_100F3E5:
    TS32((uint32_t)(0x106D408u), (uint32_t)(inc32(TL32((uint32_t)(0x106D408u)), &f)));
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    if (f.zf) goto L_100F415;
    goto L_100F3F9;
L_100F3F9:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)TL32((uint32_t)(0x103B794u)); eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edx);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F412u; SPILL(); f_100BFF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100F415:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100F3A2;
    goto L_100F41E;
L_100F41E:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_100F420:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(ecx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf == f.of)) goto L_100F448;
    goto L_100F42F;
L_100F42F:
L_100F430:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F437u; SPILL(); f_100BF60(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edx, TL32((uint32_t)(0x106D3E4u)), &f);
    if ((f.sf != f.of)) goto L_100F430;
    goto L_100F448;
L_100F448:
    TS8((uint32_t)(0x106D3E0u), (uint8_t)((uint8_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F46C;
    goto L_100F458;
L_100F458:
    { uint32_t v_ = 0x32u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F45Fu; SPILL(); f_100BF60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3F0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_100F458;
    goto L_100F46C;
L_100F46C:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F473u; SPILL(); f_100E9A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100F47A:
    { uint32_t v_ = 0x10314A0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F484u; SPILL(); f_102E751(c); RELOAD();
    SPILL(); rt_int3(c, 0x100F484u);
    { SPILL(); rt_call(c, 0x100F485u); return; }
}

void f_100F490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F499u; SPILL(); f_1002C20(c); RELOAD();
    eax = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    TS32((uint32_t)(0x103B794u), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(0x103B790u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x103B78Cu)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F4C4u; SPILL(); f_101F47E(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x106D3DCu), (uint32_t)(eax));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_100F5DE;
    goto L_100F4D7;
L_100F4D7:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B790u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x1u);
L_100F4E3:
    eax = (uint32_t)((uint32_t)0x2u);
    edi = (uint32_t)(sub32(edi, esi, &f));
    TS32((uint32_t)(0x106D3E4u), (uint32_t)(eax));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_100F5D5;
    goto L_100F4F7;
L_100F4F7:
    goto L_100F500;
L_100F500:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10316ACu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F50Bu; SPILL(); f_1004270(c); RELOAD();
    esp -= 4; M32(esp) = 0x100F510u; SPILL(); f_100EAB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D3D4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031530u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F520u; SPILL(); f_1004270(c); RELOAD();
    esp -= 4; M32(esp) = 0x100F525u; SPILL(); f_1009B90(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F52Bu; SPILL(); f_101F4D5(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x106D3ECu);
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(edx)), (uint32_t)ecx, __ATOMIC_SEQ_CST); ecx = (uint32_t)(o_); }
    eax = (uint32_t)(TL32((uint32_t)(0x106D3ECu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x103B78Cu)));
    eax = (uint32_t)(TL32((uint32_t)(0x106D3DCu)));
    edx = (uint32_t)((uint32_t)(ecx*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F554u; SPILL(); f_101D460(c); RELOAD();
    esp -= 4; M32(esp) = 0x100F559u; SPILL(); f_100E440(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F55Fu; SPILL(); f_100E9A0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F566u; SPILL(); f_100F310(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F56Du; SPILL(); f_100EBB0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F574u; SPILL(); f_100F1C0(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F57Bu; SPILL(); f_100ED20(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F582u; SPILL(); f_100EE90(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F589u; SPILL(); f_100F080(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x3Cu, &f));
    (void)sub32(TL32((uint32_t)(0x103B794u)), esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_100F5BB;
    goto L_100F594;
L_100F594:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F59Au; SPILL(); f_100F310(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F5A0u; SPILL(); f_100EBB0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F5A6u; SPILL(); f_100F1C0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F5ACu; SPILL(); f_100ED20(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F5B2u; SPILL(); f_100EE90(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F5B8u; SPILL(); f_100F080(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_100F5BB:
    eax = (uint32_t)(TL32((uint32_t)(0x106D3E4u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x103B790u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    TS32((uint32_t)(0x106D3E4u), (uint32_t)(eax));
    (void)sub32(eax, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_100F500;
    goto L_100F5D5;
L_100F5D5:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_100F4E3;
    goto L_100F5DD;
L_100F5DD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_100F5DE:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D3DCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F5EAu; SPILL(); f_101DEF7(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100F5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x103B78Cu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_100F618;
    goto L_100F602;
L_100F602:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10316F8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F611u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100F618:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106D3D0u), (uint32_t)((uint32_t)0x103B79Cu));
    TS32((uint32_t)(0x106D3D4u), (uint32_t)((uint32_t)0x10316F0u));
    esp -= 4; M32(esp) = 0x100F635u; SPILL(); f_100F490(c); RELOAD();
    { uint32_t v_ = 0x10316CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F63Fu; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)0x106D430u);
    esp -= 4; M32(esp) = 0x100F64Cu; SPILL(); f_10073C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_100F663;
    goto L_100F650;
L_100F650:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_100F651:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F659u; SPILL(); f_101C1FF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_100F651;
    goto L_100F662;
L_100F662:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_100F663:
    { uint32_t v_ = 0x10316C4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F66Du; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100F680(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F680:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x103B78Cu), (uint32_t)(eax));
    TS32((uint32_t)(0x106D3D0u), (uint32_t)((uint32_t)0x103B798u));
    TS32((uint32_t)(0x106D3D4u), (uint32_t)((uint32_t)0x1031720u));
    esp -= 4; M32(esp) = 0x100F6A8u; SPILL(); f_100F490(c); RELOAD();
    { uint32_t v_ = 0x10316CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F6B2u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)((uint32_t)0x106D410u);
    esp -= 4; M32(esp) = 0x100F6BFu; SPILL(); f_100E7D0(c); RELOAD();
    { uint32_t v_ = 0x10316C4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F6C9u; SPILL(); f_1004270(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100F6D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F6D0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x100F6D7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x106D4A8u)));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F6FC;
    goto L_100F6E5;
L_100F6E5:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    goto L_100F6F0;
L_100F6F0:
    (void)sub32(TL32((uint32_t)(ecx)), esi, &f);
    if (f.zf) goto L_100F70B;
    goto L_100F6F4;
L_100F6F4:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xCu, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_100F6F0;
    goto L_100F6FC;
L_100F6FC:
    { uint32_t v_ = 0x103172Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F706u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_100F70B:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100F710(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F710:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x100F717u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x106D4A8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F73C;
    goto L_100F723;
L_100F723:
    edx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    esp = (uint32_t)((uint32_t)(esp));
L_100F730:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    if (f.zf) goto L_100F75C;
    goto L_100F734;
L_100F734:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_100F730;
    goto L_100F73C;
L_100F73C:
    { uint32_t v_ = 0x103172Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F746u; SPILL(); f_1004390(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100F75C:
    eax = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100F770(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F770:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x104u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F79Cu; SPILL(); f_101DF02(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D484u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x100F7B2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x100F7BDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x100F7C7u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100F7D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F7D0:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F7DFu; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F7EAu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 4; SPILL(); return;
}

void f_100F7F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F7F0:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_100F80C;
    goto L_100F7F9;
L_100F7F9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F7FFu; SPILL(); f_101C73D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x106D488u), (uint32_t)((uint32_t)0x0u));
L_100F80C:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_100F824;
    goto L_100F815;
L_100F815:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300B0u)); esp -= 4; M32(esp) = 0x100F81Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030114u)); esp -= 4; M32(esp) = 0x100F824u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100F824:
    TS32((uint32_t)(0x106D48Cu), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_100F830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F830:
    eax = (uint32_t)((uint32_t)0x103B8B4u);
    esp += 4; SPILL(); return;
}

void f_100F840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F840:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp += 4; SPILL(); return;
}

void f_100F850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_100F87A;
    goto L_100F85C;
L_100F85C:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp -= 4; M32(esp) = 0x100F869u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    TS8((uint32_t)(ecx + eax*4 + 0x8u), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_100F87A:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100F880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F880:
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_100F896;
    goto L_100F889;
L_100F889:
    fpush(c, (double)(int32_t)M32((uint32_t)(0x106D494u)));
    ST(0) = ST(0) / (double)(int32_t)M32((uint32_t)(0x106D498u));
    esp += 4; SPILL(); return;
L_100F896:
    fpush(c, 0.0);
    esp += 4; SPILL(); return;
}

void f_100F8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_100F8CD;
    goto L_100F8AC;
L_100F8AC:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_100F8CD;
    goto L_100F8B5;
L_100F8B5:
    esp -= 4; M32(esp) = 0x100F8BAu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_100F8E5;
    goto L_100F8CD;
L_100F8CD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103016Cu)); esp -= 4; M32(esp) = 0x100F8E3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100F8E5:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100F8F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F8F0:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F900u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F90Cu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp += 4; SPILL(); return;
}

void f_100F910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100F910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_100F924;
    goto L_100F91F;
L_100F91F:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    goto L_100F978;
L_100F924:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F932u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F95A;
    goto L_100F948;
L_100F948:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F957u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100F95A:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_100F973;
    goto L_100F968;
L_100F968:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x100F973u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100F973:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_100F978:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x80u), &f);
    if (f.zf) goto L_100F9E4;
    goto L_100F97E;
L_100F97E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_100F98E;
    goto L_100F982;
L_100F982:
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x7Fu), &f));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint16_t)(((uint16_t)ecx));
    goto L_100F9EB;
L_100F98E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F99Cu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_100F9C6;
    goto L_100F9B4;
L_100F9B4:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100F9C3u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100F9C6:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_100F9DE;
    goto L_100F9D3;
L_100F9D3:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x100F9DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100F9DE:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)) & (uint8_t)0x7Fu), &f));
    goto L_100F9EB;
L_100F9E4:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
L_100F9EB:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)sub32(eax, TL32((uint32_t)(0x106D4A8u)), &f);
    if ((f.sf != f.of)) goto L_100FA05;
    goto L_100F9F7;
L_100F9F7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031798u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FA02u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100FA05:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    edx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    TS32((uint32_t)(0x103B814u), (uint32_t)(eax));
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    TS32((uint32_t)(0x106D470u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300C4u)); esp -= 4; M32(esp) = 0x100FA2Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100FA30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100FA30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)eax));
    { uint32_t t_ = TL32((uint32_t)(0x1030084u)); esp -= 4; M32(esp) = 0x100FA41u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(0x106D4A8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_100FA5F;
    goto L_100FA4D;
L_100FA4D:
    edx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
L_100FA53:
    (void)sub32(TL32((uint32_t)(edx)), eax, &f);
    if (f.zf) goto L_100FAA1;
    goto L_100FA57;
L_100FA57:
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    (void)sub32(ecx, esi, &f);
    if ((f.sf != f.of)) goto L_100FA53;
    goto L_100FA5F;
L_100FA5F:
    { uint32_t v_ = 0x103172Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FA69u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_100FA6E:
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    (void)logic16((uint16_t)(((uint16_t)eax) & ((uint16_t)eax)), &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xBu));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_100FAA6;
    goto L_100FA89;
L_100FA89:
    esp -= 4; M32(esp) = 0x100FA8Eu; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FA9Au; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100FAA1:
    eax = (uint32_t)(((uint16_t)ecx));
    goto L_100FA6E;
L_100FAA6:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(logic8((uint8_t)(M8((uint32_t)(ebp + 0xBu)) | (uint8_t)0x80u), &f));
    esp -= 4; M32(esp) = 0x100FAAFu; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FABBu; SPILL(); f_101EF71(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FACFu; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FADBu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100FAF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100FAF0:
    eax = (uint32_t)(TL32((uint32_t)(0x103B814u)));
    esp += 4; SPILL(); return;
}

void f_100FB00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100FB00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_100FB22;
    goto L_100FB0C;
L_100FB0C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FB1Bu; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_100FB22:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FB33u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_100FB5D;
    goto L_100FB4B;
L_100FB4B:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FB5Au; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100FB5D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_100FB75;
    goto L_100FB6A;
L_100FB6A:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x100FB75u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100FB75:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_100FB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100FB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1030084u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x100FB8Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = 0x1800u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106D4ACu), (uint32_t)(eax));
    TS8((uint32_t)(0x106D481u), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x100FBA8u; SPILL(); f_101C584(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x106D4A4u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x100FBB2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x10300E4u)); esp -= 4; M32(esp) = 0x100FBC6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)(((uint8_t)ebx)));
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    TS32((uint32_t)(0x106D4A8u), (uint32_t)(ebx));
    TS32((uint32_t)(0x106D484u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x100FBF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(0x103B810u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    if (f.zf) goto L_100FC74;
    goto L_100FC01;
L_100FC01:
    { uint32_t t_ = TL32((uint32_t)(0x103011Cu)); esp -= 4; M32(esp) = 0x100FC07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x103180Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FC12u; SPILL(); f_101C210(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_100FC26;
    goto L_100FC19;
L_100FC19:
    { uint32_t v_ = 0x10317ECu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FC23u; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_100FC26:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x10317E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FC34u; SPILL(); f_101C961(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x106D488u), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_100FD30;
    goto L_100FC44;
L_100FC44:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    esp -= 4; M32(esp) = 0x100FC58u; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FC63u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(0x106D48Cu), (uint32_t)(ebx));
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100FC74:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x10317E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FC82u; SPILL(); f_101C961(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x106D488u), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_100FD30;
    goto L_100FC92;
L_100FC92:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FC9Bu; SPILL(); f_101F9F2(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FCA7u; SPILL(); f_101F903(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x106D498u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FCB9u; SPILL(); f_101F9F2(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(esi));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_100FCD0;
    goto L_100FCCB;
L_100FCCB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    goto L_100FD1F;
L_100FCD0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FCDDu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_100FD07;
    goto L_100FCF5;
L_100FCF5:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FD04u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100FD07:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_100FD1F;
    goto L_100FD15;
L_100FD15:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x100FD1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100FD1F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x2u, &f);
    if (f.zf) goto L_100FD38;
    goto L_100FD25;
L_100FD25:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x100FD30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100FD30:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_100FD38:
    TS32((uint32_t)(0x106D48Cu), (uint32_t)((uint32_t)0x2u));
    esp -= 4; M32(esp) = 0x100FD47u; SPILL(); f_100F910(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100FD50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100FD50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    edi = (uint32_t)(edi);
L_100FD60:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_100FD60;
    goto L_100FD67;
L_100FD67:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(esi, (uint32_t)0xFFFFu, &f);
    if ((f.sf != f.of)) goto L_100FD82;
    goto L_100FD74;
L_100FD74:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031818u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FD7Fu; SPILL(); f_1004390(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100FD82:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(((uint16_t)esi));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x100FD9Cu; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FDA7u; SPILL(); f_101EF71(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FDB7u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FDC3u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100FDD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100FDD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_100FDE0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_100FDE0;
    goto L_100FDE7;
L_100FDE7:
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_100FDFB;
    goto L_100FDF5;
L_100FDF5:
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint16_t)(((uint16_t)eax));
    goto L_100FE4B;
L_100FDFB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FE09u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_100FE33;
    goto L_100FE21;
L_100FE21:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FE30u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100FE33:
    edx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), edx, &f);
    if ((f.sf != f.of)) goto L_100FE4B;
    goto L_100FE41;
L_100FE41:
    eax = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t t_ = ecx; esp -= 4; M32(esp) = 0x100FE4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100FE4B:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(edx, esi, &f);
    if (f.zf) goto L_100FE61;
    goto L_100FE53;
L_100FE53:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103188Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FE5Eu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100FE61:
    (void)sub32(TL32((uint32_t)(0x106D4B8u)), esi, &f);
    if ((f.sf == f.of)) goto L_100FE8D;
    goto L_100FE69;
L_100FE69:
    eax = (uint32_t)(TL32((uint32_t)(0x106D4B4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FE74u; SPILL(); f_101C1FF(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FE7Au; SPILL(); f_101C584(c); RELOAD();
    ebx = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(0x106D4B4u), (uint32_t)(ebx));
    TS32((uint32_t)(0x106D4B8u), (uint32_t)(esi));
    goto L_100FE93;
L_100FE8D:
    ebx = (uint32_t)(TL32((uint32_t)(0x106D4B4u)));
L_100FE93:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_100FEA9;
    goto L_100FE9C;
L_100FE9C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FEA4u; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_100FEFB;
L_100FEA9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FEB3u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_100FEDC;
    goto L_100FECA;
L_100FECA:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FED9u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_100FEDC:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_100FEF5;
    goto L_100FEEA;
L_100FEEA:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x100FEF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100FEF5:
    ebx = (uint32_t)(TL32((uint32_t)(0x106D4B4u)));
L_100FEFB:
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(ebx);
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_100FF1A;
    goto L_100FF06;
L_100FF06:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.zf) goto L_100FF3E;
    goto L_100FF0C;
L_100FF0C:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_100FF06;
    goto L_100FF1A;
L_100FF1A:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_100FF50;
    goto L_100FF1E;
L_100FF1E:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi)), &f);
    if (!f.zf) goto L_100FF3E;
    goto L_100FF24;
L_100FF24:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_100FF50;
    goto L_100FF29;
L_100FF29:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x1u)));
    (void)sub8(((uint8_t)edx), TL8((uint32_t)(edi + 0x1u)), &f);
    if (!f.zf) goto L_100FF3E;
    goto L_100FF31;
L_100FF31:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_100FF50;
    goto L_100FF36;
L_100FF36:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x2u)));
    (void)sub8(((uint8_t)eax), TL8((uint32_t)(edi + 0x2u)), &f);
    if (f.zf) goto L_100FF50;
    goto L_100FF3E;
L_100FF3E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1031850u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FF4Du; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_100FF50:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_100FF60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_100FF60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x108u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x103B910u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_101023C;
    goto L_100FF84;
L_100FF84:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101023C;
    goto L_100FF91;
L_100FF91:
    esp -= 4; M32(esp) = 0x100FF96u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101023C;
    goto L_100FFAD;
L_100FFAD:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_100FFC4;
    goto L_100FFB7;
L_100FFB7:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x100FFC2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_100FFDA;
L_100FFC4:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_100FFDA;
    goto L_100FFC9;
L_100FFC9:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FFD0u; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x100FFDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_100FFDA:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1010015;
    goto L_100FFE3;
L_100FFE3:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_100FFFA;
    goto L_100FFEE;
L_100FFEE:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x100FFF5u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_1010015;
L_100FFFA:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x2u, &f);
    if (f.zf) goto L_1010015;
    goto L_1010003;
L_1010003:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010012u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010015:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101007F;
    goto L_101001F;
L_101001F:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1010024:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1010024;
    goto L_101002B;
L_101002B:
    eax = (uint32_t)(sub32(eax, edx, &f));
    M8((uint32_t)(ebp + 0xFFFFFEFBu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFBu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010049u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010055u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFEFBu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101006Bu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010077u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    goto L_101020E;
L_101007F:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101020E;
    goto L_1010088;
L_1010088:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1010099;
    goto L_1010091;
L_1010091:
    M8((uint32_t)(ebp + 0xFFFFFEFBu)) = (uint8_t)(((uint8_t)eax));
    goto L_10100F0;
L_1010099:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFBu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10100AAu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10100D2;
    goto L_10100C0;
L_10100C0:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10100CFu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10100D2:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_10100EB;
    goto L_10100E0;
L_10100E0:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10100EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10100EB:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_10100F0:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFEFBu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101010F;
    goto L_10100FC;
L_10100FC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101010Au; SPILL(); f_101D460(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_1010160;
L_101010F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101011Fu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1010148;
    goto L_1010136;
L_1010136:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010145u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010148:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_1010160;
    goto L_1010155;
L_1010155:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1010160u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010160:
    eax = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
L_1010165:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_1010165;
    goto L_101016C;
L_101016C:
    eax = (uint32_t)(sub32(eax, edx, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEFBu)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1010188;
    goto L_1010176;
L_1010176:
    { uint32_t v_ = 0x10318E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010185u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010188:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFEFBu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_10101B4;
    goto L_101019A;
L_101019A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_10101A0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(edx)), &f);
    if (!f.zf) goto L_10101B8;
    goto L_10101A6;
L_10101A6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (!f.cf) goto L_10101A0;
    goto L_10101B4;
L_10101B4:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_101020D;
    goto L_10101B8;
L_10101B8:
    edi = (uint32_t)(TL8((uint32_t)(edx)));
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (!f.zf) goto L_10101F3;
    goto L_10101C2;
L_10101C2:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.cf || f.zf)) goto L_101020D;
    goto L_10101C7;
L_10101C7:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x1u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (!f.zf) goto L_10101F3;
    goto L_10101D3;
L_10101D3:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if ((f.cf || f.zf)) goto L_101020D;
    goto L_10101D8;
L_10101D8:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    edi = (uint32_t)(TL8((uint32_t)(edx + 0x2u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    if (!f.zf) goto L_10101F3;
    goto L_10101E4;
L_10101E4:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.cf || f.zf)) goto L_101020D;
    goto L_10101E9;
L_10101E9:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x3u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
L_10101F3:
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1u), &f));
    if (f.zf) goto L_101020D;
    goto L_10101FB;
L_10101FB:
    { uint32_t v_ = 0x10318C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101020Au; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101020D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_101020E:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010232;
    goto L_1010218;
L_1010218:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1010223u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x101022Eu; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010232:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101023C;
    goto L_1010237;
L_1010237:
    esp -= 4; M32(esp) = 0x101023Cu; SPILL(); f_100F910(c); RELOAD();
L_101023C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1010247u; SPILL(); f_101C604(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1010250(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1010250:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1010280;
    goto L_101025F;
L_101025F:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1010280;
    goto L_1010268;
L_1010268:
    esp -= 4; M32(esp) = 0x101026Du; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1010287;
    goto L_1010280;
L_1010280:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010287:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101029E;
    goto L_1010291;
L_1010291:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101029Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10102B4;
L_101029E:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10102B4;
    goto L_10102A3;
L_10102A3:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10102AAu; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x10102B4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10102B4:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10102EF;
    goto L_10102BD;
L_10102BD:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10102D4;
    goto L_10102C8;
L_10102C8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10102CFu; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10102EF;
L_10102D4:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10102EF;
    goto L_10102DD;
L_10102DD:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10102ECu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10102EF:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101031D;
    goto L_10102F9;
L_10102F9:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101030Cu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010318u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_101038D;
L_101031D:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101038D;
    goto L_1010322;
L_1010322:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1010333;
    goto L_101032B;
L_101032B:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    goto L_1010384;
L_1010333:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010341u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_101036B;
    goto L_1010359;
L_1010359:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010368u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101036B:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1010384;
    goto L_1010379;
L_1010379:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1010384u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010384:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(0x106D478u)) = ST(0); fpop(c);
L_101038D:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    MF64((uint32_t)(ebp + 0xFFFFFFF8u)) = ST(0); fpop(c);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10103AF;
    goto L_101039D;
L_101039D:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x10103A8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_10103AF:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10103B9;
    goto L_10103B4;
L_10103B4:
    esp -= 4; M32(esp) = 0x10103B9u; SPILL(); f_100F910(c); RELOAD();
L_10103B9:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_10103C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_10103C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10103EE;
    goto L_10103CD;
L_10103CD:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_10103EE;
    goto L_10103D6;
L_10103D6:
    esp -= 4; M32(esp) = 0x10103DBu; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_101040C;
    goto L_10103EE;
L_10103EE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030220u)); esp -= 4; M32(esp) = 0x1010408u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101040C:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010423;
    goto L_1010416;
L_1010416:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x1010421u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1010439;
L_1010423:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010439;
    goto L_1010428;
L_1010428:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101042Fu; SPILL(); f_100F710(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1010439u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010439:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10104F0;
    goto L_1010448;
L_1010448:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030220u)); esp -= 4; M32(esp) = 0x1010462u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_10104A0;
    goto L_101046E;
L_101046E:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010485;
    goto L_1010479;
L_1010479:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010480u; SPILL(); f_100FA30(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_10104A0;
L_1010485:
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0xDu, &f);
    if (f.zf) goto L_10104A0;
    goto L_101048E;
L_101048E:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101049Du; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10104A0:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10104B3u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10104BFu; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10105EC;
    goto L_10104CC;
L_10104CC:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10104DCu; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10104E8u; SPILL(); f_101EF71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    goto L_10105EC;
L_10104F0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1010515;
    goto L_10104F4;
L_10104F4:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0xDu, &f);
    if (f.zf) goto L_1010515;
    goto L_1010503;
L_1010503:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010512u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010515:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1010523;
    goto L_101051E;
L_101051E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_1010578;
L_1010523:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010531u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_101055B;
    goto L_1010549;
L_1010549:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010558u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101055B:
    eax = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), eax, &f);
    if ((f.sf != f.of)) goto L_1010573;
    goto L_1010568;
L_1010568:
    ecx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1010573u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010573:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_1010578:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_10105EC;
    goto L_101057E;
L_101057E:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_101059B;
    goto L_1010582;
L_1010582:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    goto L_10105EC;
L_101059B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x1Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10105A9u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1Cu, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10105D3;
    goto L_10105C1;
L_10105C1:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10105D0u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10105D3:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_10105EC;
    goto L_10105E1;
L_10105E1:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10105ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10105EC:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101060B;
    goto L_10105F9;
L_10105F9:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1010604u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101060B:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010615;
    goto L_1010610;
L_1010610:
    esp -= 4; M32(esp) = 0x1010615u; SPILL(); f_100F910(c); RELOAD();
L_1010615:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1010620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1010620:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_101076E;
    goto L_1010631;
L_1010631:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101076E;
    goto L_101063E;
L_101063E:
    esp -= 4; M32(esp) = 0x1010643u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_101076E;
    goto L_101065A;
L_101065A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010671;
    goto L_1010664;
L_1010664:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101066Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1010687;
L_1010671:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101068C;
    goto L_1010676;
L_1010676:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101067Du; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x1010687u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010687:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_101068C:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010764;
    goto L_1010695;
L_1010695:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10106A3u; SPILL(); f_100FA30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    esp -= 4; M32(esp) = 0x10106BAu; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10106C6u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10106D9u; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10106E5u; SPILL(); f_101EF71(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10106F9u; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010705u; SPILL(); f_101EF71(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101071Cu; SPILL(); f_101ED6D(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010728u; SPILL(); f_101EF71(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101073Cu; SPILL(); f_101ED6D(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010747u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010764;
    goto L_1010755;
L_1010755:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1010760u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010764:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_101076E;
    goto L_1010769;
L_1010769:
    esp -= 4; M32(esp) = 0x101076Eu; SPILL(); f_100F910(c); RELOAD();
L_101076E:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1010780(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1010780:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1010847;
    goto L_1010791;
L_1010791:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1010847;
    goto L_101079E;
L_101079E:
    esp -= 4; M32(esp) = 0x10107A3u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1010847;
    goto L_10107BA;
L_10107BA:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10107D1;
    goto L_10107C4;
L_10107C4:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x10107CFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10107E7;
L_10107D1:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_10107EC;
    goto L_10107D6;
L_10107D6:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10107DDu; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x10107E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10107E7:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_10107EC:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101083D;
    goto L_10107F1;
L_10107F1:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10107FEu; SPILL(); f_100FA30(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    esp -= 4; M32(esp) = 0x1010815u; SPILL(); f_101ED6D(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010821u; SPILL(); f_101EF71(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_101083D;
    goto L_101082E;
L_101082E:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1010839u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_101083D:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010847;
    goto L_1010842;
L_1010842:
    esp -= 4; M32(esp) = 0x1010847u; SPILL(); f_100F910(c); RELOAD();
L_1010847:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1010850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1010850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0x106D48Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1010B1E;
    goto L_1010861;
L_1010861:
    (void)sub8(TL8((uint32_t)(0x106D481u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1010B1E;
    goto L_101086E;
L_101086E:
    esp -= 4; M32(esp) = 0x1010873u; SPILL(); f_100F6D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x106D4A4u)));
    eax = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    (void)sub8(TL8((uint32_t)(ecx + eax*4 + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1010B1E;
    goto L_101088A;
L_101088A:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_10108A1;
    goto L_1010894;
L_1010894:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x103008Cu)); esp -= 4; M32(esp) = 0x101089Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_10108BB;
L_10108A1:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010AFE;
    goto L_10108AA;
L_10108AA:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10108B1u; SPILL(); f_100F710(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x10300DCu)); esp -= 4; M32(esp) = 0x10108BBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10108BB:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010AFE;
    goto L_10108C9;
L_10108C9:
    TS32((uint32_t)(0x106D490u), (uint32_t)(inc32(TL32((uint32_t)(0x106D490u)), &f)));
    (void)sub32(TL32((uint32_t)(0x103B814u)), (uint32_t)0xEu, &f);
    if (f.zf) goto L_10108EA;
    goto L_10108D8;
L_10108D8:
    { uint32_t v_ = 0x10317C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10108E7u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10108EA:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_10108F8;
    goto L_10108F3;
L_10108F3:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    goto L_101094C;
L_10108F8:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFFu));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010906u; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_101092E;
    goto L_101091C;
L_101091C:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101092Bu; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_101092E:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1010947;
    goto L_101093C;
L_101093C:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1010947u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010947:
    eax = (uint32_t)(TL32((uint32_t)(0x106D488u)));
L_101094C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1010AF9;
    goto L_1010956;
L_1010956:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1010962;
    goto L_101095E;
L_101095E:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_10109B0;
L_1010962:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x101096Du; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1010997;
    goto L_1010985;
L_1010985:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010994u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010997:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_10109B0;
    goto L_10109A5;
L_10109A5:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x10109B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_10109B0:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_10109C1;
    goto L_10109BD;
L_10109BD:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_1010A0F;
L_10109C1:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10109CCu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_10109F6;
    goto L_10109E4;
L_10109E4:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x10109F3u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_10109F6:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1010A0F;
    goto L_1010A04;
L_1010A04:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1010A0Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010A0F:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1010A20;
    goto L_1010A1C;
L_1010A1C:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_1010A6E;
L_1010A20:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010A2Bu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1010A55;
    goto L_1010A43;
L_1010A43:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010A52u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010A55:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1010A6E;
    goto L_1010A63;
L_1010A63:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1010A6Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010A6E:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D488u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_1010A80;
    goto L_1010A7C;
L_1010A7C:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    goto L_1010ACE;
L_1010A80:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010A8Bu; SPILL(); f_101F752(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x106D494u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(0x106D494u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(0x106D498u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_1010AB5;
    goto L_1010AA3;
L_1010AA3:
    { uint32_t v_ = 0x103177Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x103175Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1010AB2u; SPILL(); f_100F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
L_1010AB5:
    ecx = (uint32_t)(TL32((uint32_t)(0x106D498u)));
    (void)sub32(TL32((uint32_t)(0x106D494u)), ecx, &f);
    if ((f.sf != f.of)) goto L_1010ACE;
    goto L_1010AC3;
L_1010AC3:
    edx = (uint32_t)(TL32((uint32_t)(0x103B8B0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1010ACEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1010ACE:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010AE9;
    goto L_1010AD8;
L_1010AD8:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1010AE3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010AE9:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010AF3;
    goto L_1010AEE;
L_1010AEE:
    esp -= 4; M32(esp) = 0x1010AF3u; SPILL(); f_100F910(c); RELOAD();
L_1010AF3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010AF9:
    eax = (uint32_t)(TL32((uint32_t)(0x106D48Cu)));
L_1010AFE:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1010B14;
    goto L_1010B03;
L_1010B03:
    { uint32_t v_ = 0x106D440u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1030088u)); esp -= 4; M32(esp) = 0x1010B0Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1010B14:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1010B1E;
    goto L_1010B19;
L_1010B19:
    esp -= 4; M32(esp) = 0x1010B1Eu; SPILL(); f_100F910(c); RELOAD();
L_1010B1E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

