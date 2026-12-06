#include "funcs_vscript.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_F7F99E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7F99E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF7F9B1u; SPILL(); f_F731E0(c); RELOAD();
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + eax + 0x1Du)) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_F7F9DF;
    goto L_F7F9C1;
L_F7F9C1:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F7F9D9;
    goto L_F7F9C7;
L_F7F9C7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x10u))), &f));
    goto L_F7F9DB;
L_F7F9D9:
    eax = (uint32_t)(logic32(0, &f));
L_F7F9DB:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7F9E2;
    goto L_F7F9DF;
L_F7F9DF:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_F7F9E2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F7F9EF;
    goto L_F7F9E8;
L_F7F9E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7F9EF:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F7F9F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7F9F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FA04u; SPILL(); f_F7F99E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F7FA10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FA10:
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
    if (f.zf) goto L_F7FA37;
    goto L_F7FA33;
L_F7FA33:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F7FA39;
L_F7FA37:
    eax = (uint32_t)(edi);
L_F7FA39:
    c->df = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F7FA3D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FA3D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0xF7FA63u; SPILL(); f_F731E0(c); RELOAD();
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
    esp -= 4; M32(esp) = 0xF7FA7Bu; SPILL(); f_F7F2C2(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FA88u; SPILL(); f_F7E820(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_F7FABC;
    goto L_F7FA91;
L_F7FA91:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F7FAA7;
    goto L_F7FA96;
L_F7FA96:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F7FAA2;
    goto L_F7FA9B;
L_F7FA9B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7FAA2:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F7FAA4:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_F7FAD6;
L_F7FAA7:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F7FAC8;
    goto L_F7FAAC;
L_F7FAAC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F7FAB8;
    goto L_F7FAB1;
L_F7FAB1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7FAB8:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F7FAA4;
L_F7FABC:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_F7FAAC;
    goto L_F7FAC2;
L_F7FAC2:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_F7FA96;
    goto L_F7FAC8;
L_F7FAC8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F7FAD4;
    goto L_F7FACD;
L_F7FACD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7FAD4:
    eax = (uint32_t)(logic32(0, &f));
L_F7FAD6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF7FAE3u; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F7FAE5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FAE5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0xF7FB0Bu; SPILL(); f_F731E0(c); RELOAD();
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
    esp -= 4; M32(esp) = 0xF7FB23u; SPILL(); f_F7F2C2(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FB30u; SPILL(); f_F7ED71(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x3u), &f);
    if (!f.zf) goto L_F7FB64;
    goto L_F7FB39;
L_F7FB39:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F7FB4F;
    goto L_F7FB3E;
L_F7FB3E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F7FB4A;
    goto L_F7FB43;
L_F7FB43:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7FB4A:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
L_F7FB4C:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_F7FB7E;
L_F7FB4F:
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F7FB70;
    goto L_F7FB54;
L_F7FB54:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F7FB60;
    goto L_F7FB59;
L_F7FB59:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7FB60:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    goto L_F7FB4C;
L_F7FB64:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_F7FB54;
    goto L_F7FB6A;
L_F7FB6A:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFECu)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_F7FB3E;
    goto L_F7FB70;
L_F7FB70:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFE8u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F7FB7C;
    goto L_F7FB75;
L_F7FB75:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F7FB7C:
    eax = (uint32_t)(logic32(0, &f));
L_F7FB7E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF7FB8Bu; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F7FB8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FB8D:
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
    if (!f.zf) goto L_F7FBB9;
    goto L_F7FBA3;
L_F7FBA3:
    esp -= 4; M32(esp) = 0xF7FBA8u; SPILL(); f_F769B5(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_F7FBAD:
    esp -= 4; M32(esp) = 0xF7FBB2u; SPILL(); f_F72ECB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_F7FC3C;
L_F7FBB9:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((f.cf || f.zf)) goto L_F7FBA3;
    goto L_F7FBBE;
L_F7FBBE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)eax)));
    (void)sub32(edx, eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F7FBC9;
    goto L_F7FBC7;
L_F7FBC7:
    eax = (uint32_t)(edx);
L_F7FBC9:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), eax, &f);
    if ((!f.cf && !f.zf)) goto L_F7FBDD;
    goto L_F7FBCF;
L_F7FBCF:
    esp -= 4; M32(esp) = 0xF7FBD4u; SPILL(); f_F769B5(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_F7FBAD;
L_F7FBDD:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x30u));
    eax = (uint32_t)(edi);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F7FC04;
    goto L_F7FBEA;
L_F7FBEA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_F7FBF6;
    goto L_F7FBF0;
L_F7FBF0:
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_F7FBF9;
L_F7FBF6:
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F7FBF9:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(dec32(edx, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F7FBEA;
    goto L_F7FC01;
L_F7FC01:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
L_F7FC04:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.sf) goto L_F7FC1D;
    goto L_F7FC0B;
L_F7FC0B:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x35u, &f);
    if ((f.sf != f.of)) goto L_F7FC1D;
    goto L_F7FC10;
L_F7FC10:
    goto L_F7FC15;
L_F7FC12:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x30u));
L_F7FC15:
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x39u, &f);
    if (f.zf) goto L_F7FC12;
    goto L_F7FC1B;
L_F7FC1B:
    TS8((uint32_t)(eax), (uint8_t)(inc8(TL8((uint32_t)(eax)), &f)));
L_F7FC1D:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x31u, &f);
    if (!f.zf) goto L_F7FC27;
    goto L_F7FC22;
L_F7FC22:
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(inc32(TL32((uint32_t)(ecx + 0x4u)), &f)));
    goto L_F7FC39;
L_F7FC27:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FC2Du; SPILL(); f_F78950(c); RELOAD();
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FC36u; SPILL(); f_F73A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_F7FC39:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F7FC3C:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F7FC40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FC40:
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
    if (f.zf) goto L_F7FC90;
    goto L_F7FC7D;
L_F7FC7D:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_F7FC89;
    goto L_F7FC81;
L_F7FC81:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C00u, &f));
    goto L_F7FCB1;
L_F7FC89:
    edi = (uint32_t)((uint32_t)0x7FFFu);
    goto L_F7FCB4;
L_F7FC90:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, edx, &f);
    if (!f.zf) goto L_F7FCA8;
    goto L_F7FC96;
L_F7FC96:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_F7FCA8;
    goto L_F7FC9A;
L_F7FC9A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    goto L_F7FCEA;
L_F7FCA8:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x3C01u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
L_F7FCB1:
    edi = (uint32_t)(((uint16_t)ebx));
L_F7FCB4:
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0xBu, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | M32((uint32_t)(ebp + 0xFFFFFFFCu))), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0xBu, &f));
    goto L_F7FCDC;
L_F7FCC9:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ebx = (uint32_t)(ecx);
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | ebx), &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
L_F7FCDC:
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & edx), &f);
    if (f.zf) goto L_F7FCC9;
    goto L_F7FCE5;
L_F7FCE5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
L_F7FCEA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0x8u), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F7FCF3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FCF3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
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
    esp -= 4; M32(esp) = 0xF7FD1Eu; SPILL(); f_F7FC40(c); RELOAD();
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
    esp -= 4; M32(esp) = 0xF7FD39u; SPILL(); f_F80871(c); RELOAD();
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
    esp -= 4; M32(esp) = 0xF7FD59u; SPILL(); f_F788EF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F7FD74;
    goto L_F7FD60;
L_F7FD60:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF7FD72u; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_F7FD74:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FD80u; SPILL(); f_F72E79(c); RELOAD();
    SPILL(); rt_int3(c, 0xF7FD80u);
    { SPILL(); rt_call(c, 0xF7FD81u); return; }
}

void f_F7FD90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FD90:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    ebp = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_F7FDB4;
    goto L_F7FD9F;
L_F7FD9F:
    edi = (uint32_t)(inc32(edi, &f));
    ebp = (uint32_t)(inc32(ebp, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x14u)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(edx);
L_F7FDB4:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if ((f.sf == f.of)) goto L_F7FDD0;
    goto L_F7FDBC;
L_F7FDBC:
    edi = (uint32_t)(inc32(edi, &f));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(sbb32(eax, (uint32_t)0x0u, &f));
    M32((uint32_t)(esp + 0x1Cu)) = (uint32_t)(eax);
    M32((uint32_t)(esp + 0x18u)) = (uint32_t)(edx);
L_F7FDD0:
    eax = (uint32_t)(logic32((uint32_t)(eax | eax), &f));
    if (!f.zf) goto L_F7FDFC;
    goto L_F7FDD4;
L_F7FDD4:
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
    goto L_F7FE43;
L_F7FDFC:
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    edx = (uint32_t)(M32((uint32_t)(esp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
L_F7FE0A:
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(rcr32(ecx, (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    eax = (uint32_t)(rcr32(eax, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | ebx), &f));
    if (!f.zf) goto L_F7FE0A;
    goto L_F7FE16;
L_F7FE16:
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    esi = (uint32_t)(eax);
    { uint64_t r_ = (uint64_t)eax * M32((uint32_t)(esp + 0x1Cu)); eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(esp + 0x18u)));
    { uint64_t r_ = (uint64_t)eax * esi; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    edx = (uint32_t)(add32(edx, ecx, &f));
    if (f.cf) goto L_F7FE38;
    goto L_F7FE2A;
L_F7FE2A:
    (void)sub32(edx, M32((uint32_t)(esp + 0x14u)), &f);
    if ((!f.cf && !f.zf)) goto L_F7FE38;
    goto L_F7FE30;
L_F7FE30:
    if (f.cf) goto L_F7FE41;
    goto L_F7FE32;
L_F7FE32:
    (void)sub32(eax, M32((uint32_t)(esp + 0x10u)), &f);
    if ((f.cf || f.zf)) goto L_F7FE41;
    goto L_F7FE38;
L_F7FE38:
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x18u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x1Cu)), &f));
L_F7FE41:
    ebx = (uint32_t)(logic32(0, &f));
L_F7FE43:
    eax = (uint32_t)(sub32(eax, M32((uint32_t)(esp + 0x10u)), &f));
    edx = (uint32_t)(sbb32(edx, M32((uint32_t)(esp + 0x14u)), &f));
    ebp = (uint32_t)(dec32(ebp, &f));
    if (!f.sf) goto L_F7FE55;
    goto L_F7FE4E;
L_F7FE4E:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_F7FE55:
    ecx = (uint32_t)(edx);
    edx = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(esi);
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_F7FE69;
    goto L_F7FE62;
L_F7FE62:
    edx = (uint32_t)(neg32(edx, &f));
    eax = (uint32_t)(neg32(eax, &f));
    edx = (uint32_t)(sbb32(edx, (uint32_t)0x0u, &f));
L_F7FE69:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_F7FE70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FE70:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x40u, &f);
    if (!f.cf) goto L_F7FE8A;
    goto L_F7FE75;
L_F7FE75:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x20u, &f);
    if (!f.cf) goto L_F7FE80;
    goto L_F7FE7A;
L_F7FE7A:
    eax = (uint32_t)(shrd32(eax, edx, ((uint8_t)ecx), &f));
    edx = (uint32_t)(shr32(edx, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_F7FE80:
    eax = (uint32_t)(edx);
    edx = (uint32_t)(logic32(0, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1Fu), &f));
    eax = (uint32_t)(shr32(eax, ((uint8_t)ecx), &f));
    esp += 4; SPILL(); return;
L_F7FE8A:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_F7FE8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FE8F:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FE96u; SPILL(); f_F76DB0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F7FE98(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FE98:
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
    if (f.zf) goto L_F7FEDA;
    goto L_F7FEB6;
L_F7FEB6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F7FEC7;
    goto L_F7FEBA;
L_F7FEBA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FEC3u; SPILL(); f_F81297(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
L_F7FEC7:
    esp -= 4; M32(esp) = 0xF7FECCu; SPILL(); f_F769B5(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF7FED6u; SPILL(); f_F72ECB(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_F7FEF4;
L_F7FEDA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F7FEEB;
    goto L_F7FEE2;
L_F7FEE2:
    esp -= 4; M32(esp) = 0xF7FEE7u; SPILL(); f_F81297(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_F7FEF0;
L_F7FEEB:
    esp -= 4; M32(esp) = 0xF7FEF0u; SPILL(); f_F81297(c); RELOAD();
L_F7FEF0:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
L_F7FEF4:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F7FEF7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F7FEF7:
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
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(ecx));
    if (f.zf) goto L_F7FF86;
    goto L_F7FF34;
L_F7FF34:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F7FF7A;
    goto L_F7FF37;
L_F7FF37:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F7FF6E;
    goto L_F7FF3A;
L_F7FF3A:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F7FF62;
    goto L_F7FF3D;
L_F7FF3D:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F7FF86;
    goto L_F7FF40;
L_F7FF40:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F7FF57;
    goto L_F7FF44;
L_F7FF44:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_F7FFF0;
    goto L_F7FF4B;
L_F7FF4B:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x10u));
    goto L_F7FF90;
L_F7FF57:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1u));
    goto L_F7FFF0;
L_F7FF62:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x12u));
    goto L_F7FF90;
L_F7FF6E:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x11u));
    goto L_F7FF90;
L_F7FF7A:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x4u));
    goto L_F7FF90;
L_F7FF86:
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)((uint32_t)0x8u));
L_F7FF90:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FFA0u; SPILL(); f_F7DAFE(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F7FFF0;
    goto L_F7FFA7;
L_F7FFA7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x10u, &f);
    if (f.zf) goto L_F7FFBF;
    goto L_F7FFAF;
L_F7FFAF:
    (void)sub32(eax, (uint32_t)0x16u, &f);
    if (f.zf) goto L_F7FFBF;
    goto L_F7FFB4;
L_F7FFB4:
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if (f.zf) goto L_F7FFBF;
    goto L_F7FFB9;
L_F7FFB9:
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)) & (uint32_t)0xFFFFFFFEu), &f)));
    goto L_F7FFD1;
L_F7FFBF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    fpush(c, MF64((uint32_t)(esi + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFE3u), &f));
    MF64((uint32_t)(ebp + 0xFFFFFFB0u)) = ST(0); fpop(c);
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x3u), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(ecx));
L_F7FFD1:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF78u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF80u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7FFEDu; SPILL(); f_F7DADB(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_F7FFF0:
    { uint32_t v_ = 0xFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80000u; SPILL(); f_F7E08D(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x8u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_F8001B;
    goto L_F80007;
L_F80007:
    (void)sub32(TL32((uint32_t)(0xF93840u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F8001B;
    goto L_F80010;
L_F80010:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80016u; SPILL(); f_F7D7FC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F80023;
    goto L_F8001B;
L_F8001B:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80022u; SPILL(); f_F7DCE2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F80023:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF8002Fu; SPILL(); f_F72BF1(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F80036(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80036:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xEu)));
    eax = (uint32_t)((uint32_t)0x7FF0u);
    ecx = (uint32_t)(eax);
    edx = (edx & 0xFFFF0000u) | (uint16_t)(logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)ecx)), &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_F8007B;
    goto L_F8004E;
L_F8004E:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    esp -= 4; M32(esp) = 0xF8005Bu; SPILL(); f_F7DF43(c); RELOAD();
    eax = (uint32_t)(dec32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (f.zf) goto L_F80074;
    goto L_F80060;
L_F80060:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F8006F;
    goto L_F80063;
L_F80063:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F8006B;
    goto L_F80066;
L_F80066:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F8006B:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    goto L_F80071;
L_F8006F:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
L_F80071:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F80074:
    eax = (uint32_t)((uint32_t)0x200u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F8007B:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xEu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x8000u), &f));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_F800A7;
    goto L_F8008A;
L_F8008A:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xCu)) & (uint32_t)0xFFFFFu), &f);
    if (!f.zf) goto L_F80099;
    goto L_F80093;
L_F80093:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F800A7;
    goto L_F80099;
L_F80099:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF90u), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F800A7:
    fpush(c, MF64((uint32_t)(ebp + 0x8u)));
    fpush(c, 0.0);
    fcompare(c, ST(0), ST(1)); fpop(c); fpop(c);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(fstatus(c));
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    eax = (uint32_t)(ecx);
    if (f.pf) goto L_F800C3;
    goto L_F800B7;
L_F800B7:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F800C3:
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFF08u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x100u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F800D3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F800D3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_F800FB;
    goto L_F800E6;
L_F800E6:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ebx, &f);
    if (f.zf) goto L_F800FB;
    goto L_F800EB;
L_F800EB:
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_F80101;
    goto L_F800EF;
L_F800EF:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F800FB;
    goto L_F800F6;
L_F800F6:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_F800FB:
    eax = (uint32_t)(logic32(0, &f));
L_F800FD:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_F80101:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0xF8010Cu; SPILL(); f_F731E0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), ebx, &f);
    if (!f.zf) goto L_F80132;
    goto L_F80114;
L_F80114:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F80121;
    goto L_F8011B;
L_F8011B:
    ecx = (uint32_t)(TL8((uint32_t)(esi)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
L_F80121:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F8012D;
    goto L_F80126;
L_F80126:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F8012D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F800FD;
L_F80132:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL8((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8013Fu; SPILL(); f_F788A4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F801C2;
    goto L_F80145;
L_F80145:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F80178;
    goto L_F80153;
L_F80153:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), ecx, &f);
    if ((f.sf != f.of)) goto L_F80178;
    goto L_F80158;
L_F80158:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), ebx, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83070u)); esp -= 4; M32(esp) = 0xF80171u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    if (!f.zf) goto L_F80188;
    goto L_F80178;
L_F80178:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xACu)), &f);
    if (f.cf) goto L_F801A3;
    goto L_F80183;
L_F80183:
    (void)sub8(TL8((uint32_t)(esi + 0x1u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F801A3;
    goto L_F80188;
L_F80188:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xACu)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F800FD;
    goto L_F80197;
L_F80197:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_F800FD;
L_F801A3:
    esp -= 4; M32(esp) = 0xF801A8u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_F801BA;
    goto L_F801B3;
L_F801B3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_F801BA:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F800FD;
L_F801C2:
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
    { uint32_t t_ = TL32((uint32_t)(0xF83070u)); esp -= 4; M32(esp) = 0xF801DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F80121;
    goto L_F801E7;
L_F801E7:
    goto L_F801A3;
}

void f_F801E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F801E9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF801FEu; SPILL(); f_F800D3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F80210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80210:
    { uint32_t v_ = 0xF76E30u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)(ebp);
    ebp = (uint32_t)((uint32_t)(esp + 0x10u));
    esp = (uint32_t)(sub32(esp, eax, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) ^ eax), &f)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_F80258(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80258:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0xF80262u; SPILL(); f_F72BF1(c); RELOAD();
    { SPILL(); f_F76E15(c); return; }
}

void f_F80267(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80267:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(ecx, ebx, &f);
    if ((f.sf != f.of)) goto L_F802D3;
    goto L_F80278;
L_F80278:
    (void)sub32(ecx, TL32((uint32_t)(0xFB24A4u)), &f);
    if (!f.cf) goto L_F802D3;
    goto L_F80280;
L_F80280:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xFB24C0u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F802D3;
    goto L_F8029D;
L_F8029D:
    (void)sub32(TL32((uint32_t)(eax + esi)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F802D3;
    goto L_F802A3;
L_F802A3:
    (void)sub32(TL32((uint32_t)(0xFB0220u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F802C9;
    goto L_F802AC;
L_F802AC:
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    if (f.zf) goto L_F802C0;
    goto L_F802B0;
L_F802B0:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_F802BB;
    goto L_F802B3;
L_F802B3:
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_F802C9;
    goto L_F802B6;
L_F802B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF4u; esp -= 4; M32(esp) = v_; }
    goto L_F802C3;
L_F802BB:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF5u; esp -= 4; M32(esp) = v_; }
    goto L_F802C3;
L_F802C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFF6u; esp -= 4; M32(esp) = v_; }
L_F802C3:
    { uint32_t t_ = TL32((uint32_t)(0xF83010u)); esp -= 4; M32(esp) = 0xF802C9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F802C9:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi + eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + eax)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_F802E8;
L_F802D3:
    esp -= 4; M32(esp) = 0xF802D8u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xF802E3u; SPILL(); f_F769C8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_F802E8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F802ED(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F802ED:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_F80312;
    goto L_F802FA;
L_F802FA:
    esp -= 4; M32(esp) = 0xF802FFu; SPILL(); f_F769C8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xF80307u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_F8030D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F80312:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F8031E;
    goto L_F80316;
L_F80316:
    (void)sub32(eax, TL32((uint32_t)(0xFB24A4u)), &f);
    if (f.cf) goto L_F80338;
    goto L_F8031E;
L_F8031E:
    esp -= 4; M32(esp) = 0xF80323u; SPILL(); f_F769C8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xF8032Bu; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xF80336u; SPILL(); f_F72ECB(c); RELOAD();
    goto L_F8030D;
L_F80338:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xFB24C0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + ecx + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F8031E;
    goto L_F80351;
L_F80351:
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F80356(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80356:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90328u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80362u; SPILL(); f_F76DD0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    esi = (uint32_t)(add32(esi, TL32((uint32_t)(eax*4 + 0xFB24C0u)), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x1u));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_F803BC;
    goto L_F80387;
L_F80387:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8038Eu; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x8u)), ebx, &f);
    if (!f.zf) goto L_F803B0;
    goto L_F80397;
L_F80397:
    { uint32_t v_ = 0xFA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83058u)); esp -= 4; M32(esp) = 0xF803A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F803AD;
    goto L_F803AA;
L_F803AA:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
L_F803AD:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(inc32(TL32((uint32_t)(esi + 0x8u)), &f)));
L_F803B0:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF803BCu; SPILL(); f_F803EC(c); RELOAD();
L_F803BC:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    if (f.zf) goto L_F803DE;
    goto L_F803C1;
L_F803C1:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x1Fu), &f));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xFB24C0u)));
    eax = (uint32_t)((uint32_t)(eax + edi + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83028u)); esp -= 4; M32(esp) = 0xF803DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F803DE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xF803E6u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F803E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F803E7:
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF803F3u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F803EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F803EC:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF803F3u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F803F5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F803F5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1Fu), &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx*4 + 0xFB24C0u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x6u, &f));
    eax = (uint32_t)((uint32_t)(ecx + eax + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8302Cu)); esp -= 4; M32(esp) = 0xF8041Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F8041C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8041C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub32(TL32((uint32_t)(0xF93CDCu)), (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_F80430;
    goto L_F8042B;
L_F8042B:
    esp -= 4; M32(esp) = 0xF80430u; SPILL(); f_F815A9(c); RELOAD();
L_F80430:
    eax = (uint32_t)(TL32((uint32_t)(0xF93CDCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F80441;
    goto L_F8043A;
L_F8043A:
    eax = (uint32_t)((uint32_t)0xFFFFu);
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_F80441:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8300Cu)); esp -= 4; M32(esp) = 0xF80454u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8043A;
    goto L_F80458;
L_F80458:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F8045E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8045E:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90348u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8046Au; SPILL(); f_F76DD0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80476u; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(ebx));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F8047D:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(edi));
    (void)sub32(edi, TL32((uint32_t)(0xFB24A0u)), &f);
    if ((f.sf == f.of)) goto L_F804DC;
    goto L_F80488;
L_F80488:
    esi = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(0xFB1480u)));
    (void)sub32(TL32((uint32_t)(eax + esi*4)), ebx, &f);
    if (f.zf) goto L_F804D9;
    goto L_F80494;
L_F80494:
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_F804AC;
    goto L_F8049D;
L_F8049D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF804A3u; SPILL(); f_F8164C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F804AC;
    goto L_F804A9;
L_F804A9:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
L_F804AC:
    (void)sub32(edi, (uint32_t)0x14u, &f);
    if ((f.sf != f.of)) goto L_F804D9;
    goto L_F804B1;
L_F804B1:
    eax = (uint32_t)(TL32((uint32_t)(0xFB1480u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8304Cu)); esp -= 4; M32(esp) = 0xF804C3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(0xFB1480u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF804D0u; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(0xFB1480u)));
    TS32((uint32_t)(eax + esi*4), (uint32_t)(ebx));
L_F804D9:
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F8047D;
L_F804DC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF804E8u; SPILL(); f_F804F1(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xF804F0u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F804F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F804F1:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF804F8u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F804FA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F804FA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    ecx = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x3u), &f));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x2u, &f);
    if (!f.zf) goto L_F80553;
    goto L_F80513;
L_F80513:
    (void)logic32((uint32_t)(eax & (uint32_t)0x108u), &f);
    if (f.zf) goto L_F80553;
    goto L_F8051A;
L_F8051A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(sub32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_F80552;
    goto L_F80526;
L_F80526:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8052Eu; SPILL(); f_F7D24D(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80535u; SPILL(); f_F7CF23(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_F8054B;
    goto L_F8053C;
L_F8053C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_F80552;
    goto L_F80543;
L_F80543:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    goto L_F80552;
L_F8054B:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) | (uint32_t)0x20u), &f)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
L_F80552:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F80553:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F80562(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80562:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F80578;
    goto L_F8056F;
L_F8056F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80575u; SPILL(); f_F805AA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_F805A7;
L_F80578:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8057Eu; SPILL(); f_F804FA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F80588;
    goto L_F80583;
L_F80583:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F805A7;
L_F80588:
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x4000u), &f);
    if (f.zf) goto L_F805A5;
    goto L_F80591;
L_F80591:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80597u; SPILL(); f_F7D24D(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8059Du; SPILL(); f_F816C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    goto L_F805A7;
L_F805A5:
    eax = (uint32_t)(logic32(0, &f));
L_F805A7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F805AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F805AA:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90368u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF805B6u; SPILL(); f_F76DD0(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF805C5u; SPILL(); f_F7C12B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esi = (uint32_t)(logic32(0, &f));
L_F805CB:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0xFB24A0u)), &f);
    if ((f.sf == f.of)) goto L_F8065D;
    goto L_F805DA;
L_F805DA:
    eax = (uint32_t)(TL32((uint32_t)(0xFB1480u)));
    eax = (uint32_t)((uint32_t)(eax + esi*4));
    (void)sub32(TL32((uint32_t)(eax)), edi, &f);
    if (f.zf) goto L_F80644;
    goto L_F805E6;
L_F805E6:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_F80644;
    goto L_F805EE;
L_F805EE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF805F5u; SPILL(); f_F7D1B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0xFB1480u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_F8063C;
    goto L_F8060D;
L_F8060D:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_F80623;
    goto L_F80612;
L_F80612:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80618u; SPILL(); f_F80562(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F8063C;
    goto L_F8061E;
L_F8061E:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), &f)));
    goto L_F8063C;
L_F80623:
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), edi, &f);
    if (!f.zf) goto L_F8063C;
    goto L_F80628;
L_F80628:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F8063C;
    goto L_F8062D;
L_F8062D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80633u; SPILL(); f_F80562(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F8063C;
    goto L_F80639;
L_F80639:
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)) | eax), &f)));
L_F8063C:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0xF80644u; SPILL(); f_F8064C(c); RELOAD();
L_F80644:
    esi = (uint32_t)(inc32(esi, &f));
    goto L_F805CB;
L_F8065D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF80669u; SPILL(); f_F8067B(c); RELOAD();
    (void)sub32(TL32((uint32_t)(ebp + 0x8u)), (uint32_t)0x1u, &f);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    if (f.zf) goto L_F80675;
    goto L_F80672;
L_F80672:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_F80675:
    esp -= 4; M32(esp) = 0xF8067Au; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F80647(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80647:
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(TL32((uint32_t)(0xFB1480u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8065Au; SPILL(); f_F7D21E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F8064C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8064C:
    eax = (uint32_t)(TL32((uint32_t)(0xFB1480u)));
    { uint32_t v_ = TL32((uint32_t)(eax + esi*4)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8065Au; SPILL(); f_F7D21E(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F8067B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8067B:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80682u; SPILL(); f_F7C052(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F80684(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80684:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8068Bu; SPILL(); f_F805AA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F8068D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8068D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x404Eu);
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ebx));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F807FA;
    goto L_F806B5;
L_F806B5:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ebx);
L_F806BA:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    edx = (uint32_t)(ecx);
    edi = (uint32_t)((uint32_t)(ecx + ecx));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(ebx + ebx));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    esi = (uint32_t)(ebx);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(add32(esi, esi, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ebx), &f));
    edx = (uint32_t)(add32(edx, esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_F80713;
    goto L_F8070E;
L_F8070E:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.cf) goto L_F8071A;
    goto L_F80713;
L_F80713:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_F8071A:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    if (f.zf) goto L_F80749;
    goto L_F80722;
L_F80722:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x1u));
    (void)sub32(edi, esi, &f);
    if (f.cf) goto L_F80735;
    goto L_F80730;
L_F80730:
    (void)sub32(edi, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_F8073C;
    goto L_F80735;
L_F80735:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_F8073C:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edi));
    if (f.zf) goto L_F80749;
    goto L_F80745;
L_F80745:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_F80749:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0x10u)) & (uint32_t)0x0u), &f));
    ebx = (uint32_t)((uint32_t)(edi + esi));
    (void)sub32(ebx, edi, &f);
    if (f.cf) goto L_F8075B;
    goto L_F80757;
L_F80757:
    (void)sub32(ebx, esi, &f);
    if (!f.cf) goto L_F80762;
    goto L_F8075B;
L_F8075B:
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)((uint32_t)0x1u);
L_F80762:
    (void)sub32(M32((uint32_t)(ebp + 0x10u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    if (f.zf) goto L_F8076F;
    goto L_F8076B;
L_F8076B:
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
L_F8076F:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    edi = (uint32_t)(ebx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    esi = (uint32_t)(edx);
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edi), &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | esi), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(edx + esi));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    (void)sub32(ecx, edx, &f);
    if (f.cf) goto L_F807AC;
    goto L_F807A8;
L_F807A8:
    (void)sub32(ecx, esi, &f);
    if (!f.cf) goto L_F807B3;
    goto L_F807AC;
L_F807AC:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x1u);
L_F807B3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    if (f.zf) goto L_F807DF;
    goto L_F807BB;
L_F807BB:
    edx = (uint32_t)((uint32_t)(ebx + 0x1u));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_F807C9;
    goto L_F807C4;
L_F807C4:
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_F807CC;
    goto L_F807C9;
L_F807C9:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_F807CC:
    ebx = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_F807DF;
    goto L_F807D5;
L_F807D5:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edx);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
L_F807DF:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0x8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    if ((!f.cf && !f.zf)) goto L_F806BA;
    goto L_F807F8;
L_F807F8:
    ebx = (uint32_t)(logic32(0, &f));
L_F807FA:
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), ebx, &f);
    if (!f.zf) goto L_F80829;
    goto L_F807FF;
L_F807FF:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F80802:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xFFF0u, &f));
    edi = (uint32_t)(edx);
    esi = (uint32_t)(ecx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x10u, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x10u, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_F80802;
    goto L_F80826;
L_F80826:
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
L_F80829:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (!f.zf) goto L_F80864;
    goto L_F80834;
L_F80834:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F80837:
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0xFFFFu, &f));
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(ebx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | esi), &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edi));
    (void)logic32((uint32_t)(edi & (uint32_t)0x8000u), &f);
    if (f.zf) goto L_F80837;
    goto L_F80864;
L_F80864:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS16((uint32_t)(eax + 0xAu), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F80871(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F80871:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x74u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M16((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)((uint32_t)0x8000u);
    eax = (uint32_t)(logic32((uint32_t)(eax & ecx), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), (uint16_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0xCCCCCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x3FFBCCCCu);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x1u);
    if (f.zf) goto L_F808CC;
    goto L_F808C6;
L_F808C6:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x2Du));
    goto L_F808D0;
L_F808CC:
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)((uint8_t)0x20u));
L_F808D0:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic16((uint16_t)(((uint16_t)edx) & ((uint16_t)edx)), &f);
    if (!f.zf) goto L_F80912;
    goto L_F808DB;
L_F808DB:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F809B2;
    goto L_F808E3;
L_F808E3:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_F809B2;
    goto L_F808EB;
L_F808EB:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)ecx), &f);
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(ebx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS16((uint32_t)(ebx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    TS8((uint32_t)(ebx + 0x5u), (uint8_t)((uint8_t)0x0u));
L_F8090A:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F8111D;
L_F80912:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_F809B2;
    goto L_F8091B;
L_F8091B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS16((uint32_t)(ebx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x80000000u);
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_F80933;
    goto L_F8092D;
L_F8092D:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F8094E;
    goto L_F80933;
L_F80933:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x40000000u), &f);
    if (!f.zf) goto L_F8094E;
    goto L_F8093B;
L_F8093B:
    { uint32_t v_ = 0xF8C314u; esp -= 4; M32(esp) = v_; }
    goto L_F80995;
L_F80942:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8094Eu; SPILL(); f_F72E79(c); RELOAD();
L_F8094E:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    if (f.zf) goto L_F8096A;
    goto L_F80956;
L_F80956:
    (void)sub32(ecx, (uint32_t)0xC0000000u, &f);
    if (!f.zf) goto L_F8096A;
    goto L_F8095E;
L_F8095E:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_F80990;
    goto L_F80963;
L_F80963:
    { uint32_t v_ = 0xF8C30Cu; esp -= 4; M32(esp) = v_; }
    goto L_F80978;
L_F8096A:
    (void)sub32(ecx, eax, &f);
    if (!f.zf) goto L_F80990;
    goto L_F8096E;
L_F8096E:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), edx, &f);
    if (!f.zf) goto L_F80990;
    goto L_F80973;
L_F80973:
    { uint32_t v_ = 0xF8C304u; esp -= 4; M32(esp) = v_; }
L_F80978:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF80983u; SPILL(); f_F788EF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F80942;
    goto L_F8098A;
L_F8098A:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x5u));
    goto L_F809AB;
L_F80990:
    { uint32_t v_ = 0xF8C2FCu; esp -= 4; M32(esp) = v_; }
L_F80995:
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF809A0u; SPILL(); f_F788EF(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F80942;
    goto L_F809A7;
L_F809A7:
    TS8((uint32_t)(ebx + 0x3u), (uint8_t)((uint8_t)0x6u));
L_F809AB:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F8111D;
L_F809B2:
    ecx = (uint32_t)(((uint16_t)edx));
    ebx = (uint32_t)(ecx);
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x4D10u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x18u, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebx + eax*2));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x4Du; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(eax + ecx + 0xECBCED0Cu));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(((uint16_t)eax));
    ecx = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)ecx));
    ebx = (uint32_t)((uint32_t)(int16_t)((uint16_t)eax));
    ecx = (uint32_t)((uint32_t)0xF93A20u);
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ecx);
    if (f.zf) goto L_F80C9D;
    goto L_F80A01;
L_F80A01:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.sf) goto L_F80A14;
    goto L_F80A05;
L_F80A05:
    eax = (uint32_t)((uint32_t)0xF93B80u);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x60u, &f));
    ebx = (uint32_t)(neg32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
L_F80A14:
    if (f.zf) goto L_F80C9D;
    goto L_F80A1A;
L_F80A1A:
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF98u)), (uint32_t)0x54u, &f));
    ecx = (uint32_t)(ebx);
    ebx = (uint32_t)(sar32(ebx, (uint8_t)0x3u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x7u), &f));
    if (f.zf) goto L_F80C93;
    goto L_F80A2C;
L_F80A2C:
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0xCu; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFF98u)), &f));
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (f.cf) goto L_F80A52;
    goto L_F80A41;
L_F80A41:
    esi = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFC6u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC6u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(eax);
L_F80A52:
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xAu)));
    edx = (uint32_t)(ecx);
    edx = (uint32_t)(logic32((uint32_t)(edx ^ M32((uint32_t)(ebp + 0xFFFFFFEAu))), &f));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x8000u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFEAu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    esi = (uint32_t)((uint32_t)(ecx + edx));
    edi = (uint32_t)(((uint16_t)esi));
    esi = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_F80D39;
    goto L_F80A92;
L_F80A92:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.cf) goto L_F80D39;
    goto L_F80A9B;
L_F80A9B:
    esi = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F80D39;
    goto L_F80AA9;
L_F80AA9:
    esi = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)esi), &f);
    if ((!f.cf && !f.zf)) goto L_F80AC3;
    goto L_F80AB3;
L_F80AB3:
    esi = (uint32_t)(logic32(0, &f));
L_F80AB5:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
L_F80AB8:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    goto L_F80C95;
L_F80AC3:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)edx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F80AE9;
    goto L_F80ACA;
L_F80ACA:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F80AE9;
    goto L_F80AD4;
L_F80AD4:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_F80AE9;
    goto L_F80AD9;
L_F80AD9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_F80AE9;
    goto L_F80ADE;
L_F80ADE:
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_F80C95;
L_F80AE9:
    (void)sub16(((uint16_t)ecx), ((uint16_t)esi), &f);
    if (!f.zf) goto L_F80B01;
    goto L_F80AEE;
L_F80AEE:
    edi = (uint32_t)(inc32(edi, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F80B01;
    goto L_F80AF8;
L_F80AF8:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), esi, &f);
    if (!f.zf) goto L_F80B01;
    goto L_F80AFD;
L_F80AFD:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_F80AB5;
    goto L_F80B01;
L_F80B01:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)) & esi), &f));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_F80B0E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F80B72;
    goto L_F80B1D;
L_F80B1D:
    ecx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFFE0u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(eax);
L_F80B2A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    eax = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)eax; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(eax, edx, &f);
    if (f.cf) goto L_F80B4B;
    goto L_F80B47;
L_F80B47:
    (void)sub32(eax, ecx, &f);
    if (!f.cf) goto L_F80B52;
    goto L_F80B4B;
L_F80B4B:
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x1u);
L_F80B52:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(esi + 0xFFFFFFFCu), (uint32_t)(eax));
    if (f.zf) goto L_F80B5E;
    goto L_F80B5B;
L_F80B5B:
    TS16((uint32_t)(esi), (uint16_t)(inc16(TL16((uint32_t)(esi)), &f)));
L_F80B5E:
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFF94u)), (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80B2A;
    goto L_F80B6F;
L_F80B6F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_F80B72:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80B0E;
    goto L_F80B81;
L_F80B81:
    edi = (uint32_t)(add32(edi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F80BC7;
    goto L_F80B8C;
L_F80B8C:
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_F80BC2;
    goto L_F80B95;
L_F80B95:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80B8C;
    goto L_F80BC2;
L_F80BC2:
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80C14;
    goto L_F80BC7;
L_F80BC7:
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (!f.sf) goto L_F80C14;
    goto L_F80BD2;
L_F80BD2:
    eax = (uint32_t)(edi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    edi = (uint32_t)(add32(edi, eax, &f));
L_F80BDB:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F80BE4;
    goto L_F80BE1;
L_F80BE1:
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
L_F80BE4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1u, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_F80BDB;
    goto L_F80C0A;
L_F80C0A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), eax, &f);
    if (f.zf) goto L_F80C14;
    goto L_F80C0F;
L_F80C0F:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_F80C14:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F80C30;
    goto L_F80C1F;
L_F80C1F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F80C64;
    goto L_F80C30;
L_F80C30:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F80C61;
    goto L_F80C36;
L_F80C36:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F80C5C;
    goto L_F80C40;
L_F80C40:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_F80C56;
    goto L_F80C4F;
L_F80C4F:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_F80C64;
L_F80C56:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_F80C64;
L_F80C5C:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_F80C64;
L_F80C61:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_F80C64:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.cf) goto L_F80D19;
    goto L_F80C72;
L_F80C72:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
L_F80C93:
    esi = (uint32_t)(logic32(0, &f));
L_F80C95:
    (void)sub32(ebx, esi, &f);
    if (!f.zf) goto L_F80A1A;
    goto L_F80C9D;
L_F80C9D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x10u, &f));
    edx = (uint32_t)((uint32_t)0x3FFFu);
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (f.cf) goto L_F80F55;
    goto L_F80CB6;
L_F80CB6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDAu)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx ^ ecx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & eax), &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0x8000u), &f));
    esi = (uint32_t)((uint32_t)(edx + ecx));
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    esi = (uint32_t)(((uint16_t)esi));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_F80F37;
    goto L_F80CEB;
L_F80CEB:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_F80F37;
    goto L_F80CF4;
L_F80CF4:
    eax = (uint32_t)((uint32_t)0xBFFDu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F80F37;
    goto L_F80D02;
L_F80D02:
    eax = (uint32_t)((uint32_t)0x3FBFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F80D57;
    goto L_F80D0C;
L_F80D0C:
    eax = (uint32_t)(logic32(0, &f));
L_F80D0E:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    goto L_F80F52;
L_F80D19:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    edi = (uint32_t)(logic32((uint32_t)(edi | M32((uint32_t)(ebp + 0xFFFFFFA8u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)edi));
    goto L_F80C93;
L_F80D39:
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA8u)), ((uint16_t)esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    goto L_F80AB8;
L_F80D57:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_F80D7B;
    goto L_F80D5E;
L_F80D5E:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F80D7B;
    goto L_F80D68;
L_F80D68:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), eax, &f);
    if (!f.zf) goto L_F80D7B;
    goto L_F80D6D;
L_F80D6D:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), eax, &f);
    if (!f.zf) goto L_F80D7B;
    goto L_F80D72;
L_F80D72:
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    goto L_F80F55;
L_F80D7B:
    (void)sub16(((uint16_t)edx), ((uint16_t)eax), &f);
    if (!f.zf) goto L_F80D98;
    goto L_F80D80;
L_F80D80:
    esi = (uint32_t)(inc32(esi, &f));
    (void)logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x7FFFFFFFu), &f);
    if (!f.zf) goto L_F80D98;
    goto L_F80D8A;
L_F80D8A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if (!f.zf) goto L_F80D98;
    goto L_F80D8F;
L_F80D8F:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), eax, &f);
    if (f.zf) goto L_F80D0E;
    goto L_F80D98;
L_F80D98:
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(eax);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x5u);
L_F80DA5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_F80DFF;
    goto L_F80DB4;
L_F80DB4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFFE0u));
L_F80DBE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)) & (uint32_t)0x0u), &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)edx; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    ebx = (uint32_t)((uint32_t)(edx + ecx));
    (void)sub32(ebx, edx, &f);
    if (f.cf) goto L_F80DDC;
    goto L_F80DD8;
L_F80DD8:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_F80DE3;
    goto L_F80DDC;
L_F80DDC:
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x1u);
L_F80DE3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(ebx));
    if (f.zf) goto L_F80DEF;
    goto L_F80DEC;
L_F80DEC:
    TS16((uint32_t)(edi), (uint16_t)(inc16(TL16((uint32_t)(edi)), &f)));
L_F80DEF:
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80DBE;
    goto L_F80DFF;
L_F80DFF:
    edi = (uint32_t)(add32(edi, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFACu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80DA5;
    goto L_F80E0E;
L_F80E0E:
    esi = (uint32_t)(add32(esi, (uint32_t)0xC002u, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F80E50;
    goto L_F80E19;
L_F80E19:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_F80E4B;
    goto L_F80E20;
L_F80E20:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)((uint32_t)(edi + edi));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80E19;
    goto L_F80E4B;
L_F80E4B:
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80E9D;
    goto L_F80E50;
L_F80E50:
    esi = (uint32_t)(add32(esi, (uint32_t)0xFFFFu, &f));
    (void)logic16((uint16_t)(((uint16_t)esi) & ((uint16_t)esi)), &f);
    if (!f.sf) goto L_F80E9D;
    goto L_F80E5B;
L_F80E5B:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(((uint16_t)eax));
    esi = (uint32_t)(add32(esi, eax, &f));
L_F80E64:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFF0u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F80E6D;
    goto L_F80E6A;
L_F80E6A:
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), &f));
L_F80E6D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint8_t)0x1u, &f));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_F80E64;
    goto L_F80E93;
L_F80E93:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB0u)), eax, &f);
    if (f.zf) goto L_F80E9D;
    goto L_F80E98;
L_F80E98:
    M16((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint16_t)(logic16((uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF0u)) | (uint16_t)0x1u), &f));
L_F80E9D:
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF0u)), ((uint16_t)eax), &f);
    if ((!f.cf && !f.zf)) goto L_F80EB9;
    goto L_F80EA8;
L_F80EA8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1FFFFu), &f));
    (void)sub32(ecx, (uint32_t)0x18000u, &f);
    if (!f.zf) goto L_F80EED;
    goto L_F80EB9;
L_F80EB9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F80EEA;
    goto L_F80EBF;
L_F80EBF:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF2u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F80EE5;
    goto L_F80EC9;
L_F80EC9:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF6u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)0xFFFFu);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_F80EDF;
    goto L_F80ED8;
L_F80ED8:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(((uint16_t)eax));
    esi = (uint32_t)(inc32(esi, &f));
    goto L_F80EED;
L_F80EDF:
    M16((uint32_t)(ebp + 0xFFFFFFFAu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFFAu)), &f));
    goto L_F80EED;
L_F80EE5:
    M32((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    goto L_F80EED;
L_F80EEA:
    M32((uint32_t)(ebp + 0xFFFFFFF2u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF2u)), &f));
L_F80EED:
    eax = (uint32_t)((uint32_t)0x7FFFu);
    (void)sub16(((uint16_t)esi), ((uint16_t)eax), &f);
    if (f.cf) goto L_F80F1A;
    goto L_F80EF7;
L_F80EF7:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA4u)), ((uint16_t)eax), &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_F80F55;
L_F80F1A:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF2u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | M32((uint32_t)(ebp + 0xFFFFFFA4u))), &f));
    M16((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint16_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE2u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)esi));
    goto L_F80F55;
L_F80F37:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f));
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x7FFF8000u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f));
L_F80F52:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
L_F80F55:
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x18u)) & (uint8_t)0x1u), &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    if (f.zf) goto L_F80F97;
    goto L_F80F67;
L_F80F67:
    eax = (uint32_t)(int32_t)(int16_t)eax;
    edi = (uint32_t)(add32(edi, eax, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80F97;
    goto L_F80F6E;
L_F80F6E:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(edx), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)eax), &f);
    TS16((uint32_t)(edx + 0x3u), (uint16_t)((uint16_t)0x3001u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xDu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), (uint8_t)0x20u, &f));
    TS8((uint32_t)(edx + 0x2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(edx + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_F8090A;
L_F80F97:
    (void)sub32(edi, (uint32_t)0x15u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F80F9F;
    goto L_F80F9C;
L_F80F9C:
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F80F9F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(shr32(esi, (uint8_t)0x10u, &f));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x3FFEu, &f));
    eax = (uint32_t)(logic32(0, &f));
    M16((uint32_t)(ebp + 0xFFFFFFEAu)) = (uint16_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x8u);
L_F80FB8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(add32(ebx, ebx, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (!f.zf) goto L_F80FB8;
    goto L_F80FE0;
L_F80FE0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.sf) goto L_F81016;
    goto L_F80FE4;
L_F80FE4:
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFu), &f));
    if ((f.zf || f.sf != f.of)) goto L_F81016;
    goto L_F80FEE;
L_F80FEE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(shr32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint8_t)0x1u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x1Fu, &f));
    ebx = (uint32_t)(shr32(ebx, (uint8_t)0x1u, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F80FEE;
    goto L_F81016;
L_F81016:
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    ebx = (uint32_t)((uint32_t)(edx + 0x4u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F810DF;
    goto L_F8102A;
L_F8102A:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(shl32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint8_t)0x1u, &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(eax + eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(eax);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    edx = (uint32_t)(add32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)(ecx + ecx));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)((uint32_t)(edx + edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    edi = (uint32_t)(shr32(edi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi | edi), &f));
    edi = (uint32_t)((uint32_t)(edx + eax));
    (void)sub32(edi, eax, &f);
    if (f.cf) goto L_F81079;
    goto L_F81075;
L_F81075:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_F81091;
    goto L_F81079;
L_F81079:
    eax = (uint32_t)((uint32_t)(esi + 0x1u));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, esi, &f);
    if (f.cf) goto L_F81087;
    goto L_F81082;
L_F81082:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.cf) goto L_F8108A;
    goto L_F81087;
L_F81087:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
L_F8108A:
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F81091;
    goto L_F81090;
L_F81090:
    ecx = (uint32_t)(inc32(ecx, &f));
L_F81091:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)((uint32_t)(eax + esi));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    (void)sub32(edx, esi, &f);
    if (f.cf) goto L_F810A2;
    goto L_F8109E;
L_F8109E:
    (void)sub32(edx, eax, &f);
    if (!f.cf) goto L_F810A3;
    goto L_F810A2;
L_F810A2:
    ecx = (uint32_t)(inc32(ecx, &f));
L_F810A3:
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFCCu)), &f));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | edx), &f));
    esi = (uint32_t)((uint32_t)(edi + edi));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x18u, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | eax), &f));
    TS8((uint32_t)(ebx), (uint8_t)(((uint8_t)ecx)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB4u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFEBu)) = (uint8_t)((uint8_t)0x0u);
    if ((!f.zf && f.sf == f.of)) goto L_F8102A;
    goto L_F810DF;
L_F810DF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0xFFFFFFFFu)));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x2u, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x35u, &f);
    if ((f.sf == f.of)) goto L_F810F7;
    goto L_F810E9;
L_F810E9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    goto L_F81132;
L_F810EE:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x39u, &f);
    if (!f.zf) goto L_F810FC;
    goto L_F810F3;
L_F810F3:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x30u));
    ebx = (uint32_t)(dec32(ebx, &f));
L_F810F7:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_F810EE;
    goto L_F810FC;
L_F810FC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if (!f.cf) goto L_F81108;
    goto L_F81104;
L_F81104:
    ebx = (uint32_t)(inc32(ebx, &f));
    TS16((uint32_t)(eax), (uint16_t)(inc16(TL16((uint32_t)(eax)), &f)));
L_F81108:
    TS8((uint32_t)(ebx), (uint8_t)(inc8(TL8((uint32_t)(ebx)), &f)));
L_F8110A:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), ((uint8_t)eax), &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ebx), (uint8_t)0x3u, &f));
    ecx = (uint32_t)((uint32_t)(int8_t)((uint8_t)ebx));
    TS8((uint32_t)(eax + 0x3u), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx + eax + 0x4u), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
L_F8111D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF8112Au; SPILL(); f_F72BF1(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_F8112C:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x30u, &f);
    if (!f.zf) goto L_F81136;
    goto L_F81131;
L_F81131:
    ebx = (uint32_t)(dec32(ebx, &f));
L_F81132:
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_F8112C;
    goto L_F81136;
L_F81136:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ebx, ecx, &f);
    if (!f.cf) goto L_F8110A;
    goto L_F8113D;
L_F8113D:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)0x8000u);
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFA0u)), ((uint16_t)edx), &f);
    TS8((uint32_t)(eax + 0x3u), (uint8_t)((uint8_t)0x1u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(dec8(((uint8_t)edx), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xDu), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)edx), (uint8_t)0x20u, &f));
    TS8((uint32_t)(eax + 0x2u), (uint8_t)(((uint8_t)edx)));
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x30u));
    TS8((uint32_t)(eax + 0x5u), (uint8_t)((uint8_t)0x0u));
    goto L_F8090A;
}

void f_F81169(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81169:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_F81171;
    goto L_F81170;
L_F81170:
    eax = (uint32_t)(inc32(eax, &f));
L_F81171:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_F81179;
    goto L_F81176;
L_F81176:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4u), &f));
L_F81179:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_F81181;
    goto L_F8117E;
L_F8117E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8u), &f));
L_F81181:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F81189;
    goto L_F81186;
L_F81186:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
L_F81189:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81191;
    goto L_F8118E;
L_F8118E:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x20u), &f));
L_F81191:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_F8119C;
    goto L_F81199;
L_F81199:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
L_F8119C:
    ecx = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edx), &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x200u);
    if (f.zf) goto L_F811D0;
    goto L_F811AD;
L_F811AD:
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (f.zf) goto L_F811CB;
    goto L_F811B5;
L_F811B5:
    (void)sub32(ecx, esi, &f);
    if (f.zf) goto L_F811C4;
    goto L_F811B9;
L_F811B9:
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_F811D0;
    goto L_F811BD;
L_F811BD:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xC00u), &f));
    goto L_F811D0;
L_F811C4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
    goto L_F811D0;
L_F811CB:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_F811D0:
    ecx = (uint32_t)(ebx);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x30000u), &f));
    if (f.zf) goto L_F811E6;
    goto L_F811DA;
L_F811DA:
    (void)sub32(ecx, (uint32_t)0x10000u, &f);
    if (!f.zf) goto L_F811E8;
    goto L_F811E2;
L_F811E2:
    eax = (uint32_t)(logic32((uint32_t)(eax | esi), &f));
    goto L_F811E8;
L_F811E6:
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
L_F811E8:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)logic32((uint32_t)(ebx & (uint32_t)0x40000u), &f);
    if (f.zf) goto L_F811F6;
    goto L_F811F1;
L_F811F1:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_F811F6:
    esp += 4; SPILL(); return;
}

void f_F811F7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F811F7:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_F81203;
    goto L_F811FE;
L_F811FE:
    eax = (uint32_t)((uint32_t)0x80u);
L_F81203:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x200u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_F81212;
    goto L_F81210;
L_F81210:
    eax = (uint32_t)(logic32((uint32_t)(eax | ebx), &f));
L_F81212:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_F8121C;
    goto L_F81217;
L_F81217:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
L_F8121C:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F81226;
    goto L_F81221;
L_F81221:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800u), &f));
L_F81226:
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81230;
    goto L_F8122B;
L_F8122B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x1000u), &f));
L_F81230:
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(edx & (uint32_t)0x80000u), &f);
    if (f.zf) goto L_F8123F;
    goto L_F8123D;
L_F8123D:
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
L_F8123F:
    ecx = (uint32_t)(edx);
    esi = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & esi), &f));
    if (f.zf) goto L_F81269;
    goto L_F8124A;
L_F8124A:
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_F81264;
    goto L_F8124E;
L_F8124E:
    (void)sub32(ecx, ebx, &f);
    if (f.zf) goto L_F8125D;
    goto L_F81252;
L_F81252:
    (void)sub32(ecx, esi, &f);
    if (!f.zf) goto L_F81269;
    goto L_F81256;
L_F81256:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x6000u), &f));
    goto L_F81269;
L_F8125D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x4000u), &f));
    goto L_F81269;
L_F81264:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2000u), &f));
L_F81269:
    ecx = (uint32_t)((uint32_t)0x3000000u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    edx = (uint32_t)(logic32((uint32_t)(edx & ecx), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    (void)sub32(edx, (uint32_t)0x1000000u, &f);
    if (f.zf) goto L_F81291;
    goto L_F8127B;
L_F8127B:
    (void)sub32(edx, (uint32_t)0x2000000u, &f);
    if (f.zf) goto L_F8128D;
    goto L_F81283;
L_F81283:
    (void)sub32(edx, ecx, &f);
    if (!f.zf) goto L_F81296;
    goto L_F81287;
L_F81287:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8000u), &f));
    esp += 4; SPILL(); return;
L_F8128D:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    esp += 4; SPILL(); return;
L_F81291:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x8040u), &f));
L_F81296:
    esp += 4; SPILL(); return;
}

void f_F81297(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81297:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M16((uint32_t)(ebp + 0xFFFFFFFCu)) = c->fpu_cw;
    ebx = (ebx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F812B4;
    goto L_F812B1;
L_F812B1:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_F812B4:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_F812BC;
    goto L_F812B9;
L_F812B9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_F812BC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_F812C4;
    goto L_F812C1;
L_F812C1:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_F812C4:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_F812CC;
    goto L_F812C9;
L_F812C9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_F812CC:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_F812D4;
    goto L_F812D1;
L_F812D1:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_F812D4:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F812DF;
    goto L_F812D9;
L_F812D9:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_F812DF:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    esi = (uint32_t)((uint32_t)0xC00u);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    edi = (uint32_t)((uint32_t)0x300u);
    if (f.zf) goto L_F81316;
    goto L_F812F2;
L_F812F2:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_F81310;
    goto L_F812F9;
L_F812F9:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_F81308;
    goto L_F81300;
L_F81300:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_F81316;
    goto L_F81304;
L_F81304:
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    goto L_F81316;
L_F81308:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_F81316;
L_F81310:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_F81316:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    if (f.zf) goto L_F8132A;
    goto L_F8131A;
L_F8131A:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_F81330;
    goto L_F81322;
L_F81322:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_F81330;
L_F8132A:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_F81330:
    eax = (uint32_t)(((uint16_t)ebx));
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_F81340;
    goto L_F8133A;
L_F8133A:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_F81340:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & edx), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_F81409;
    goto L_F8135B;
L_F8135B:
    ebx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF81362u; SPILL(); f_F81169(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    c->fpu_cw = M16((uint32_t)(ebp + 0xFFFFFFF8u));
    M16((uint32_t)(ebp + 0xFFFFFFF8u)) = c->fpu_cw;
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F8137C;
    goto L_F81379;
L_F81379:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_F8137C:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_F81384;
    goto L_F81381;
L_F81381:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_F81384:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_F8138C;
    goto L_F81389;
L_F81389:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_F8138C:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_F81394;
    goto L_F81391;
L_F81391:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_F81394:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x20u), &f);
    if (f.zf) goto L_F8139C;
    goto L_F81399;
L_F81399:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_F8139C:
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F813A7;
    goto L_F813A1;
L_F813A1:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_F813A7:
    ecx = (uint32_t)(((uint16_t)ebx));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & esi), &f));
    if (f.zf) goto L_F813D8;
    goto L_F813B0;
L_F813B0:
    (void)sub32(eax, (uint32_t)0x400u, &f);
    if (f.zf) goto L_F813D2;
    goto L_F813B7;
L_F813B7:
    (void)sub32(eax, (uint32_t)0x800u, &f);
    if (f.zf) goto L_F813CA;
    goto L_F813BE;
L_F813BE:
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_F813D8;
    goto L_F813C2;
L_F813C2:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_F813D8;
L_F813CA:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_F813D8;
L_F813D2:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x100u), &f));
L_F813D8:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x300u), &f));
    if (f.zf) goto L_F813F0;
    goto L_F813E0;
L_F813E0:
    (void)sub32(ecx, (uint32_t)0x200u, &f);
    if (!f.zf) goto L_F813F6;
    goto L_F813E8;
L_F813E8:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x10000u), &f));
    goto L_F813F6;
L_F813F0:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
L_F813F6:
    (void)logic32((uint32_t)(ebx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_F81404;
    goto L_F813FE;
L_F813FE:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
L_F81404:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(edx);
    eax = (uint32_t)(edx);
L_F81409:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0xFB25C0u)), esi, &f);
    if (f.zf) goto L_F815A4;
    goto L_F81417;
L_F81417:
    edi = (uint32_t)(logic32((uint32_t)(edi & (uint32_t)0x308031Fu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->mxcsr;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.sf) goto L_F8142E;
    goto L_F8142B;
L_F8142B:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F8142E:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_F81438;
    goto L_F81435;
L_F81435:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x8u), &f));
L_F81438:
    (void)logic32((uint32_t)(eax & (uint32_t)0x400u), &f);
    if (f.zf) goto L_F81442;
    goto L_F8143F;
L_F8143F:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x4u), &f));
L_F81442:
    (void)logic32((uint32_t)(eax & (uint32_t)0x800u), &f);
    if (f.zf) goto L_F8144C;
    goto L_F81449;
L_F81449:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2u), &f));
L_F8144C:
    (void)logic32((uint32_t)(eax & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_F81456;
    goto L_F81453;
L_F81453:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1u), &f));
L_F81456:
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_F81463;
    goto L_F8145D;
L_F8145D:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x80000u), &f));
L_F81463:
    ecx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)0x6000u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & ebx), &f));
    if (f.zf) goto L_F81498;
    goto L_F8146E;
L_F8146E:
    (void)sub32(ecx, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_F81492;
    goto L_F81476;
L_F81476:
    (void)sub32(ecx, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_F8148A;
    goto L_F8147E;
L_F8147E:
    (void)sub32(ecx, ebx, &f);
    if (!f.zf) goto L_F81498;
    goto L_F81482;
L_F81482:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x300u), &f));
    goto L_F81498;
L_F8148A:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x200u), &f));
    goto L_F81498;
L_F81492:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x100u), &f));
L_F81498:
    edi = (uint32_t)((uint32_t)0x8040u);
    eax = (uint32_t)(logic32((uint32_t)(eax & edi), &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (f.zf) goto L_F814C0;
    goto L_F814A4;
L_F814A4:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_F814B8;
    goto L_F814AB;
L_F814AB:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_F814C6;
    goto L_F814B0;
L_F814B0:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x1000000u), &f));
    goto L_F814C6;
L_F814B8:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x3000000u), &f));
    goto L_F814C6;
L_F814C0:
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0x2000000u), &f));
L_F814C6:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0x8u))), &f));
    edx = (uint32_t)(~edx);
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | eax), &f));
    (void)sub32(edx, esi, &f);
    if (!f.zf) goto L_F814DF;
    goto L_F814D8;
L_F814D8:
    eax = (uint32_t)(esi);
    goto L_F8158F;
L_F814DF:
    esp -= 4; M32(esp) = 0xF814E4u; SPILL(); f_F811F7(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF814EDu; SPILL(); f_F7E110(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->mxcsr;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.sf) goto L_F814FE;
    goto L_F814FB;
L_F814FB:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_F814FE:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x200u), &f);
    if (f.zf) goto L_F81509;
    goto L_F81506;
L_F81506:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
L_F81509:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x400u), &f);
    if (f.zf) goto L_F81514;
    goto L_F81511;
L_F81511:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
L_F81514:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x800u), &f);
    if (f.zf) goto L_F8151F;
    goto L_F8151C;
L_F8151C:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
L_F8151F:
    (void)logic32((uint32_t)(ecx & (uint32_t)0x1000u), &f);
    if (f.zf) goto L_F8152A;
    goto L_F81527;
L_F81527:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
L_F8152A:
    esi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(esi & ecx), &f);
    if (f.zf) goto L_F81539;
    goto L_F81533;
L_F81533:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x80000u), &f));
L_F81539:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax & ebx), &f));
    if (f.zf) goto L_F81563;
    goto L_F8153F;
L_F8153F:
    (void)sub32(eax, (uint32_t)0x2000u, &f);
    if (f.zf) goto L_F81561;
    goto L_F81546;
L_F81546:
    (void)sub32(eax, (uint32_t)0x4000u, &f);
    if (f.zf) goto L_F81559;
    goto L_F8154D;
L_F8154D:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_F81563;
    goto L_F81551;
L_F81551:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x300u), &f));
    goto L_F81563;
L_F81559:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x200u), &f));
    goto L_F81563;
L_F81561:
    edx = (uint32_t)(logic32((uint32_t)(edx | esi), &f));
L_F81563:
    ecx = (uint32_t)(logic32((uint32_t)(ecx & edi), &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (f.zf) goto L_F81587;
    goto L_F8156A;
L_F8156A:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x7FC0u, &f));
    if (f.zf) goto L_F8157F;
    goto L_F81572;
L_F81572:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x40u, &f));
    if (!f.zf) goto L_F8158D;
    goto L_F81577;
L_F81577:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1000000u), &f));
    goto L_F8158D;
L_F8157F:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x3000000u), &f));
    goto L_F8158D;
L_F81587:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2000000u), &f));
L_F8158D:
    eax = (uint32_t)(edx);
L_F8158F:
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xCu))), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xCu))), &f));
    (void)logic32((uint32_t)(ecx & (uint32_t)0x8031Fu), &f);
    if (f.zf) goto L_F815A4;
    goto L_F8159F;
L_F8159F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
L_F815A4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F815A9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F815A9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40000000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C31Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83008u)); esp -= 4; M32(esp) = 0xF815C2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0xF93CDCu), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_F815C8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F815C8:
    eax = (uint32_t)(TL32((uint32_t)(0xF93CDCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F815DE;
    goto L_F815D2;
L_F815D2:
    (void)sub32(eax, (uint32_t)0xFFFFFFFEu, &f);
    if (f.zf) goto L_F815DE;
    goto L_F815D7;
L_F815D7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83080u)); esp -= 4; M32(esp) = 0xF815DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_F815DE:
    esp += 4; SPILL(); return;
}

void f_F815DF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F815DF:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_F81604;
    goto L_F815F0;
L_F815F0:
    esp -= 4; M32(esp) = 0xF815F5u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xF81600u; SPILL(); f_F72ECB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    goto L_F81648;
L_F81604:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_F81642;
    goto L_F8160A;
L_F8160A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81610u; SPILL(); f_F804FA(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF81618u; SPILL(); f_F81961(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8161Eu; SPILL(); f_F7D24D(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81624u; SPILL(); f_F8189D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_F81630;
    goto L_F8162B;
L_F8162B:
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F81642;
L_F81630:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F81642;
    goto L_F81637;
L_F81637:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8163Du; SPILL(); f_F31020(c); RELOAD();
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x1Cu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F81642:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(edi);
L_F81648:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F8164C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8164C:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90390u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81658u; SPILL(); f_F76DD0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F8167F;
    goto L_F8166A;
L_F8166A:
    esp -= 4; M32(esp) = 0xF8166Fu; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    esp -= 4; M32(esp) = 0xF8167Au; SPILL(); f_F72ECB(c); RELOAD();
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F8168C;
L_F8167F:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0xCu)) & (uint8_t)0x40u), &f);
    if (f.zf) goto L_F81692;
    goto L_F81685;
L_F81685:
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0x0u), &f)));
L_F81689:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_F8168C:
    esp -= 4; M32(esp) = 0xF81691u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
L_F81692:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81698u; SPILL(); f_F7D16F(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF816A3u; SPILL(); f_F815DF(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF816B3u; SPILL(); f_F816B8(c); RELOAD();
    goto L_F81689;
}

void f_F816B5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F816B5:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF816BEu; SPILL(); f_F7D1E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F816B8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F816B8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF816BEu; SPILL(); f_F7D1E2(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F816C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F816C0:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF903B0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF816CCu; SPILL(); f_F76DD0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_F816E7;
    goto L_F816D4;
L_F816D4:
    esp -= 4; M32(esp) = 0xF816D9u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_F816DF:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F81788;
L_F816E7:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F816F3;
    goto L_F816EB;
L_F816EB:
    (void)sub32(ebx, TL32((uint32_t)(0xFB24A4u)), &f);
    if (f.cf) goto L_F81705;
    goto L_F816F3;
L_F816F3:
    esp -= 4; M32(esp) = 0xF816F8u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xF81703u; SPILL(); f_F72ECB(c); RELOAD();
    goto L_F816DF;
L_F81705:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xFB24C0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(esi + eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_F816F3;
    goto L_F81725;
L_F81725:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8172Bu; SPILL(); f_F80356(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F8176A;
    goto L_F81739;
L_F81739:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8173Fu; SPILL(); f_F802ED(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83004u)); esp -= 4; M32(esp) = 0xF81747u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F81756;
    goto L_F8174B;
L_F8174B:
    { uint32_t t_ = TL32((uint32_t)(0xF830ACu)); esp -= 4; M32(esp) = 0xF81751u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_F8175A;
L_F81756:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
L_F8175A:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F81779;
    goto L_F81760;
L_F81760:
    esp -= 4; M32(esp) = 0xF81765u; SPILL(); f_F769C8(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
L_F8176A:
    esp -= 4; M32(esp) = 0xF8176Fu; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_F81779:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF81785u; SPILL(); f_F81791(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_F81788:
    esp -= 4; M32(esp) = 0xF8178Du; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F8178E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8178E:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81797u; SPILL(); f_F803F5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F81791(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81791:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81797u; SPILL(); f_F803F5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F817A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F817A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_F817FA;
    goto L_F817AD;
L_F817AD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x41u) << 8);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x5Au);
    edx = (edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x20u) << 8);
    ecx = (uint32_t)((uint32_t)(ecx));
L_F817BC:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(TL8((uint32_t)(esi))) << 8);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8((uint8_t)(((uint8_t)(eax >> 8)) | ((uint8_t)(eax >> 8))), &f)) << 8);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi)));
    if (f.zf) goto L_F817EB;
    goto L_F817C4;
L_F817C4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_F817EB;
    goto L_F817C8;
L_F817C8:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1u, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_F817D8;
    goto L_F817D2;
L_F817D2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_F817D8;
    goto L_F817D6;
L_F817D6:
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(add8(((uint8_t)(eax >> 8)), ((uint8_t)(edx >> 8)), &f)) << 8);
L_F817D8:
    (void)sub8(((uint8_t)eax), ((uint8_t)(ebx >> 8)), &f);
    if (f.cf) goto L_F817E2;
    goto L_F817DC;
L_F817DC:
    (void)sub8(((uint8_t)eax), ((uint8_t)ebx), &f);
    if ((!f.cf && !f.zf)) goto L_F817E2;
    goto L_F817E0;
L_F817E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)(edx >> 8)), &f));
L_F817E2:
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (!f.zf) goto L_F817F1;
    goto L_F817E6;
L_F817E6:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_F817BC;
    goto L_F817EB;
L_F817EB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(((uint8_t)(eax >> 8)), ((uint8_t)eax), &f);
    if (f.zf) goto L_F817FA;
    goto L_F817F1;
L_F817F1:
    ecx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.cf) goto L_F817FA;
    goto L_F817F8;
L_F817F8:
    ecx = (uint32_t)(neg32(ecx, &f));
L_F817FA:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F81801(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81801:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81811u; SPILL(); f_F802ED(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_F81867;
    goto L_F81817;
L_F81817:
    eax = (uint32_t)(TL32((uint32_t)(0xFB24C0u)));
    (void)sub32(esi, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_F8182A;
    goto L_F81821;
L_F81821:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x84u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_F81835;
    goto L_F8182A;
L_F8182A:
    (void)sub32(esi, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_F8184B;
    goto L_F8182F;
L_F8182F:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x44u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F8184B;
    goto L_F81835;
L_F81835:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8183Cu; SPILL(); f_F802ED(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF81845u; SPILL(); f_F802ED(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_F81867;
    goto L_F8184B;
L_F8184B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81851u; SPILL(); f_F802ED(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83080u)); esp -= 4; M32(esp) = 0xF81859u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F81867;
    goto L_F8185D;
L_F8185D:
    { uint32_t t_ = TL32((uint32_t)(0xF830ACu)); esp -= 4; M32(esp) = 0xF81863u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    goto L_F81869;
L_F81867:
    edi = (uint32_t)(logic32(0, &f));
L_F81869:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8186Fu; SPILL(); f_F80267(c); RELOAD();
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xFB24C0u)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS8((uint32_t)(eax + esi + 0x4u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F81897;
    goto L_F8188B;
L_F8188B:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81891u; SPILL(); f_F769DB(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F81899;
L_F81897:
    eax = (uint32_t)(logic32(0, &f));
L_F81899:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F8189D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8189D:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF903D0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF818A9u; SPILL(); f_F76DD0(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_F818CC;
    goto L_F818B1;
L_F818B1:
    esp -= 4; M32(esp) = 0xF818B6u; SPILL(); f_F769C8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xF818BEu; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
L_F818C4:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_F81950;
L_F818CC:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.sf) goto L_F818D8;
    goto L_F818D0;
L_F818D0:
    (void)sub32(ebx, TL32((uint32_t)(0xFB24A4u)), &f);
    if (f.cf) goto L_F818F2;
    goto L_F818D8;
L_F818D8:
    esp -= 4; M32(esp) = 0xF818DDu; SPILL(); f_F769C8(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xF818E5u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    esp -= 4; M32(esp) = 0xF818F0u; SPILL(); f_F72ECB(c); RELOAD();
    goto L_F818C4;
L_F818F2:
    eax = (uint32_t)(ebx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    edi = (uint32_t)((uint32_t)(eax*4 + 0xFB24C0u));
    esi = (uint32_t)(ebx);
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0x1Fu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x6u, &f));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(eax + esi + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    if (f.zf) goto L_F818D8;
    goto L_F81912;
L_F81912:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81918u; SPILL(); f_F80356(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + esi + 0x4u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81932;
    goto L_F81926;
L_F81926:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8192Cu; SPILL(); f_F81801(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_F81941;
L_F81932:
    esp -= 4; M32(esp) = 0xF81937u; SPILL(); f_F769B5(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_F81941:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF8194Du; SPILL(); f_F81959(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_F81950:
    esp -= 4; M32(esp) = 0xF81955u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F81956(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81956:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8195Fu; SPILL(); f_F803F5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F81959(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81959:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8195Fu; SPILL(); f_F803F5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F81961(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81961:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x83u), &f);
    if (f.zf) goto L_F8198F;
    goto L_F81971;
L_F81971:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_F8198F;
    goto L_F81975;
L_F81975:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8197Du; SPILL(); f_F31020(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xCu)) & (uint32_t)0xFFFFFBF7u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
L_F8198F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F81992(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F81992;
L_F744C8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F744DC;
    goto L_F744D3;
L_F744D3:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF744DBu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F744DC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F74542:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xF8379Cu));
    goto L_F744C8;
L_F81992:
    goto L_F74542;
}

void f_F81997(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F81997;
L_F744C8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F744DC;
    goto L_F744D3;
L_F744D3:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF744DBu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F744DC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F74542:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xF8379Cu));
    goto L_F744C8;
L_F81997:
    goto L_F74542;
}

void f_F8199C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8199C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF819ACu; SPILL(); f_F74574(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8C330u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F819B9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F819B9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0xF819D3u; SPILL(); f_F744E6(c); RELOAD();
    { uint32_t v_ = 0xF90408u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xF8C33Cu);
    esp -= 4; M32(esp) = 0xF819E8u; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF819E8u);
    { SPILL(); f_F819E9(c); return; }
}

void f_F819E9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F819E9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF819F9u; SPILL(); f_F74574(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8C33Cu));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F81A06(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81A06:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0xF81A20u; SPILL(); f_F744E6(c); RELOAD();
    { uint32_t v_ = 0xF90444u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0xF8C348u);
    esp -= 4; M32(esp) = 0xF81A35u; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF81A35u);
    { SPILL(); f_F81A36(c); return; }
}

void f_F81A36(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81A36:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF81A46u; SPILL(); f_F74574(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8C348u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F81A53(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81A53:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF81A60u; SPILL(); f_F74542(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81A6D;
    goto L_F81A66;
L_F81A66:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81A6Cu; SPILL(); f_F31110(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F81A6D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F81A74(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81A74:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF81A81u; SPILL(); f_F74542(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81A8E;
    goto L_F81A87;
L_F81A87:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81A8Du; SPILL(); f_F31110(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F81A8E:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F81A95(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81A95:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF81AA2u; SPILL(); f_F74542(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81AAF;
    goto L_F81AA8;
L_F81AA8:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81AAEu; SPILL(); f_F31110(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F81AAF:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F81AB6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81AB6:
    { SPILL(); rt_call(c, M32(0xF830A0u)); return; }
}

void f_F81ABC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81ABC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebp = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(TL32((uint32_t)(ebx + 0xFFFFFFFCu)));
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xF81ABCu: goto L_F81ABC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F81AE9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81AE9:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 12; SPILL(); return;
}

void f_F81AEE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81AEE:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esp)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xF81AEEu: goto L_F81AEE; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F81AF5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81AF5:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esp)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xF81AF5u: goto L_F81AF5; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F81AFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81AFC:
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t o_ = __atomic_exchange_n((uint32_t *)(MEM + (uint32_t)(esp)), (uint32_t)eax, __ATOMIC_SEQ_CST); eax = (uint32_t)(o_); }
    { jt_ = eax; goto L_dispatch; }
L_dispatch:
    switch (jt_) { case 0xF81AFCu: goto L_F81AFC; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F81B03(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81B03:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0xF81B2Eu);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81B2Eu; SPILL(); f_F81AB6(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 12; SPILL(); return;
}

void f_F81B2E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81B2E:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    edi = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebx), (uint32_t)(edi));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 12; SPILL(); return;
}

void f_F81B8D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81B8D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ esi), &f));
    esp -= 4; M32(esp) = 0xF81BA1u; SPILL(); f_F72BF1(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81BBAu; SPILL(); f_F82B1D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F81BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81BC0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x123u, &f);
    if (!f.zf) goto L_F81BE4;
    goto L_F81BD2;
L_F81BD2:
    eax = (uint32_t)((uint32_t)0xF81C6Bu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F81C94;
L_F81BE4:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0xF81C97u);
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebp);
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF81C50u; SPILL(); f_F77523(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x80u)));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = 0xF81C65u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)) & (uint32_t)0x0u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F81C88;
    goto L_F81C71;
L_F81C71:
    ebx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ebx);
    goto L_F81C91;
L_F81C88:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_F81C91:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
L_F81C94:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F81C6B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81C6B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F81C88;
    goto L_F81C71;
L_F81C71:
    ebx = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ebx);
    goto L_F81C91;
L_F81C88:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
L_F81C91:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F81C97(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81C97:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ M32((uint32_t)(ebp + 0xCu))), &f));
    esp -= 4; M32(esp) = 0xF81CADu; SPILL(); f_F72BF1(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x66u), &f));
    if (f.zf) goto L_F81CC9;
    goto L_F81CB8;
L_F81CB8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_F81D33;
L_F81CC9:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81CF0u; SPILL(); f_F82B1D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(eax + 0x24u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F81D07;
    goto L_F81CFC;
L_F81CFC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81D07u; SPILL(); f_F81B03(c); RELOAD();
L_F81D07:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x123u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81D1Fu; SPILL(); f_F81BC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    { jt_ = eax; goto L_dispatch; }
L_F81D33:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF81C97u: goto L_F81C97; case 0xF81CB8u: goto L_F81CB8; case 0xF81CC9u: goto L_F81CC9; case 0xF81CFCu: goto L_F81CFC; case 0xF81D07u: goto L_F81D07; case 0xF81D33u: goto L_F81D33; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F81D36(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81D36:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    ebx = (uint32_t)(esi);
    goto L_F81D7A;
L_F81D4F:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F81D59;
    goto L_F81D54;
L_F81D54:
    esp -= 4; M32(esp) = 0xF81D59u; SPILL(); f_F7D63E(c); RELOAD();
L_F81D59:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x14u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), ecx, &f);
    if ((f.sf == f.of)) goto L_F81D6F;
    goto L_F81D6A;
L_F81D6A:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x8u)), &f);
    if ((f.zf || f.sf != f.of)) goto L_F81D74;
    goto L_F81D6F;
L_F81D6F:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F81D7D;
    goto L_F81D74;
L_F81D74:
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xCu)), &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_F81D7A:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
L_F81D7D:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.sf == f.of)) goto L_F81D4F;
    goto L_F81D83;
L_F81D83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    esi = (uint32_t)(inc32(esi, &f));
    TS32((uint32_t)(eax), (uint32_t)(esi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    (void)sub32(ebx, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((!f.cf && !f.zf)) goto L_F81D97;
    goto L_F81D93;
L_F81D93:
    (void)sub32(esi, ebx, &f);
    if ((f.cf || f.zf)) goto L_F81D9C;
    goto L_F81D97;
L_F81D97:
    esp -= 4; M32(esp) = 0xF81D9Cu; SPILL(); f_F7D63E(c); RELOAD();
L_F81D9C:
    eax = (uint32_t)(esi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x14u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F81DA9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81DA9:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF81DBCu; SPILL(); f_F77523(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF81DCAu; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(esi));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F81DD5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81DD5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp -= 4; M32(esp) = 0xF81DDFu; SPILL(); f_F77523(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    goto L_F81DF1;
L_F81DE7:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x8u)), &f);
    if (f.zf) goto L_F81DF8;
    goto L_F81DEE;
L_F81DEE:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_F81DF1:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F81DE7;
    goto L_F81DF5;
L_F81DF5:
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F81DF8:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F81DFC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F81DFC;
L_F7D63E:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF902C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7D64Au; SPILL(); f_F76DD0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0xFB0EB4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF83084u)); esp -= 4; M32(esp) = 0xF7D656u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7D670;
    goto L_F7D65A;
L_F7D65A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF7D660u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F7D669;
L_F7D669:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_F7D670:
    esp -= 4; M32(esp) = 0xF7D675u; SPILL(); f_F7D5F2(c); RELOAD();
    SPILL(); rt_int3(c, 0xF7D675u);
    { SPILL(); f_F7D676(c); return; }
L_F81DFC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81E07u; SPILL(); f_F77523(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(esi, TL32((uint32_t)(eax + 0x98u)), &f);
    if (!f.zf) goto L_F81E23;
    goto L_F81E12;
L_F81E12:
    esp -= 4; M32(esp) = 0xF81E17u; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(ecx));
L_F81E20:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F81E23:
    esp -= 4; M32(esp) = 0xF81E28u; SPILL(); f_F77523(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    goto L_F81E39;
L_F81E30:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(esi, ecx, &f);
    if (f.zf) goto L_F81E46;
    goto L_F81E37;
L_F81E37:
    eax = (uint32_t)(ecx);
L_F81E39:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F81E30;
    goto L_F81E3F;
L_F81E3F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_F7D63E;
L_F81E46:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    goto L_F81E20;
}

void f_F81E4E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81E4E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) & (uint32_t)0x0u), &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ecx), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0xF81B8Du);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81E9Fu; SPILL(); f_F82C10(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F81EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81EB0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    TS32((uint32_t)(edx), (uint32_t)(ebp));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(esi));
    TS32((uint32_t)(edx + 0x10u), (uint32_t)(esp));
    eax = (uint32_t)(M32((uint32_t)(esp)));
    TS32((uint32_t)(edx + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(edx + 0x20u), (uint32_t)((uint32_t)0x56433230u));
    TS32((uint32_t)(edx + 0x24u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_F81EED;
    goto L_F81EE4;
L_F81EE4:
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    goto L_F81F28;
L_F81EED:
    ecx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | ecx), &f));
    if (f.zf) goto L_F81EFF;
    goto L_F81EF5;
L_F81EF5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    TS32((uint32_t)(edx + 0x24u), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_F81F07;
    goto L_F81EFF;
L_F81EFF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(eax));
    goto L_F81F28;
L_F81F07:
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(eax));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (f.zf) goto L_F81F28;
    goto L_F81F11;
L_F81F11:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(esp + 0x1Cu));
    edi = (uint32_t)((uint32_t)(edx + 0x28u));
    (void)sub32(ecx, (uint32_t)0x6u, &f);
    if ((f.cf || f.zf)) goto L_F81F24;
    goto L_F81F1F;
L_F81F1F:
    ecx = (uint32_t)((uint32_t)0x6u);
L_F81F24:
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_F81F28:
    eax = (uint32_t)(sub32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_F81F2B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F81F2B;
L_F744C8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(esi + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F744DC;
    goto L_F744D3;
L_F744D3:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF744DBu; SPILL(); f_F31020(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F744DC:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) & (uint32_t)0x0u), &f)));
    TS8((uint32_t)(esi + 0x8u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F74542:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xF8379Cu));
    goto L_F744C8;
L_F81F2B:
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xF8F218u));
    goto L_F74542;
}

void f_F81F36(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81F36:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8F218u));
    esp -= 4; M32(esp) = 0xF81F49u; SPILL(); f_F74542(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81F56;
    goto L_F81F4F;
L_F81F4F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81F55u; SPILL(); f_F31110(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F81F56:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F81F5D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F81F5D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F81FB5;
    goto L_F81F6E;
L_F81F6E:
    edx = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F81FB5;
    goto L_F81F76;
L_F81F76:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_F81F94;
    goto L_F81F80;
L_F81F80:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81F8Au; SPILL(); f_F76A80(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F81F94;
    goto L_F81F90;
L_F81F90:
    eax = (uint32_t)(logic32(0, &f));
    goto L_F81FB8;
L_F81F94:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F81F9E;
    goto L_F81F99;
L_F81F99:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_F81F90;
    goto L_F81F9E;
L_F81F9E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81FAC;
    goto L_F81FA7;
L_F81FA7:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_F81F90;
    goto L_F81FAC;
L_F81FAC:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F81FB5;
    goto L_F81FB0;
L_F81FB0:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_F81F90;
    goto L_F81FB5;
L_F81FB5:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_F81FB8:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F81FBC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F81FBC;
L_F7D5F2:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF902A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF7D5FEu; SPILL(); f_F76DD0(c); RELOAD();
    esp -= 4; M32(esp) = 0xF7D603u; SPILL(); f_F77523(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x78u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F7D620;
    goto L_F7D60A;
L_F7D60A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF7D610u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_F7D619;
L_F7D619:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFEu);
L_F7D620:
    esp -= 4; M32(esp) = 0xF7D625u; SPILL(); f_F75901(c); RELOAD();
    esp -= 4; M32(esp) = 0xF7D62Au; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
L_F81FBC:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, (uint32_t)0xE0434352u, &f);
    if (f.zf) goto L_F81FEE;
    goto L_F81FCF;
L_F81FCF:
    (void)sub32(eax, (uint32_t)0xE0434F4Du, &f);
    if (f.zf) goto L_F81FEE;
    goto L_F81FD6;
L_F81FD6:
    (void)sub32(eax, (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_F82007;
    goto L_F81FDD;
L_F81FDD:
    esp -= 4; M32(esp) = 0xF81FE2u; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x90u)) & (uint32_t)0x0u), &f)));
    goto L_F7D5F2;
L_F81FEE:
    esp -= 4; M32(esp) = 0xF81FF3u; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F82007;
    goto L_F81FFC;
L_F81FFC:
    esp -= 4; M32(esp) = 0xF82001u; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_F82007:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F8200B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8200B:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF905E0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82017u; SPILL(); f_F76DD0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(edi + 0x4u)), (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F8202C;
    goto L_F82026;
L_F82026:
    esi = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ebx + 0x8u)));
    goto L_F8202F;
L_F8202C:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
L_F8202F:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF82037u; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(inc32(TL32((uint32_t)(eax + 0x90u)), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
L_F82041:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_F820A8;
    goto L_F82046;
L_F82046:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F82050;
    goto L_F8204B;
L_F8204B:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_F82055;
    goto L_F82050;
L_F82050:
    esp -= 4; M32(esp) = 0xF82055u; SPILL(); f_F7D63E(c); RELOAD();
L_F82055:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82083;
    goto L_F8206E;
L_F8206E:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + eax*8 + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82083u; SPILL(); f_F82C10(c); RELOAD();
L_F82083:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_F820A3;
L_F820A3:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    goto L_F82041;
L_F820A8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF820B4u; SPILL(); f_F820CD(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_F820BE;
    goto L_F820B9;
L_F820B9:
    esp -= 4; M32(esp) = 0xF820BEu; SPILL(); f_F7D63E(c); RELOAD();
L_F820BE:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF820C6u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F82089(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82089:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82091u; SPILL(); f_F81FBC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82093(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F82093;
L_F82041:
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_F820A8;
    goto L_F82046;
L_F82046:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.zf || f.sf != f.of)) goto L_F82050;
    goto L_F8204B;
L_F8204B:
    (void)sub32(esi, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_F82055;
    goto L_F82050;
L_F82050:
    esp -= 4; M32(esp) = 0xF82055u; SPILL(); f_F7D63E(c); RELOAD();
L_F82055:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + eax*8)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    (void)sub32(TL32((uint32_t)(ecx + eax*8 + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82083;
    goto L_F8206E;
L_F8206E:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    { uint32_t v_ = 0x103u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + eax*8 + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82083u; SPILL(); f_F82C10(c); RELOAD();
L_F82083:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_F820A3;
L_F82093:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_F820A3:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    goto L_F82041;
L_F820A8:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF820B4u; SPILL(); f_F820CD(c); RELOAD();
    (void)sub32(esi, TL32((uint32_t)(ebp + 0x14u)), &f);
    if (f.zf) goto L_F820BE;
    goto L_F820B9;
L_F820B9:
    esp -= 4; M32(esp) = 0xF820BEu; SPILL(); f_F7D63E(c); RELOAD();
L_F820BE:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF820C6u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F820C7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F820C7:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xF820D2u; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F820E6;
    goto L_F820DB;
L_F820DB:
    esp -= 4; M32(esp) = 0xF820E0u; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_F820E6:
    esp += 4; SPILL(); return;
}

void f_F820CD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F820CD:
    esp -= 4; M32(esp) = 0xF820D2u; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_F820E6;
    goto L_F820DB;
L_F820DB:
    esp -= 4; M32(esp) = 0xF820E0u; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x90u)), &f)));
L_F820E6:
    esp += 4; SPILL(); return;
}

void f_F820E7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F820E7:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_F82129;
    goto L_F820F1;
L_F820F1:
    (void)sub32(TL32((uint32_t)(eax + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_F82129;
    goto L_F820F7;
L_F820F7:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ecx, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_F82112;
    goto L_F82102;
L_F82102:
    (void)sub32(ecx, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_F82112;
    goto L_F8210A;
L_F8210A:
    (void)sub32(ecx, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_F82129;
    goto L_F82112;
L_F82112:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82129;
    goto L_F82118;
L_F82118:
    esp -= 4; M32(esp) = 0xF8211Du; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20Cu), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
    esp += 4; SPILL(); return;
L_F82129:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_F8212C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8212C:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90608u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82138u; SPILL(); f_F76DD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F82169;
    goto L_F8213F;
L_F8213F:
    (void)sub32(TL32((uint32_t)(ecx)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_F82169;
    goto L_F82147;
L_F82147:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F82169;
    goto L_F8214E;
L_F8214E:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F82169;
    goto L_F82155;
L_F82155:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82162u; SPILL(); f_F81AEE(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
L_F82169:
    esp -= 4; M32(esp) = 0xF8216Eu; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F8216F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8216F:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(ebp + 0xCu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esp += 4; SPILL(); return;
}

void f_F82178(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82178:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0xF82180u; SPILL(); f_F7D5F2(c); RELOAD();
    SPILL(); rt_int3(c, 0xF82180u);
    { SPILL(); f_F82181(c); return; }
}

void f_F82181(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82181:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x4u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_F821A7;
    goto L_F82197;
L_F82197:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx)));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
L_F821A7:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F821AA(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F821AA:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)sub32(edi, eax, &f);
    if (!f.zf) goto L_F821C2;
    goto L_F821B8;
L_F821B8:
    esp -= 4; M32(esp) = 0xF821BDu; SPILL(); f_F7D63E(c); RELOAD();
    esp -= 4; M32(esp) = 0xF821C2u; SPILL(); f_F7D5F2(c); RELOAD();
L_F821C2:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_F8221B;
    goto L_F821CC;
L_F821CC:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_F821D1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)((uint32_t)(eax + 0x4u));
    goto L_F82201;
L_F821E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(add32(eax, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF821F6u; SPILL(); f_F81F5D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F82207;
    goto L_F821FD;
L_F821FD:
    ebx = (uint32_t)(dec32(ebx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_F82201:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F821E1;
    goto L_F82205;
L_F82205:
    goto L_F8220B;
L_F82207:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_F8220B:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), (uint32_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_F821D1;
    goto L_F82219;
L_F82219:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F8221B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F82220(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82220:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0xF82D2Bu);
    esp -= 4; M32(esp) = 0xF8222Cu; SPILL(); f_F82C5C(c); RELOAD();
    esp -= 4; M32(esp) = 0xF82231u; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F8223F;
    goto L_F8223A;
L_F8223A:
    esp -= 4; M32(esp) = 0xF8223Fu; SPILL(); f_F7D63E(c); RELOAD();
L_F8223F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esp -= 4; M32(esp) = 0xF82248u; SPILL(); f_F7D62B(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0xF82251u; SPILL(); f_F7D5F2(c); RELOAD();
    esp -= 4; M32(esp) = 0xF82256u; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF82268u; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF82268u);
    { SPILL(); f_F82269(c); return; }
}

void f_F82251(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82251:
    esp -= 4; M32(esp) = 0xF82256u; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF82268u; SPILL(); f_F7C15E(c); RELOAD();
    SPILL(); rt_int3(c, 0xF82268u);
    { SPILL(); f_F82269(c); return; }
}

void f_F82269(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82269:
    { uint32_t v_ = 0x2Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF90680u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82275u; SPILL(); f_F76DD0(c); RELOAD();
    ebx = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82296u; SPILL(); f_F81DA9(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF822A0u; SPILL(); f_F77523(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF822AEu; SPILL(); f_F77523(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0xF822BCu; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF822C7u; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF822EDu; SPILL(); f_F81E4E(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    goto L_F82368;
L_F82368:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xF8237Bu; SPILL(); f_F8238F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xF82383u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F822F9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F822F9:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp -= 4; M32(esp) = 0xF82301u; SPILL(); f_F820E7(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F82302(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82302:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0xF8230Au; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x20Cu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x20Cu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F82326;
    goto L_F82320;
L_F82320:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(edi + 0x8u)));
    goto L_F82329;
L_F82326:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
L_F82329:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
L_F82330:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.cf) goto L_F82350;
    goto L_F82338;
L_F82338:
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0x14u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(eax + ebx + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F82384;
    goto L_F82343;
L_F82343:
    (void)sub32(ecx, TL32((uint32_t)(eax + ebx + 0x8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F82384;
    goto L_F82349;
L_F82349:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*8 + 0x8u)));
L_F82350:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8235Au; SPILL(); f_F8200B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint32_t)0x0u), &f)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    TS32((uint32_t)(ebp + 0x10u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0xF8237Bu; SPILL(); f_F8238F(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp -= 4; M32(esp) = 0xF82383u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
L_F82384:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFE0u)), &f)));
    goto L_F82330;
}

void f_F82389(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82389:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8239Du; SPILL(); f_F81DFC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF823A3u; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF823B1u; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_F82404;
    goto L_F823C2;
L_F823C2:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_F82404;
    goto L_F823C8;
L_F823C8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_F823E0;
    goto L_F823D2;
L_F823D2:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_F823E0;
    goto L_F823D9;
L_F823D9:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_F82404;
    goto L_F823E0;
L_F823E0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82404;
    goto L_F823E6;
L_F823E6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82404;
    goto L_F823EC;
L_F823EC:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF823F4u; SPILL(); f_F81DD5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F82404;
    goto L_F823F9;
L_F823F9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82402u; SPILL(); f_F8212C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F82404:
    esp += 4; SPILL(); return;
}

void f_F8238F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8238F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(edi + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8239Du; SPILL(); f_F81DFC(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0xF823A3u; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0xF823B1u; SPILL(); f_F77523(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xE06D7363u, &f);
    if (!f.zf) goto L_F82404;
    goto L_F823C2;
L_F823C2:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_F82404;
    goto L_F823C8;
L_F823C8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0x19930520u, &f);
    if (f.zf) goto L_F823E0;
    goto L_F823D2;
L_F823D2:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_F823E0;
    goto L_F823D9;
L_F823D9:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_F82404;
    goto L_F823E0;
L_F823E0:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFCCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82404;
    goto L_F823E6;
L_F823E6:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFE4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82404;
    goto L_F823EC;
L_F823EC:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF823F4u; SPILL(); f_F81DD5(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F82404;
    goto L_F823F9;
L_F823F9:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82402u; SPILL(); f_F8212C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F82404:
    esp += 4; SPILL(); return;
}

void f_F82405(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82405:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF906A8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82411u; SPILL(); f_F76DD0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_F8257C;
    goto L_F82424;
L_F82424:
    (void)sub8(TL8((uint32_t)(ecx + 0x8u)), ((uint8_t)edx), &f);
    if (f.zf) goto L_F8257C;
    goto L_F8242D;
L_F8242D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, edx, &f);
    if (!f.zf) goto L_F82440;
    goto L_F82434;
L_F82434:
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_F8257C;
    goto L_F82440;
L_F82440:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_F8244D;
    goto L_F82449;
L_F82449:
    esi = (uint32_t)((uint32_t)(ecx + esi + 0xCu));
L_F8244D:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edx));
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_F82499;
    goto L_F82458;
L_F82458:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82463u; SPILL(); f_F82C92(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F8246D;
L_F8246D:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82474u; SPILL(); f_F82CA4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F8247E;
L_F8247E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_F8248A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82490u; SPILL(); f_F82181(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_F82564;
L_F82499:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_F824EE;
    goto L_F824A6;
L_F824A6:
    esp -= 4; M32(esp) = 0xF824ABu; SPILL(); f_F82C92(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F824B5;
L_F824B5:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF824BCu; SPILL(); f_F82CA4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F824C6;
L_F824C6:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF824D5u; SPILL(); f_F73A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_F82564;
    goto L_F824E2;
L_F824E2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F82564;
    goto L_F824E8;
L_F824E8:
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    goto L_F8248A;
L_F824EE:
    (void)sub32(TL32((uint32_t)(edi + 0x18u)), edx, &f);
    if (!f.zf) goto L_F8252B;
    goto L_F824F3;
L_F824F3:
    esp -= 4; M32(esp) = 0xF824F8u; SPILL(); f_F82C92(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F824FE;
L_F824FE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82505u; SPILL(); f_F82CA4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F8250B;
L_F8250B:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x14u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8251Du; SPILL(); f_F82181(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82526u; SPILL(); f_F73A50(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_F82564;
L_F8252B:
    esp -= 4; M32(esp) = 0xF82530u; SPILL(); f_F82C92(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F82536;
L_F82536:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8253Du; SPILL(); f_F82CA4(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F82543;
L_F82543:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8254Bu; SPILL(); f_F82CB6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F8255F;
    goto L_F82550;
L_F82550:
    (void)logic8((uint8_t)(TL8((uint32_t)(edi)) & (uint8_t)0x4u), &f);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    goto L_F82564;
L_F8255F:
    esp -= 4; M32(esp) = 0xF82564u; SPILL(); f_F7D63E(c); RELOAD();
L_F82564:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    goto L_F8257E;
L_F8257C:
    eax = (uint32_t)(logic32(0, &f));
L_F8257E:
    esp -= 4; M32(esp) = 0xF82583u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F82570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82570:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_F82574(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82574:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0xF8257Cu; SPILL(); f_F7D5F2(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0xF82583u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F82584(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82584:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF906C8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82590u; SPILL(); f_F76DD0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & (uint32_t)0x80000000u), &f);
    if (f.zf) goto L_F825A0;
    goto L_F8259B;
L_F8259B:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    goto L_F825AA;
L_F825A0:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)((uint32_t)(ecx + edx + 0xCu));
L_F825AA:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF825BFu; SPILL(); f_F82405(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_F825E4;
    goto L_F825C5;
L_F825C5:
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.zf) goto L_F825FC;
    goto L_F825C8;
L_F825C8:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF825D6u; SPILL(); f_F82181(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF825E2u; SPILL(); f_F81AFC(c); RELOAD();
    goto L_F825FC;
L_F825E4:
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF825F0u; SPILL(); f_F82181(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF825FCu; SPILL(); f_F81AF5(c); RELOAD();
L_F825FC:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0xF82608u; SPILL(); f_F76E15(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F82609(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82609:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    esp += 4; SPILL(); return;
}

void f_F8260D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8260D:
    esp = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp -= 4; M32(esp) = 0xF82615u; SPILL(); f_F7D5F2(c); RELOAD();
    SPILL(); rt_int3(c, 0xF82615u);
    { SPILL(); f_F82616(c); return; }
}

void f_F82616(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82616:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82631;
    goto L_F82621;
L_F82621:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8262Eu; SPILL(); f_F82584(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_F82631:
    (void)sub32(M32((uint32_t)(ebp + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_F8263D;
    goto L_F8263A;
L_F8263A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    goto L_F82640;
L_F8263D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
L_F82640:
    esp -= 4; M32(esp) = 0xF82645u; SPILL(); f_F81B03(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82653u; SPILL(); f_F8200B(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82674u; SPILL(); f_F82269(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F82682;
    goto L_F8267B;
L_F8267B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82682u; SPILL(); f_F81ABC(c); RELOAD();
L_F82682:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82684(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82684:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x80000003u, &f);
    if (f.zf) goto L_F82788;
    goto L_F8269C;
L_F8269C:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF826A2u; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x80u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F826F2;
    goto L_F826AB;
L_F826AB:
    esp -= 4; M32(esp) = 0xF826B0u; SPILL(); f_F77523(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x80u));
    esp -= 4; M32(esp) = 0xF826BBu; SPILL(); f_F77373(c); RELOAD();
    (void)sub32(TL32((uint32_t)(edi)), eax, &f);
    if (f.zf) goto L_F826F2;
    goto L_F826BF;
L_F826BF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, (uint32_t)0xE0434F4Du, &f);
    if (f.zf) goto L_F826F2;
    goto L_F826C8;
L_F826C8:
    (void)sub32(eax, (uint32_t)0xE0434352u, &f);
    if (f.zf) goto L_F826F2;
    goto L_F826CF;
L_F826CF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF826E7u; SPILL(); f_F81BC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F82787;
    goto L_F826F2;
L_F826F2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82700;
    goto L_F826FB;
L_F826FB:
    esp -= 4; M32(esp) = 0xF82700u; SPILL(); f_F7D63E(c); RELOAD();
L_F82700:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82715u; SPILL(); f_F81D36(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (!f.cf) goto L_F82787;
    goto L_F82720;
L_F82720:
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_F82727:
    edi = (uint32_t)((uint32_t)(eax + 0xFFFFFFF4u));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_F82775;
    goto L_F8272E;
L_F8272E:
    (void)sub32(esi, TL32((uint32_t)(eax + 0xFFFFFFF8u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F82775;
    goto L_F82733;
L_F82733:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, TL32((uint32_t)(eax + 0x4u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xFFFFFFF4u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F82748;
    goto L_F82742;
L_F82742:
    (void)sub8(TL8((uint32_t)(edx + 0x8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F82775;
    goto L_F82748;
L_F82748:
    ebx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFF0u));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx)) & (uint8_t)0x40u), &f);
    if (!f.zf) goto L_F82775;
    goto L_F82750;
L_F82750:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF8276Cu; SPILL(); f_F82616(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_F82775:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f);
    if (f.cf) goto L_F82727;
    goto L_F82786;
L_F82786:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_F82787:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_F82788:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F8278B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F8278B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0x80u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F827B0;
    goto L_F827AA;
L_F827AA:
    ecx = (uint32_t)((uint32_t)(int8_t)TL8((uint32_t)(ecx + 0x8u)));
    goto L_F827B3;
L_F827B0:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
L_F827B3:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((f.sf != f.of)) goto L_F827BF;
    goto L_F827BB;
L_F827BB:
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_F827C4;
    goto L_F827BF;
L_F827BF:
    esp -= 4; M32(esp) = 0xF827C4u; SPILL(); f_F7D63E(c); RELOAD();
L_F827C4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_F82ABC;
    goto L_F827D4;
L_F827D4:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    ebx = (uint32_t)((uint32_t)0x19930520u);
    if (!f.zf) goto L_F8290C;
    goto L_F827E3;
L_F827E3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F827FC;
    goto L_F827EA;
L_F827EA:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_F827FC;
    goto L_F827F1;
L_F827F1:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_F8290C;
    goto L_F827FC;
L_F827FC:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F8290C;
    goto L_F82806;
L_F82806:
    esp -= 4; M32(esp) = 0xF8280Bu; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x88u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82AFB;
    goto L_F82818;
L_F82818:
    esp -= 4; M32(esp) = 0xF8281Du; SPILL(); f_F77523(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x88u)));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF8282Bu; SPILL(); f_F77523(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF8283Cu; SPILL(); f_F82C92(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F82847;
    goto L_F82842;
L_F82842:
    esp -= 4; M32(esp) = 0xF82847u; SPILL(); f_F7D63E(c); RELOAD();
L_F82847:
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_F82871;
    goto L_F8284B;
L_F8284B:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_F82871;
    goto L_F82851;
L_F82851:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F82866;
    goto L_F82858;
L_F82858:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_F82866;
    goto L_F8285F;
L_F8285F:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_F82871;
    goto L_F82866;
L_F82866:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82871;
    goto L_F8286C;
L_F8286C:
    esp -= 4; M32(esp) = 0xF82871u; SPILL(); f_F7D63E(c); RELOAD();
L_F82871:
    esp -= 4; M32(esp) = 0xF82876u; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F8290C;
    goto L_F82883;
L_F82883:
    esp -= 4; M32(esp) = 0xF82888u; SPILL(); f_F77523(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esp -= 4; M32(esp) = 0xF82893u; SPILL(); f_F77523(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF828A3u; SPILL(); f_F821AA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F82904;
    goto L_F828A8;
L_F828A8:
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_F828CB;
    goto L_F828AE;
L_F828AE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax + 0x4u)));
    { uint32_t v_ = 0xF9FAE0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF828BFu; SPILL(); f_F72F0C(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F828D0;
    goto L_F828C3;
L_F828C3:
    esi = (uint32_t)(inc32(esi, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(esi, TL32((uint32_t)(edi)), &f);
    if ((f.sf != f.of)) goto L_F828AE;
    goto L_F828CB;
L_F828CB:
    esp -= 4; M32(esp) = 0xF828D0u; SPILL(); f_F7D5F2(c); RELOAD();
L_F828D0:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF828DAu; SPILL(); f_F8212C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0xF8F220u);
    esp -= 4; M32(esp) = 0xF828EFu; SPILL(); f_F744E6(c); RELOAD();
    { uint32_t v_ = 0xF906E4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0xF8F218u);
    esp -= 4; M32(esp) = 0xF82904u; SPILL(); f_F7C15E(c); RELOAD();
L_F82904:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
L_F8290C:
    (void)sub32(TL32((uint32_t)(esi)), edi, &f);
    if (!f.zf) goto L_F82AB9;
    goto L_F82914;
L_F82914:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x3u, &f);
    if (!f.zf) goto L_F82AB9;
    goto L_F8291E;
L_F8291E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_F82937;
    goto L_F82925;
L_F82925:
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.zf) goto L_F82937;
    goto L_F8292C;
L_F8292C:
    (void)sub32(eax, (uint32_t)0x19930522u, &f);
    if (!f.zf) goto L_F82AB9;
    goto L_F82937;
L_F82937:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F82A20;
    goto L_F82944;
L_F82944:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82958u; SPILL(); f_F81D36(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (!f.cf) goto L_F82A20;
    goto L_F82967;
L_F82967:
    edi = (uint32_t)((uint32_t)(eax + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
L_F8296D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(eax)), ecx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F82A08;
    goto L_F8297E;
L_F8297E:
    (void)sub32(ecx, TL32((uint32_t)(edi + 0xFFFFFFF4u)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_F82A08;
    goto L_F82987;
L_F82987:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F82A08;
    goto L_F82996;
L_F82996:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_F829CB;
    goto L_F829A8;
L_F829A8:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF4u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0xF829B9u; SPILL(); f_F81F5D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_F829DA;
    goto L_F829C0;
L_F829C0:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), eax, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F829A8;
    goto L_F829CB;
L_F829CB:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x10u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_F82996;
    goto L_F829D8;
L_F829D8:
    goto L_F82A08;
L_F829DA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esp -= 4; M32(esp) = 0xF829FFu; SPILL(); f_F82616(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
L_F82A08:
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edi);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.cf) goto L_F8296D;
    goto L_F82A1D;
L_F82A1D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_F82A20:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_F82A30;
    goto L_F82A26;
L_F82A26:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82A2Eu; SPILL(); f_F8212C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_F82A30:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F82AE8;
    goto L_F82A3A;
L_F82A3A:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1FFFFFFFu), &f));
    (void)sub32(eax, (uint32_t)0x19930521u, &f);
    if (f.cf) goto L_F82AE8;
    goto L_F82A4C;
L_F82A4C:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_F82AE8;
    goto L_F82A57;
L_F82A57:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82A5Du; SPILL(); f_F821AA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_F82AE8;
    goto L_F82A66;
L_F82A66:
    esp -= 4; M32(esp) = 0xF82A6Bu; SPILL(); f_F77523(c); RELOAD();
    esp -= 4; M32(esp) = 0xF82A70u; SPILL(); f_F77523(c); RELOAD();
    esp -= 4; M32(esp) = 0xF82A75u; SPILL(); f_F77523(c); RELOAD();
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0xF82A80u; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0x24u)), (uint32_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_F82A95;
    goto L_F82A90;
L_F82A90:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    goto L_F82A98;
L_F82A95:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
L_F82A98:
    esp -= 4; M32(esp) = 0xF82A9Du; SPILL(); f_F81B03(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82AAEu; SPILL(); f_F8200B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82AB9u; SPILL(); f_F82220(c); RELOAD();
L_F82AB9:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
L_F82ABC:
    (void)sub32(TL32((uint32_t)(ebx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_F82AE8;
    goto L_F82AC2;
L_F82AC2:
    (void)sub8(M8((uint32_t)(ebp + 0x1Cu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_F828CB;
    goto L_F82ACC;
L_F82ACC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82AE5u; SPILL(); f_F82684(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_F82AE8:
    esp -= 4; M32(esp) = 0xF82AEDu; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x94u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82AFB;
    goto L_F82AF6;
L_F82AF6:
    esp -= 4; M32(esp) = 0xF82AFBu; SPILL(); f_F7D63E(c); RELOAD();
L_F82AFB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_F82B00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82B00:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0xF82B10u; SPILL(); f_F74574(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0xF8F218u));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_F82B1D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82B1D:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82B2Au; SPILL(); f_F77523(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax + 0x20Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)0xE06D7363u);
    esi = (uint32_t)((uint32_t)0x1FFFFFFFu);
    ebx = (uint32_t)((uint32_t)0x19930522u);
    if (!f.zf) goto L_F82B68;
    goto L_F82B48;
L_F82B48:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_F82B68;
    goto L_F82B4E;
L_F82B4E:
    (void)sub32(edx, (uint32_t)0x80000026u, &f);
    if (f.zf) goto L_F82B68;
    goto L_F82B56;
L_F82B56:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    (void)sub32(edx, ebx, &f);
    if (f.cf) goto L_F82B68;
    goto L_F82B5E;
L_F82B5E:
    (void)logic8((uint8_t)(TL8((uint32_t)(eax + 0x20u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_F82BFB;
    goto L_F82B68;
L_F82B68:
    (void)logic8((uint8_t)(TL8((uint32_t)(ecx + 0x4u)) & (uint8_t)0x66u), &f);
    if (f.zf) goto L_F82B91;
    goto L_F82B6E;
L_F82B6E:
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82BFB;
    goto L_F82B78;
L_F82B78:
    (void)sub32(M32((uint32_t)(ebp + 0x1Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82BFB;
    goto L_F82B7E;
L_F82B7E:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82B8Cu; SPILL(); f_F8200B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_F82BFB;
L_F82B91:
    (void)sub32(TL32((uint32_t)(eax + 0xCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82BA9;
    goto L_F82B97;
L_F82B97:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(logic32((uint32_t)(edx & esi), &f));
    (void)sub32(edx, (uint32_t)0x19930521u, &f);
    if (f.cf) goto L_F82BFB;
    goto L_F82BA3;
L_F82BA3:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_F82BFB;
    goto L_F82BA9;
L_F82BA9:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (!f.zf) goto L_F82BDF;
    goto L_F82BAD;
L_F82BAD:
    (void)sub32(TL32((uint32_t)(ecx + 0x10u)), (uint32_t)0x3u, &f);
    if (f.cf) goto L_F82BDF;
    goto L_F82BB3;
L_F82BB3:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), ebx, &f);
    if ((f.cf || f.zf)) goto L_F82BDF;
    goto L_F82BB8;
L_F82BB8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_F82BDF;
    goto L_F82BC2;
L_F82BC2:
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xF82BDAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_F82BFE;
L_F82BDF:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x20u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x24u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82BF8u; SPILL(); f_F8278B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
L_F82BFB:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_F82BFE:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebp = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0xF82C33u; SPILL(); f_F7843C(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xF82C37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ebx = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(ebx);
    (void)sub32(ecx, (uint32_t)0x100u, &f);
    if (!f.zf) goto L_F82C4F;
    goto L_F82C4A;
L_F82C4A:
    ecx = (uint32_t)((uint32_t)0x2u);
L_F82C4F:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82C55u; SPILL(); f_F7843C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 16; SPILL(); return;
}

void f_F82C5C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82C5C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(0x0u + c->fs_base)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    esp = (uint32_t)(sub32(esp, M32((uint32_t)(esp + 0xCu)), &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(ebp));
    ebp = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0xF92AE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(esp));
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
}

void f_F82C92(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82C92:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82CA2;
    goto L_F82CA0;
L_F82CA0:
    eax = (uint32_t)(logic32(0, &f));
L_F82CA2:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82CA4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82CA4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82CB4;
    goto L_F82CB2;
L_F82CB2:
    eax = (uint32_t)(logic32(0, &f));
L_F82CB4:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82CB6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82CB6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_F82CC6;
    goto L_F82CC4;
L_F82CC4:
    eax = (uint32_t)(logic32(0, &f));
L_F82CC6:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82CD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F82CD0;
L_F81B57:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81B7Du; SPILL(); f_F82B1D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F82CD0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFE8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0xF82CE1u; SPILL(); f_F72BF1(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xF90508u);
    goto L_F81B57;
}

void f_F82CF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F82CF0;
L_F81B57:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81B7Du; SPILL(); f_F82B1D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F82CF0:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFE0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0xF82D01u; SPILL(); f_F72BF1(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xF90560u);
    goto L_F81B57;
}

void f_F82D10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F82D10;
L_F81B57:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81B7Du; SPILL(); f_F82B1D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F82D10:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFE0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0xF82D21u; SPILL(); f_F72BF1(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xF905B8u);
    goto L_F81B57;
}

void f_F82D2B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_F82D2B;
L_F81B57:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->df = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF81B7Du; SPILL(); f_F82B1D(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_F82D2B:
    edx = (uint32_t)(M32((uint32_t)(esp + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0xCu));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ eax), &f));
    esp -= 4; M32(esp) = 0xF82D3Cu; SPILL(); f_F72BF1(c); RELOAD();
    eax = (uint32_t)((uint32_t)0xF90658u);
    goto L_F81B57;
}

void f_F82D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82D50:
    { uint32_t v_ = 0xF31160u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82D5Au; SPILL(); f_F72C2A(c); RELOAD();
    { uint32_t v_ = 0xF31170u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82D64u; SPILL(); f_F72E52(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esp += 4; SPILL(); return;
}

void f_F82D70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82D70:
    { uint32_t v_ = 0xF8C698u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF39840u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xFB0F94u);
    esp -= 4; M32(esp) = 0xF82D84u; SPILL(); f_F71500(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_F82D90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82D90:
    eax = (uint32_t)(TL32((uint32_t)(0xFB0FA4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF8C748u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xF8313Cu)); esp -= 4; M32(esp) = 0xF82DA7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    TS32((uint32_t)(0xFB0FA0u), (uint32_t)(eax));
    esp += 4; SPILL(); return;
}

void f_F82DB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82DB0:
    { uint32_t v_ = 0xF82EA0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82DBAu; SPILL(); f_F73050(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82DC0:
    ecx = (uint32_t)((uint32_t)0xFAEE08u);
    esp -= 4; M32(esp) = 0xF82DCAu; SPILL(); f_F71190(c); RELOAD();
    { uint32_t v_ = 0xF82ED0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82DD4u; SPILL(); f_F73050(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82DE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82DE0:
    { uint32_t v_ = 0xF82F10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82DEAu; SPILL(); f_F73050(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82DF0:
    { uint32_t v_ = 0xF925A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF83710u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xFAEEC8u);
    esp -= 4; M32(esp) = 0xF82E08u; SPILL(); f_F72A40(c); RELOAD();
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFAF7E0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0xFAEEC8u), (uint32_t)((uint32_t)0xF83740u));
    esp -= 4; M32(esp) = 0xF82E23u; SPILL(); f_F75070(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)0xF925ACu);
    goto L_F82E30;
L_F82E30:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL8((uint32_t)(ecx)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    TS8((uint32_t)(edx + 0xFAF7E0u), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(eax, (uint32_t)0xF92604u, &f);
    if ((f.sf != f.of)) goto L_F82E30;
    goto L_F82E48;
L_F82E48:
    esp += 4; SPILL(); return;
}

void f_F82E50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82E50:
    { uint32_t v_ = 0xF92600u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xF83710u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xFAF8E8u);
    esp -= 4; M32(esp) = 0xF82E68u; SPILL(); f_F72A40(c); RELOAD();
    TS32((uint32_t)(0xFAF8E8u), (uint32_t)((uint32_t)0xF83738u));
    esp += 4; SPILL(); return;
}

void f_F82E80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82E80:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFB122Cu);
    esp -= 4; M32(esp) = 0xF82E8Bu; SPILL(); f_F398E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82E90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82E90:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0xFB125Cu);
    esp -= 4; M32(esp) = 0xF82E9Bu; SPILL(); f_F398E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_F82EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82EA0:
    (void)logic32((uint32_t)(TL32((uint32_t)(0xF9F5D8u)) & (uint32_t)0x8000000u), &f);
    if (f.zf) goto L_F82EC3;
    goto L_F82EAC;
L_F82EAC:
    eax = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(dec32(TL32((uint32_t)(eax + 0x4u)), &f)));
    if (!f.zf) goto L_F82EC3;
    goto L_F82EB6;
L_F82EB6:
    ecx = (uint32_t)(TL32((uint32_t)(0xF9F5DCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { jt_ = edx; goto L_dispatch; }
L_F82EC3:
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xF82EA0u: goto L_F82EA0; case 0xF82EACu: goto L_F82EAC; case 0xF82EB6u: goto L_F82EB6; case 0xF82EC3u: goto L_F82EC3; default: SPILL(); rt_call(c, jt_); return; }
}

void f_F82ED0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82ED0:
    eax = (uint32_t)(TL32((uint32_t)(0xFAEE2Cu)));
    TS32((uint32_t)(0xFAEE08u), (uint32_t)((uint32_t)0xF8353Cu));
    TS32((uint32_t)(0xFAEE20u), (uint32_t)((uint32_t)0xF83514u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_F82F00;
    goto L_F82EED;
L_F82EED:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82EF3u; SPILL(); f_F31110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0xFAEE2Cu), (uint32_t)((uint32_t)0x0u));
L_F82F00:
    TS32((uint32_t)(0xFAEE08u), (uint32_t)((uint32_t)0xF834BCu));
    esp += 4; SPILL(); return;
}

void f_F82F10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_F82F10:
    ecx = (uint32_t)(TL32((uint32_t)(0xFAEE90u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_F82F3A;
    goto L_F82F1D;
L_F82F1D:
    esp -= 4; M32(esp) = 0xF82F22u; SPILL(); f_F725F0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x24u));
    esp -= 4; M32(esp) = 0xF82F2Au; SPILL(); f_F71E20(c); RELOAD();
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0xF82F31u; SPILL(); f_F72670(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xF82F37u; SPILL(); f_F31110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_F82F3A:
    TS32((uint32_t)(0xFAEE90u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

