#include "funcs_vphysics.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1FB5000(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB5000:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB500Eu; SPILL(); f_1FB41B0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FB5020(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB5020:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x268u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDF8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(esi));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FB509D;
    goto L_1FB5060;
L_1FB5060:
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edi = (uint32_t)((uint32_t)(eax + 0x2E0u));
    TS32((uint32_t)(eax + 0x2D0u), (uint32_t)(edi));
    edi = (uint32_t)(eax);
    TS32((uint32_t)(eax + 0x2D4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2D8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2DCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(edi));
    goto L_1FB50AD;
L_1FB509D:
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)((uint32_t)0x0u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
L_1FB50AD:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) & (uint32_t)0x800u), &f);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFDFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDECu), (uint32_t)(edx));
    if (f.zf) goto L_1FB516E;
    goto L_1FB50CC;
L_1FB50CC:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1FB5255;
L_1FB516E:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esp -= 4; M32(esp) = 0x1FB519Au; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
L_1FB5255:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x44u)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_1FB5329;
    goto L_1FB5274;
L_1FB5274:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[1].u[0];
    goto L_1FB5428;
L_1FB5329:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esp -= 4; M32(esp) = 0x1FB5355u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
L_1FB5428:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    esp -= 4; M32(esp) = 0x1FB543Eu; SPILL(); f_1FC0070(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    esp -= 4; M32(esp) = 0x1FB5450u; SPILL(); f_1FBEE80(c); RELOAD();
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFDCCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(esi + 0x68u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[7].f[0];
    c->xmm[5] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(esi + 0x64u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[5] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { float a_ = c->xmm[5].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D5A0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x1Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[5];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x64u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    if ((f.cf || f.zf)) goto L_1FB5524;
    goto L_1FB551D;
L_1FB551D:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_1FB5524:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(edx)) = c->xmm[2].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)((uint32_t)(esi + 0x40u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDA8u));
    esp -= 4; M32(esp) = 0x1FB5557u; SPILL(); f_1FBFBD0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDB8u));
    esp -= 4; M32(esp) = 0x1FB556Au; SPILL(); f_1FBFBD0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDC0u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDBCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFD98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + 0x70u));
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDC0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDBCu));
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDB0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC8u));
    M32((uint32_t)(ebp + 0xFFFFFD9Cu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDA0u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FB55F7u; SPILL(); f_1FBFBD0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDC8u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDCCu));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDD0u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[4] = c->xmm[1];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDBCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(esi + 0x1Cu));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(edx + 0xCu)) = c->xmm[1].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x1Cu));
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFD98u));
    c->xmm[5] = c->xmm[4];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFD9Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDA0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x25u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) | TL8((uint32_t)(esi + 0x24u))), &f));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA0u));
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = c->xmm[5].u[0];
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFA8u));
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[6].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = c->xmm[0].u[0];
    if (f.zf) goto L_1FB5C43;
    goto L_1FB572B;
L_1FB572B:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)0x1u);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFEC0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFEC4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEC8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFECCu), (uint32_t)((uint32_t)0x4u));
    esp -= 4; M32(esp) = 0x1FB5792u; SPILL(); f_1FB1C10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEF8u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x90u));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ecx + 0x94u));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ecx + 0x98u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDACu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + eax + 0xFFFFFE64u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + eax + 0xFFFFFE68u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + eax + 0xFFFFFE60u)) = c->xmm[7].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + eax + 0xFFFFFE64u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFE60u));
    c->xmm[1] = c->xmm[0];
    c->xmm[2] = c->xmm[7];
    c->xmm[3] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDFCu));
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[3].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEFCu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ecx + 0x90u));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDDCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ecx + 0x94u));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ecx + 0x98u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDACu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + eax + 0xFFFFFE94u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFE90u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[7].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1] = c->xmm[7];
    c->xmm[2] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0] = c->xmm[6];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDFCu));
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[5].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEFCu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEF8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFEF8u)), (uint32_t)0x30u, &f)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    TS32((uint32_t)(ebp + 0xFFFFFEFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEECu), (uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    esp -= 4; M32(esp) = 0x1FB5A9Eu; SPILL(); f_1FBE650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEFCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
    TS32((uint32_t)(ebp + 0xFFFFFEE0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEECu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    esp -= 4; M32(esp) = 0x1FB5AD6u; SPILL(); f_1FBE650(c); RELOAD();
    (void)sub8(TL8((uint32_t)(esi + 0x25u)), (uint8_t)0x0u, &f);
    c->xmm[3].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] / MF32((uint32_t)(eax));
    if (f.zf) goto L_1FB5BA0;
    goto L_1FB5AFE;
L_1FB5AFE:
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0x38u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(esi + 0x3Cu));
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(esi + 0x3Cu));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x205FFD0u));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFE30u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[6].f[0];
    M32((uint32_t)(esi + 0x3Cu)) = c->xmm[4].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0x34u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFDFCu)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFDF8u)) = (float)ST(0); fpop(c);
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    { float a_ = c->xmm[7].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FB5BA0;
    goto L_1FB5B79;
L_1FB5B79:
    c->xmm[5].f[0] = c->xmm[5].f[0] / MF32((uint32_t)(ebp + 0xFFFFFDF8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[5].f[0];
    c->xmm[2] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[0] = c->xmm[2];
    M32((uint32_t)(esi + 0x3Cu)) = c->xmm[3].u[0];
L_1FB5BA0:
    (void)sub8(TL8((uint32_t)(esi + 0x24u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FB5BF4;
    goto L_1FB5BA6;
L_1FB5BA6:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax));
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFE30u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x2Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FB5BD9;
    goto L_1FB5BCF;
L_1FB5BCF:
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FB5BF4;
    goto L_1FB5BD9;
L_1FB5BD9:
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx + 0x10u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi + 0x30u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
L_1FB5BF4:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FB5C49;
    goto L_1FB5C01;
L_1FB5C01:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FB5C22u; SPILL(); f_1FBEB20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB5C41u; SPILL(); f_1FBEB20(c); RELOAD();
    goto L_1FB5C49;
L_1FB5C43:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
L_1FB5C49:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FB5C5Bu; SPILL(); f_1FB40D0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(edx + esi + 0xC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + esi + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + esi + 0xC0u)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(edx + esi + 0xD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(edx + esi + 0xD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(edx + esi + 0xD8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(edx + esi + 0xD4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + esi + 0xD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edx + esi + 0xD8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edx + esi + 0xC0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(edx + esi + 0x1B8u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + esi + 0x1B4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edx + esi + 0x1B0u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(edx + esi + 0x1B0u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(eax + esi + 0xF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0xF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0xF0u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x100u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x104u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x108u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + esi + 0x104u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + esi + 0x100u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + esi + 0x108u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0xF0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(eax + esi + 0x1E8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x1E4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x1E0u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x1E0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(eax + esi + 0x128u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x124u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x120u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x130u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x134u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x138u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + esi + 0x134u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + esi + 0x130u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x120u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x210u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[5] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFDDCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE0u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[0] = c->xmm[4];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x90u));
    c->xmm[3] = c->xmm[6];
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + 0x98u));
    c->xmm[2] = c->xmm[5];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x94u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDC8u));
    M32((uint32_t)(ebp + 0xFFFFFDCCu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDCCu));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x150u));
    M32((uint32_t)(ebp + 0xFFFFFDD8u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDBCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDDCu)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDD0u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[4].u[0];
    c->xmm[7] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFDFCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[5] = c->xmm[4];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[4].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    c->xmm[4] = c->xmm[5];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x240u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDBCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[5].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[4].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDDCu));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE0u));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDD8u));
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFDFCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDDCu));
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = c->xmm[4].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDD8u));
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF4u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDF8u));
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[4] = c->xmm[6];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[4].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFD98u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(eax + esi + 0x180u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFD9Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x184u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x188u)) = c->xmm[4].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + esi + 0x180u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + esi + 0x184u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x180u));
    c->xmm[6] = c->xmm[5];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7] = c->xmm[6];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDFCu)) = c->xmm[4].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(ebp + 0xFFFFFDF4u));
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[4] = c->xmm[6];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[3] = c->xmm[5];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(eax + esi + 0x270u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFD9Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x270u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDDCu));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDD8u));
    c->xmm[4] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDDCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDD8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[5].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x36Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x36Cu)), (uint32_t)0x5u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    TS32((uint32_t)(esi + 0x368u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x368u)), (uint32_t)0xF0u, &f)));
    ecx = (uint32_t)((uint32_t)(esi + 0x350u));
    edx = (uint32_t)((uint32_t)(esi + 0x35Cu));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFDF4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFDF8u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(esi + 0x2A0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    TS32((uint32_t)(ebp + 0xFFFFFDFCu), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FB6847u; SPILL(); f_1FBE650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    esp -= 4; M32(esp) = 0x1FB6877u; SPILL(); f_1FBE650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF10u));
    TS32((uint32_t)(ebp + 0xFFFFFF00u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF04u));
    edx = (uint32_t)(sub32(edx, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDF0u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x20u));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)((uint32_t)0x3u));
    ecx = (uint32_t)((uint32_t)(eax + 0x18u));
    edx = (uint32_t)(sub32(edx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    TS32((uint32_t)(ebp + 0xFFFFFF04u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFF08u), (uint32_t)((uint32_t)0x8u));
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[1].u[0];
    goto L_1FB6900;
L_1FB6900:
    c->xmm[1].u[0] = M32((uint32_t)(esi + eax*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF0u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(eax + ecx)) = c->xmm[1].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDE8u)));
    c->xmm[1].u[0] = M32((uint32_t)(esi + eax*4 + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x2u, &f));
    M32((uint32_t)(edx + ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFDE8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FB6900;
    goto L_1FB6942;
L_1FB6942:
    fpush(c, 0.0);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB6954u; SPILL(); f_1FBF5D0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE00u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE10u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFE04u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(ebp + 0xFFFFFE08u), (uint32_t)((uint32_t)0x8u));
    esp -= 4; M32(esp) = 0x1FB6988u; SPILL(); f_1FBF030(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB69A4u; SPILL(); f_1FBEB20(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDF8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFDECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    esp -= 4; M32(esp) = 0x1FB69C3u; SPILL(); f_1FBEB20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x3A0u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FB69D4u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FB69E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB69E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x80u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x90u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(eax + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(eax + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x60u)));
    MF32((uint32_t)(eax + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x64u)));
    MF32((uint32_t)(eax + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x68u)));
    MF32((uint32_t)(eax + 0x68u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x40u)));
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x44u)));
    MF32((uint32_t)(eax + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x48u)));
    MF32((uint32_t)(eax + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x50u)));
    MF32((uint32_t)(eax + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x54u)));
    MF32((uint32_t)(eax + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x58u)));
    MF32((uint32_t)(eax + 0x58u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x70u)));
    MF32((uint32_t)(eax + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x74u)));
    MF32((uint32_t)(eax + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x78u)));
    MF32((uint32_t)(eax + 0x78u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA0u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA4u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xACu)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xB0u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xB4u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FB6AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB6AA0:
    eax = (uint32_t)((uint32_t)0x3D0u);
    esp += 4; SPILL(); return;
}

void f_1FB6AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB6AB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FB6AC9;
    goto L_1FB6AC5;
L_1FB6AC5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1FB6ACB;
L_1FB6AC9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1FB6ACB:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = fabs(ST(0));
    TS8((uint32_t)(ecx + 0xA1u), (uint8_t)(((uint8_t)eax)));
    MF32((uint32_t)(ecx + 0xB0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0xB4u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FB7210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB7210:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x10u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x14u));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(eax));
    M32((uint32_t)(esi + 0x6Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x68u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x64u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x60u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x78u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x74u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x70u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3B0u)));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x3B4u)));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    eax = (uint32_t)((uint32_t)(edx + 0x18u));
    goto L_1FB72C0;
L_1FB72C0:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0xC4u));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0xC0u));
    c->xmm[4].u[0] = M32((uint32_t)(edx)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0xD0u));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0xD4u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xFFFFFFF0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0xD8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + edi*4 + 0x60u));
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f)));
    M32((uint32_t)(esi + edi*4 + 0x60u)) = c->xmm[0].u[0];
    if (!f.sf) goto L_1FB72C0;
    goto L_1FB733A;
L_1FB733A:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3BCu)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x3C0u)));
    edx = (uint32_t)((uint32_t)(esi + 0x3BCu));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFF0u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
L_1FB7360:
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0xD4u));
    c->xmm[3].u[0] = M32((uint32_t)(edi)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0xD0u));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0xC4u));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xFFFFFFF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0xD8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0xC0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0xC8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(eax));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(esi + edx*4 + 0x60u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFFFCu)), &f)));
    M32((uint32_t)(esi + edx*4 + 0x60u)) = c->xmm[0].u[0];
    if (!f.sf) goto L_1FB7360;
    goto L_1FB73DA;
L_1FB73DA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30Cu)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x300u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx + 0x10u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + ecx)));
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    eax = (uint32_t)(add32(eax, ecx, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[2]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[7], 16);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[0], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[1], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x3B0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB74CCu; SPILL(); f_1FBEB20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB74E2u; SPILL(); f_1FBEB20(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FB74F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_1FB74F0;
L_1FB6AF0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x148u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esi + 0x80u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(esi);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(esi + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x20u)));
    MF32((uint32_t)(esi + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x24u)));
    MF32((uint32_t)(esi + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x28u)));
    MF32((uint32_t)(esi + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x30u)));
    MF32((uint32_t)(esi + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x34u)));
    MF32((uint32_t)(esi + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x38u)));
    MF32((uint32_t)(esi + 0x38u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x40u)));
    MF32((uint32_t)(esi + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x44u)));
    MF32((uint32_t)(esi + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x48u)));
    MF32((uint32_t)(esi + 0x48u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x50u)));
    MF32((uint32_t)(esi + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x54u)));
    MF32((uint32_t)(esi + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x58u)));
    MF32((uint32_t)(esi + 0x58u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(esi + 0xA0u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    TS32((uint32_t)(esi + 0xA8u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) & (uint32_t)0x800u), &f);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(edx);
    if (f.zf) goto L_1FB6C6D;
    goto L_1FB6BCB;
L_1FB6BCB:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[4].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[4].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[4].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1FB6D51;
L_1FB6C6D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esp -= 4; M32(esp) = 0x1FB6C99u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[4].u[0];
L_1FB6D51:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x44u)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_1FB6E2D;
    goto L_1FB6D70;
L_1FB6D70:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[4].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[4].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[4].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(edx);
    goto L_1FB6F39;
L_1FB6E2D:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esp -= 4; M32(esp) = 0x1FB6E59u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(edx);
    goto L_1FB6F39;
L_1FB6F33:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
L_1FB6F39:
    edi = (uint32_t)((uint32_t)(edx + 0x6u));
    edi = (uint32_t)(add32(edi, edi, &f));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*8 + 0x4u)));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*8)));
    MF32((uint32_t)(ebp + 0xFFFFFF28u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ecx + edi*8 + 0x8u)));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    fpush(c, 0.0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FB7012;
    goto L_1FB6F73;
L_1FB6F73:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(esi + edi*8)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx + edi*8 + 0x4u)));
    MF32((uint32_t)(esi + edi*8 + 0x4u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(esi + edi*8 + 0x4u));
    fpush(c, (double)MF32((uint32_t)(ecx + edi*8 + 0x8u)));
    eax = (uint32_t)((uint32_t)(esi + edi*8 + 0x8u));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(eax);
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xFFFFFF10u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FB6FEE;
    goto L_1FB6FD2;
L_1FB6FD2:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF10u)));
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFF28u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1FB6FF1;
L_1FB6FEE:
    c->xmm[0] = c->xmm[4];
L_1FB6FF1:
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(edx)) = c->xmm[1].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + edi*8)) = c->xmm[2].u[0];
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    goto L_1FB706B;
L_1FB7012:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FB703C;
    goto L_1FB7016;
L_1FB7016:
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB7026u; SPILL(); f_1FBFD10(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esi + 0x60u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esi + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(esi + 0x68u)) = (float)ST(0); fpop(c);
    goto L_1FB7065;
L_1FB703C:
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    esp -= 4; M32(esp) = 0x1FB704Fu; SPILL(); f_1FBFBD0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    ecx = (uint32_t)((uint32_t)(esi + edi*8));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB7065u; SPILL(); f_1FBFC70(c); RELOAD();
L_1FB7065:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
L_1FB706B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if ((f.sf != f.of)) goto L_1FB6F33;
    goto L_1FB7081;
L_1FB7081:
    eax = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x1FB7094u; SPILL(); f_1FBFBD0(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esi + 0x50u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    esp -= 4; M32(esp) = 0x1FB70AAu; SPILL(); f_1FBFBD0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    esp -= 4; M32(esp) = 0x1FB70BDu; SPILL(); f_1FBFBD0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFED8u)));
    { double v_ = ST(0); fpush(c, v_); }
    edx = (uint32_t)((uint32_t)(esi + 0x70u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF04u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ST(1) = ST(1) * ST(0);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFED4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { double v_ = ST(0); fpush(c, v_); }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF08u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(1) = ST(0) - ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFF14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFED0u)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(4) = ST(4) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF00u)));
    ST(5) = ST(5) * ST(0);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    ST(5) = ST(0) - ST(5); fpop(c);
    { double v_ = ST(0); ST(0) = ST(4); ST(4) = v_; }
    MF32((uint32_t)(ebp + 0xFFFFFF18u)) = (float)ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(2) = ST(2) * ST(0); fpop(c);
    ST(1) = ST(0) - ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFF1Cu)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1FB7127u; SPILL(); f_1FBFBD0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF4u)));
    c->xmm[4].u[0] = M32((uint32_t)(0x2050758u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF18u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x2055DD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ST(0) = ST(0) * ST(1);
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF14u)));
    ST(0) = ST(0) * ST(1);
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFEF8u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF1Cu)));
    ST(0) = ST(0) * ST(1);
    ST(3) = ST(3) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF04u)));
    ST(4) = ST(4) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF00u)));
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF08u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFF24u)) = (float)ST(0);
    fpush(c, 0.0);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FB71C5;
    goto L_1FB71A0;
L_1FB71A0:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FB71C5;
    goto L_1FB71AD;
L_1FB71AD:
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FB71C5;
    goto L_1FB71B6;
L_1FB71B6:
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[1].u[0];
L_1FB71C5:
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FB71EF;
    goto L_1FB71CA;
L_1FB71CA:
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FB71EF;
    goto L_1FB71D7;
L_1FB71D7:
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[1].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FB71EF;
    goto L_1FB71E3;
L_1FB71E3:
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[0].u[0];
L_1FB71EF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FB71FBu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FB74F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    goto L_1FB6AF0;
}

void f_1FB7500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB7500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x195u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FB751Eu; SPILL(); f_1FBE5C0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2061A10u));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xA0u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esi + 0xA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xACu)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FB7579u; SPILL(); f_1FB74F0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FB7580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB7580:
    eax = (uint32_t)((uint32_t)0x2061A30u);
    esp += 4; SPILL(); return;
}

void f_1FB7590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB7590:
    eax = (uint32_t)((uint32_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1FB75A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB75A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FB75ABu; SPILL(); f_1FBE630(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FB75CC;
    goto L_1FB75B1;
L_1FB75B1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FB75CC;
    goto L_1FB75B5;
L_1FB75B5:
    eax = (uint32_t)(TL32((uint32_t)(0x204D1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FB75CCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FB75CC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FB75E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB75E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x195u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FB7603u; SPILL(); f_1FBE5F0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2061A10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xA0u), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(esi + 0xA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xACu)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FB7658u; SPILL(); f_1FB74F0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FB7660(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB7660:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x298u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFE6Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) & (uint32_t)0x800u), &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFE98u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFEA4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFEACu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEA0u), (uint32_t)(edx));
    if (f.zf) goto L_1FB7763;
    goto L_1FB76C1;
L_1FB76C1:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1FB7844;
L_1FB7763:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esp -= 4; M32(esp) = 0x1FB778Fu; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA0u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE98u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF38u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
L_1FB7844:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x44u)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_1FB7918;
    goto L_1FB7863;
L_1FB7863:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[1].u[0];
    goto L_1FB7A11;
L_1FB7918:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    esp -= 4; M32(esp) = 0x1FB7944u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE98u)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF00u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF04u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFEF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF08u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF28u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].u[0];
L_1FB7A11:
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    esp -= 4; M32(esp) = 0x1FB7A24u; SPILL(); f_1FBFB30(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    esp -= 4; M32(esp) = 0x1FB7A3Au; SPILL(); f_1FBFB30(c); RELOAD();
    edx = (uint32_t)((uint32_t)(esi + 0x30u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    esp -= 4; M32(esp) = 0x1FB7A4Du; SPILL(); f_1FBFBD0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(esi + 0x50u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE00u));
    esp -= 4; M32(esp) = 0x1FB7A63u; SPILL(); f_1FBFBD0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE80u));
    esp -= 4; M32(esp) = 0x1FB7A76u; SPILL(); f_1FBFBD0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE84u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE88u));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0xA1u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | TL8((uint32_t)(esi + 0xA0u))), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE88u));
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDF8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDF4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE74u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE84u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = c->xmm[0].u[0];
    if (f.zf) goto L_1FB7FF0;
    goto L_1FB7B07;
L_1FB7B07:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + 0x70u));
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD90u));
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDECu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FB7B4Au; SPILL(); f_1FBFBD0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD94u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE74u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEACu)));
    ST(0) = ST(0) * ST(1);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA0u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE70u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD90u)));
    ST(1) = ST(1) * ST(0);
    { double v_ = ST(0); ST(0) = ST(2); ST(2) = v_; }
    ST(1) = ST(1) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFD98u)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE78u)));
    ST(0) = ST(0) * ST(1);
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE84u)));
    ST(4) = ST(4) * ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE80u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(3); ST(3) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE88u)));
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(1) = atan2(ST(1), ST(0)); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFEA8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    c->xmm[0].u[0] = c->xmm[1].u[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDF0u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[5] = c->xmm[0];
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[2]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[7] = c->xmm[3];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD80u), &c->xmm[5], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE50u), &c->xmm[7], 16);
    c->xmm[4] = c->xmm[3];
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FB7CCB;
    goto L_1FB7C53;
L_1FB7C53:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xC0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE50u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE54u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFE50u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFE58u));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].u[0] = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFED0u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDA0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFDA0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFDA8u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[7]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[0]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    c->xmm[4].u[0] = c->xmm[0].u[0];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE50u), &c->xmm[7], 16);
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    goto L_1FB7CD2;
L_1FB7CCB:
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFED0u), &c->xmm[3], 16);
L_1FB7CD2:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FB7D5F;
    goto L_1FB7CDE;
L_1FB7CDE:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE10u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFE10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFE18u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEE0u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE40u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFE40u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFE48u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE50u), &c->xmm[7], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    goto L_1FB7D66;
L_1FB7D5F:
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEE0u), &c->xmm[3], 16);
L_1FB7D66:
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xA0u)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDE0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2070850u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x20619B0u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0xA1u)), (uint8_t)0x0u, &f);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF00u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD70u), &c->xmm[2], 16);
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xB0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDA0u), &c->xmm[2], 16);
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF10u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE40u), &c->xmm[2], 16);
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[1] = c->xmm[3];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDB0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFE10u), &c->xmm[2], 16);
    if (f.zf) goto L_1FB7F41;
    goto L_1FB7E0F;
L_1FB7E0F:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x20619D0u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDE0u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[2].f[k_], b_ = s_.f[k_]; c->xmm[2].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[5] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20619E0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[7] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20619E0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2070780u)));
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[1] = c->xmm[5];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[5] = c->xmm[0];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD80u), &c->xmm[1], 16);
    c->xmm[0] = c->xmm[6];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20619F0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = c->xmm[6];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF00u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[2] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070890u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDA0u)));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[3].f[k_], b_ = s_.f[k_]; c->xmm[3].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[2] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD70u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFD70u), &c->xmm[3], 16);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDB0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD70u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x20708F0u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[7].u[0];
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE50u)));
L_1FB7F41:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0xA8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0xA4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE10u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF00u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFE40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFD80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[4];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] = c->xmm[4].f[k_] > s_.f[k_] ? c->xmm[4].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF10u))); c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFED0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0xC0u), &c->xmm[1], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0xC0u), &c->xmm[0], 16);
    goto L_1FB7FF6;
L_1FB7FF0:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEACu)));
L_1FB7FF6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FB8047;
    goto L_1FB8000;
L_1FB8000:
    ecx = (uint32_t)((uint32_t)(eax + 0x10u));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)0x5u);
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(eax + 0x40u));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(edx));
    esi = (uint32_t)((uint32_t)(eax + 0x310u));
    TS32((uint32_t)(eax + 0x300u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x304u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x308u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30Cu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)(eax));
    goto L_1FB8056;
L_1FB8047:
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)((uint32_t)0x5u);
L_1FB8056:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FB8067u; SPILL(); f_1FB40D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x90u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x94u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFE28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + 0x98u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFE34u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA0u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x90u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(eax + 0x94u));
    c->xmm[5].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x98u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0xC0u));
    M32((uint32_t)(ebp + 0xFFFFFDC8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDD4u)) = c->xmm[1].u[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x1B0u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[5] = c->xmm[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFEACu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFEACu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFEACu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5] = c->xmm[4];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(esi + eax + 0xF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0xF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0xF4u)) = c->xmm[5].u[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + eax + 0x100u)) = c->xmm[3].u[0];
    eax = (uint32_t)((uint32_t)(esi + eax + 0xF0u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = c->xmm[5].u[0];
    c->xmm[5] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(esi + eax + 0x1E8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x1E0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x1E4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + eax + 0x1F0u)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + eax + 0x1F4u)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + eax + 0x1E0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFEA8u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFEA8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(esi + eax + 0x124u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x120u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x128u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + eax + 0x120u));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[3].u[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[2] = c->xmm[3];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[5].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(esi + eax + 0x214u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x210u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x218u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + eax + 0x224u)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + eax + 0x228u)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(esi + eax + 0x210u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[4].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[6] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(esi + eax + 0x158u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x154u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x150u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + eax + 0x150u));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(esi + eax + 0x248u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x244u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x240u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + eax + 0x240u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    eax = (uint32_t)((uint32_t)(esi + eax + 0x180u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE78u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x368u)));
    M32((uint32_t)(esi + eax + 0x278u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x274u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + eax + 0x270u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(esi + eax + 0x280u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(esi + eax + 0x270u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[6];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x36Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x36Cu)), (uint32_t)0x5u, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    TS32((uint32_t)(esi + 0x368u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x368u)), (uint32_t)0xF0u, &f)));
    eax = (uint32_t)((uint32_t)(esi + 0x350u));
    edx = (uint32_t)((uint32_t)(esi + 0x35Cu));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x2A0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEACu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEA4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEA8u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1FB8AEFu; SPILL(); f_1FBE650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x36Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA4u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEACu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    esp -= 4; M32(esp) = 0x1FB8B1Fu; SPILL(); f_1FBE650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE98u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x10u));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE38u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFE28u));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDB0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x14u));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE34u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFE24u));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDD0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFE20u));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    c->xmm[3] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE00u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE70u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE04u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE74u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE08u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE78u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE00u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE80u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE04u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE84u));
    fpush(c, 0.0);
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE08u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFE88u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x4u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEACu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FB8C80u; SPILL(); f_1FBF5D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEACu)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x40u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[2]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[3]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[3]; c->xmm[0].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDB0u), &c->xmm[7], 16);
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x50u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFDD0u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x80u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x70u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFDD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x90u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(edx + 0x10u), &c->xmm[0], 16);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    esp -= 4; M32(esp) = 0x1FB8D8Au; SPILL(); f_1FBEB20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    esp -= 4; M32(esp) = 0x1FB8DACu; SPILL(); f_1FBEB20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x3D0u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FB8DBDu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FB8DD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB8DD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x20708F0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x10u)));
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2070900u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0x10u), &c->xmm[2], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2070910u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0x20u), &c->xmm[2], 16);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FB8E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB8E40:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    edx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edx + 0x20u));
    ecx = (uint32_t)((uint32_t)0xCu);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x50u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x54u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x58u)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(edx + 0x60u));
    edi = (uint32_t)((uint32_t)(eax + 0x40u));
    ecx = (uint32_t)((uint32_t)0xCu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x90u)));
    MF32((uint32_t)(eax + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x94u)));
    MF32((uint32_t)(eax + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x98u)));
    MF32((uint32_t)(eax + 0x78u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)((uint32_t)(edx + 0x20u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)((uint32_t)(edx + 0x60u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x144u)));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(eax + ecx*8)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x144u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(eax + ecx*8)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x146u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(eax + ecx*8)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x146u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(eax + ecx*8)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x145u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(eax + ecx*8)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x145u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    M32((uint32_t)(eax + ecx*8)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + ecx*8 + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xF4u)));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xF8u)));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xFCu)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x100u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x104u)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x108u)));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(ecx));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x204E0B0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x84u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x88u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x10Cu)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x110u)));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x114u)));
    TS32((uint32_t)(eax + 0xA0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x118u)));
    TS32((uint32_t)(eax + 0xA4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x11Cu)));
    TS32((uint32_t)(eax + 0xA8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x120u)));
    TS32((uint32_t)(eax + 0xACu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x124u)));
    TS32((uint32_t)(eax + 0xB0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x128u)));
    TS32((uint32_t)(eax + 0xB4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x12Cu)));
    TS32((uint32_t)(eax + 0xB8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x130u)));
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x134u)));
    TS32((uint32_t)(eax + 0xC0u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x138u)));
    TS32((uint32_t)(eax + 0xC4u), (uint32_t)(ecx));
    fpush(c, (double)MF32((uint32_t)(edx + 0x13Cu)));
    MF32((uint32_t)(eax + 0xC8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    fpush(c, (double)MF32((uint32_t)(edx + 0x140u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(eax + 0xCCu)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x147u)));
    TS8((uint32_t)(eax + 0xD3u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x144u)));
    TS8((uint32_t)(eax + 0xD0u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x145u)));
    TS8((uint32_t)(eax + 0xD1u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x146u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    TS8((uint32_t)(eax + 0xD2u), (uint8_t)(((uint8_t)edx)));
    esp -= 4; M32(esp) = 0x1FB9126u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FB9130(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB9130:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x144u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(edx + eax*8)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + eax*8 + 0x4u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + eax*8 + 0x8u)));
    MF32((uint32_t)(ecx + 0x28u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x144u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(esi + eax*8)));
    MF32((uint32_t)(ecx + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*8 + 0x4u)));
    MF32((uint32_t)(ecx + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*8 + 0x8u)));
    MF32((uint32_t)(ecx + 0x68u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x146u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax*8)));
    MF32((uint32_t)(ecx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + eax*8 + 0x4u)));
    MF32((uint32_t)(ecx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + eax*8 + 0x8u)));
    MF32((uint32_t)(ecx + 0x38u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x146u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(esi + eax*8)));
    MF32((uint32_t)(ecx + 0x70u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*8 + 0x4u)));
    MF32((uint32_t)(ecx + 0x74u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*8 + 0x8u)));
    MF32((uint32_t)(ecx + 0x78u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x145u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(edx + eax*8)));
    MF32((uint32_t)(ecx + 0x40u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + eax*8 + 0x4u)));
    MF32((uint32_t)(ecx + 0x44u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + eax*8 + 0x8u)));
    MF32((uint32_t)(ecx + 0x48u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x145u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(esi + eax*8)));
    MF32((uint32_t)(ecx + 0x80u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*8 + 0x4u)));
    MF32((uint32_t)(ecx + 0x84u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(esi + eax*8 + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    MF32((uint32_t)(ecx + 0x88u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FB9200(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB9200:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (uint32_t)((uint32_t)(ecx + 0x104u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0xB0u, &f));
    esi = (uint32_t)((uint32_t)0x3u);
    goto L_1FB9230;
L_1FB9230:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FB923D;
    goto L_1FB9239;
L_1FB9239:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1FB923F;
L_1FB923D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1FB923F:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    TS8((uint32_t)(ecx + 0xFFFFFFF1u), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FB9258;
    goto L_1FB9254;
L_1FB9254:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1FB925A;
L_1FB9258:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1FB925A:
    TS8((uint32_t)(edx + 0xFFFFFFF1u), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(edx)) = c->xmm[2].u[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1Cu, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x18u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_1FB9230;
    goto L_1FB926F;
L_1FB926F:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FB9280(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB9280:
    eax = (uint32_t)((uint32_t)0x2E0u);
    esp += 4; SPILL(); return;
}

void f_1FB9290(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FB9290:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2D0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x100u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1C0u)));
    c->xmm[5] = c->xmm[7];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[7]; c->xmm[5].u[0] = d_.u[3]; c->xmm[5].u[1] = d_.u[3]; c->xmm[5].u[2] = s_.u[3]; c->xmm[5].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[7], 16);
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[0], 16);
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1FB935D;
    goto L_1FB92FA;
L_1FB92FA:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x160u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x150u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    goto L_1FB9518;
L_1FB935D:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1FB9746;
    goto L_1FB9366;
L_1FB9366:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x110u)));
    TS32((uint32_t)(eax + 0x1C0u), (uint32_t)((uint32_t)0x1u));
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[1];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[1]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; c->xmm[1].u[0] = d_.u[2]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[2];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x150u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(eax + 0x160u), &c->xmm[1], 16);
    edx = (uint32_t)(TL16((uint32_t)(edi)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    c->xmm[4] = c->xmm[2];
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FB944B;
    goto L_1FB93F2;
L_1FB93F2:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[2].u[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x170u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    goto L_1FB9452;
L_1FB944B:
    memcpy(MEM + (uint32_t)(eax + 0x170u), &c->xmm[2], 16);
L_1FB9452:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FB94BC;
    goto L_1FB945A;
L_1FB945A:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x180u), &c->xmm[0], 16);
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    goto L_1FB94CA;
L_1FB94BC:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    memcpy(MEM + (uint32_t)(eax + 0x180u), &c->xmm[0], 16);
L_1FB94CA:
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x190u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2070850u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(eax + 0x1A0u), &c->xmm[0], 16);
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xA0u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2061A50u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[2] = c->xmm[4];
    memcpy(MEM + (uint32_t)(eax + 0x1B0u), &c->xmm[0], 16);
L_1FB9518:
    (void)sub8(TL8((uint32_t)(esi + 0xA1u)), (uint8_t)0x0u, &f);
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xB4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xB8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    c->xmm[6].u[0] = M32((uint32_t)(edx)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF90u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xB0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF70u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[1] = c->xmm[4];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF80u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[3], 16);
    if (f.zf) goto L_1FB9689;
    goto L_1FB9575;
L_1FB9575:
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2061A70u)));
    c->xmm[1] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u)));
    c->xmm[3] = c->xmm[4];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[2].f[k_], b_ = s_.f[k_]; c->xmm[2].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[3] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2061A80u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[7] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2061A80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[3].q[0] = ~c->xmm[3].q[0] & s_.q[0]; c->xmm[3].q[1] = ~c->xmm[3].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] |= s_.q[0]; c->xmm[3].q[1] |= s_.q[1]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2070780u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2061A90u)));
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = c->xmm[5];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[2] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070890u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[3].f[k_], b_ = s_.f[k_]; c->xmm[3].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[2] = c->xmm[3];
    { Xmm s_ = c->xmm[7]; c->xmm[3].q[0] = ~c->xmm[3].q[0] & s_.q[0]; c->xmm[3].q[1] = ~c->xmm[3].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[2].q[0] |= s_.q[0]; c->xmm[2].q[1] |= s_.q[1]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF90u), &c->xmm[3], 16);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x20708F0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[7].u[0];
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
L_1FB9689:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(esi + 0xA8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x190u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1A0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = c->xmm[6].f[k_] < s_.f[k_] ? c->xmm[6].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1B0u))); c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x170u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edi + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x180u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0xC0u), &c->xmm[0], 16);
L_1FB9746:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x240u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x100u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF70u), &c->xmm[0], 16);
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1FB97D8;
    goto L_1FB9775;
L_1FB9775:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1E0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1D0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    goto L_1FB9A32;
L_1FB97D8:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1FB9BFD;
    goto L_1FB97E1;
L_1FB97E1:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x140u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x130u)));
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2061B50u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFECu));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[2].f[k_], b_ = s_.f[k_]; c->xmm[2].u[k_] = (a_ <= b_) ? ~0u : 0; } }
    edx = (uint32_t)((c->xmm[2].u[0] >> 31) | (c->xmm[2].u[1] >> 31) << 1 | (c->xmm[2].u[2] >> 31) << 2 | (c->xmm[2].u[3] >> 31) << 3);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FB9BF3;
    goto L_1FB9853;
L_1FB9853:
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x20707A0u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070760u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2061AA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070780u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    TS32((uint32_t)(eax + 0x240u), (uint32_t)((uint32_t)0x1u));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x1D0u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x1E0u), &c->xmm[0], 16);
    edx = (uint32_t)(TL16((uint32_t)(edi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    c->xmm[3] = c->xmm[1];
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FB9965;
    goto L_1FB9909;
L_1FB9909:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[1].u[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x1F0u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    goto L_1FB996C;
L_1FB9965:
    memcpy(MEM + (uint32_t)(eax + 0x1F0u), &c->xmm[1], 16);
L_1FB996C:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FB99D6;
    goto L_1FB9974;
L_1FB9974:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[2].u[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x200u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    goto L_1FB99E4;
L_1FB99D6:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    memcpy(MEM + (uint32_t)(eax + 0x200u), &c->xmm[0], 16);
L_1FB99E4:
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x210u), &c->xmm[1], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070850u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[2].f[k_], b_ = s_.f[k_]; c->xmm[2].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(eax + 0x220u), &c->xmm[0], 16);
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xD8u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2061A50u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[2] = c->xmm[3];
    memcpy(MEM + (uint32_t)(eax + 0x230u), &c->xmm[0], 16);
L_1FB9A32:
    (void)sub8(TL8((uint32_t)(esi + 0xD9u)), (uint8_t)0x0u, &f);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xF0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(edx)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF80u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[2], 16);
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF90u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[5], 16);
    if (f.zf) goto L_1FB9B2B;
    goto L_1FB9A85;
L_1FB9A85:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2061A90u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[7];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[7]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070890u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x220u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070850u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070780u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x20708F0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    M32((uint32_t)(esi + 0xF0u)) = c->xmm[5].u[0];
L_1FB9B2B:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x210u)));
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xE0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0xDCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x220u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x230u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x1F0u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edi + 0xC0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x200u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0xC0u), &c->xmm[1], 16);
    goto L_1FB9BFD;
L_1FB9BF3:
    TS32((uint32_t)(eax + 0x240u), (uint32_t)((uint32_t)0x2u));
L_1FB9BFD:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2C0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x100u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[0], 16);
    (void)sub32(edx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1FB9C8C;
    goto L_1FB9C29;
L_1FB9C29:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x260u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x250u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[1].u[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    goto L_1FB9EE6;
L_1FB9C8C:
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1FBA0BA;
    goto L_1FB9C95;
L_1FB9C95:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x120u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x130u)));
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2061B50u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFECu));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[2].f[k_], b_ = s_.f[k_]; c->xmm[2].u[k_] = (a_ <= b_) ? ~0u : 0; } }
    edx = (uint32_t)((c->xmm[2].u[0] >> 31) | (c->xmm[2].u[1] >> 31) << 1 | (c->xmm[2].u[2] >> 31) << 2 | (c->xmm[2].u[3] >> 31) << 3);
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FBA0B0;
    goto L_1FB9D07;
L_1FB9D07:
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x20707A0u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070760u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2061AA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070780u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    TS32((uint32_t)(eax + 0x2C0u), (uint32_t)((uint32_t)0x1u));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x250u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(eax + 0x260u), &c->xmm[0], 16);
    edx = (uint32_t)(TL16((uint32_t)(edi)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    c->xmm[3] = c->xmm[1];
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FB9E19;
    goto L_1FB9DBD;
L_1FB9DBD:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = c->xmm[1].u[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x270u), &c->xmm[1], 16);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    goto L_1FB9E20;
L_1FB9E19:
    memcpy(MEM + (uint32_t)(eax + 0x270u), &c->xmm[1], 16);
L_1FB9E20:
    edx = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FB9E8A;
    goto L_1FB9E28;
L_1FB9E28:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[2].u[0];
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x30u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x280u), &c->xmm[2], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[2], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    goto L_1FB9E98;
L_1FB9E8A:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    memcpy(MEM + (uint32_t)(eax + 0x280u), &c->xmm[0], 16);
L_1FB9E98:
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[2] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(eax + 0x290u), &c->xmm[1], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070850u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[2].f[k_], b_ = s_.f[k_]; c->xmm[2].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(eax + 0x2A0u), &c->xmm[0], 16);
    edx = (uint32_t)(TL8((uint32_t)(esi + 0xBCu)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x1u), &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x2061A50u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edx)));
    c->xmm[2] = c->xmm[3];
    memcpy(MEM + (uint32_t)(eax + 0x2B0u), &c->xmm[0], 16);
L_1FB9EE6:
    (void)sub8(TL8((uint32_t)(esi + 0xBDu)), (uint8_t)0x0u, &f);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xD4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(edx)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF80u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF70u), &c->xmm[2], 16);
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF90u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[5], 16);
    if (f.zf) goto L_1FB9FE2;
    goto L_1FB9F3C;
L_1FB9F3C:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2061A90u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[7];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[7]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070890u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2A0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070850u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] > s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070780u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] = c->xmm[2].f[k_] < s_.f[k_] ? c->xmm[2].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x20708F0u)));
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[5].q[0] |= s_.q[0]; c->xmm[5].q[1] |= s_.q[1]; }
    M32((uint32_t)(esi + 0xD4u)) = c->xmm[5].u[0];
L_1FB9FE2:
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0xC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x290u)));
    c->xmm[4].u[0] = M32((uint32_t)(esi + 0xC4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0xC0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2A0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = c->xmm[0].f[k_] < s_.f[k_] ? c->xmm[0].f[k_] : s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = c->xmm[1].f[k_] > s_.f[k_] ? c->xmm[1].f[k_] : s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x2B0u))); c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x270u)));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edi + 0xC0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x280u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0xC0u), &c->xmm[1], 16);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FBA0B0:
    TS32((uint32_t)(eax + 0x2C0u), (uint32_t)((uint32_t)0x2u));
L_1FBA0BA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBA0D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBA0D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x20708A0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    c->xmm[3] = c->xmm[0];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[3], 16);
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[3].f[k_], b_ = s_.f[k_]; c->xmm[3].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(0x2070850u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[5].f[k_], b_ = s_.f[k_]; c->xmm[5].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[7] = c->xmm[6];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    c->xmm[7] = c->xmm[3];
    { Xmm s_ = c->xmm[2]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; c->xmm[6].q[0] &= s_.q[0]; c->xmm[6].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[5], 16);
    c->xmm[5] = c->xmm[0];
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x20814C0u)));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] = 1.0f / (s_.f[k_]); }
    c->xmm[7] = c->xmm[1];
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[5] = c->xmm[4];
    { Xmm s_ = c->xmm[1]; c->xmm[5].q[0] = ~c->xmm[5].q[0] & s_.q[0]; c->xmm[5].q[1] = ~c->xmm[5].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[5].f[k_], b_ = s_.f[k_]; c->xmm[5].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFF0u))); c->xmm[5].q[0] &= s_.q[0]; c->xmm[5].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[1] = c->xmm[5];
    { Xmm s_ = c->xmm[6]; c->xmm[1].q[0] = ~c->xmm[1].q[0] & s_.q[0]; c->xmm[1].q[1] = ~c->xmm[1].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    c->xmm[1] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20814D0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20814E0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2081500u)));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[3].q[0] = ~c->xmm[3].q[0] & s_.q[0]; c->xmm[3].q[1] = ~c->xmm[3].q[1] & s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2081510u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[5]; c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    c->xmm[0] = c->xmm[5];
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u)));
    c->xmm[3] = c->xmm[2];
    { Xmm s_ = c->xmm[1]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20814F0u))); c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[1].f[k_], b_ = s_.f[k_]; c->xmm[1].u[k_] = (a_ < b_) ? ~0u : 0; } }
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FBA210(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBA210:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x110u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x205F684u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2070920u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] = ~c->xmm[0].q[0] & s_.q[0]; c->xmm[0].q[1] = ~c->xmm[0].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[1].q[0] |= s_.q[0]; c->xmm[1].q[1] |= s_.q[1]; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFE0u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x2D0u), &c->xmm[1], 16);
    esp -= 4; M32(esp) = 0x1FBA2A3u; SPILL(); f_1FB9290(c); RELOAD();
    (void)sub8(TL8((uint32_t)(edi + 0x147u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FBA484;
    goto L_1FBA2B0;
L_1FBA2B0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xC0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[4].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x140u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC0u));
    TS32((uint32_t)(ebp + 0xFFFFFFF8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u)));
    c->xmm[5] = c->xmm[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[0]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(ecx);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[5] = c->xmm[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[0]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[1]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    edx = (uint32_t)(add32(edx, (uint32_t)0xD0u, &f));
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[4].u[0] = M32((uint32_t)(edi + 0x13Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    edi = (uint32_t)((uint32_t)(eax + 0xD0u));
    c->xmm[5] = c->xmm[2];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[2]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[1]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    c->xmm[5] = c->xmm[2];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[2]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(esi)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u)));
    { Xmm s_ = c->xmm[3]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    TS32((uint32_t)(ebp + 0xFFFFFFF4u), (uint32_t)(edx));
    edx = (uint32_t)(TL16((uint32_t)(eax)));
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[1];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FBA411;
    goto L_1FBA3C0;
L_1FBA3C0:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[2]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[5] = c->xmm[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[0]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[1]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[5] = c->xmm[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[0]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[3]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[1], 16);
L_1FBA411:
    edx = (uint32_t)(ecx);
    eax = (uint32_t)(TL16((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FBA484;
    goto L_1FBA41A;
L_1FBA41A:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx + 0xC0u), &c->xmm[2], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[3]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[1], 16);
L_1FBA484:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBA490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBA490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)(edx);
    edi = (uint32_t)((uint32_t)(ebx + 0x20u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x30u)));
    MF32((uint32_t)(ebx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(ebx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x38u)));
    MF32((uint32_t)(ebx + 0x58u)) = (float)ST(0); fpop(c);
    edi = (uint32_t)((uint32_t)(ebx + 0x60u));
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)((uint32_t)(edx + 0x40u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x70u)));
    MF32((uint32_t)(ebx + 0x90u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x74u)));
    MF32((uint32_t)(ebx + 0x94u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x78u)));
    MF32((uint32_t)(ebx + 0x98u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xCCu)));
    MF32((uint32_t)(ebx + 0x140u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xC8u)));
    MF32((uint32_t)(ebx + 0x13Cu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xD3u)));
    TS8((uint32_t)(ebx + 0x147u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xD0u)));
    TS8((uint32_t)(ebx + 0x144u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0xD1u)));
    TS8((uint32_t)(ebx + 0x145u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xD2u)));
    TS8((uint32_t)(ebx + 0x146u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(TL8((uint32_t)(edx + 0x80u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x2050758u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS8((uint32_t)(ebx + 0xA0u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x81u)));
    TS8((uint32_t)(ebx + 0xA1u), (uint8_t)(((uint8_t)ecx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    fpush(c, (double)MF32((uint32_t)(edx + 0x84u)));
    MF32((uint32_t)(ebx + 0xA4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x88u)));
    MF32((uint32_t)(ebx + 0xA8u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(edx + 0x8Cu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebx + 0xA4u));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    MF32((uint32_t)(ebx + 0xACu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x90u)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebx + 0xB0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x94u)));
    MF32((uint32_t)(ebx + 0xB4u)) = (float)ST(0); fpop(c);
    if (f.cf) goto L_1FBA5AD;
    goto L_1FBA5A7;
L_1FBA5A7:
    TS8((uint32_t)(ebx + 0xA0u), (uint8_t)(((uint8_t)eax)));
L_1FBA5AD:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x98u)));
    TS8((uint32_t)(ebx + 0xBCu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0x99u)));
    TS8((uint32_t)(ebx + 0xBDu), (uint8_t)(((uint8_t)ecx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0x9Cu)));
    MF32((uint32_t)(ebx + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xA0u)));
    MF32((uint32_t)(ebx + 0xC4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xA4u)));
    MF32((uint32_t)(ebx + 0xC8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xA8u)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebx + 0xCCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xACu)));
    MF32((uint32_t)(ebx + 0xD0u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebx + 0xC0u));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1FBA620;
    goto L_1FBA61A;
L_1FBA61A:
    TS8((uint32_t)(ebx + 0xBCu), (uint8_t)(((uint8_t)eax)));
L_1FBA620:
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xB0u)));
    TS8((uint32_t)(ebx + 0xD8u), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL8((uint32_t)(edx + 0xB1u)));
    TS8((uint32_t)(ebx + 0xD9u), (uint8_t)(((uint8_t)ecx)));
    fpush(c, (double)MF32((uint32_t)(edx + 0xB4u)));
    MF32((uint32_t)(ebx + 0xDCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xB8u)));
    MF32((uint32_t)(ebx + 0xE0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xBCu)));
    MF32((uint32_t)(ebx + 0xE4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xC0u)));
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebx + 0xE8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xC4u)));
    MF32((uint32_t)(ebx + 0xECu)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0xE0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebx + 0xDCu));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if (f.cf) goto L_1FBA693;
    goto L_1FBA68D;
L_1FBA68D:
    TS8((uint32_t)(ebx + 0xD8u), (uint8_t)(((uint8_t)eax)));
L_1FBA693:
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x9Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(0x204D5A4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[2].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    { double v_ = ST(0); fpush(c, v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x204FBACu)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FBA6E8;
    goto L_1FBA6D5;
L_1FBA6D5:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x20u));
    esp -= 4; M32(esp) = 0x1FBA6E3u; SPILL(); f_1FC02B0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    goto L_1FBA6EA;
L_1FBA6E8:
    ST(0) = ST(0); fpop(c);
L_1FBA6EA:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x2050668u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x204D5A4u));
    M32((uint32_t)(ebx + 0xC4u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ST(0) = cos(ST(0)); c->c2 = 0;
    MF32((uint32_t)(ebx + 0xC0u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xB8u)));
    ST(0) = sin(ST(0)); c->c2 = 0;
    ST(0) = -ST(0);
    MF32((uint32_t)(ebx + 0xDCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0xB4u)));
    ST(0) = sin(ST(0)); c->c2 = 0;
    ST(0) = -ST(0);
    MF32((uint32_t)(ebx + 0xE0u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x80u)));
    TS32((uint32_t)(ebx + 0xF4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x84u)));
    TS32((uint32_t)(ebx + 0xF8u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    TS32((uint32_t)(ebx + 0xFCu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    TS32((uint32_t)(ebx + 0x100u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x90u)));
    TS32((uint32_t)(ebx + 0x104u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    TS32((uint32_t)(ebx + 0x108u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x98u)));
    TS32((uint32_t)(ebx + 0x10Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x9Cu)));
    TS32((uint32_t)(ebx + 0x110u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA0u)));
    TS32((uint32_t)(ebx + 0x114u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xA4u)));
    TS32((uint32_t)(ebx + 0x118u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xA8u)));
    TS32((uint32_t)(ebx + 0x11Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xACu)));
    TS32((uint32_t)(ebx + 0x120u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    TS32((uint32_t)(ebx + 0x124u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    TS32((uint32_t)(ebx + 0x128u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    TS32((uint32_t)(ebx + 0x12Cu), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xBCu)));
    TS32((uint32_t)(ebx + 0x130u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xC0u)));
    TS32((uint32_t)(ebx + 0x134u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xC4u)));
    TS32((uint32_t)(ebx + 0x138u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBA810(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBA810:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x195u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FBA82Eu; SPILL(); f_1FBE5C0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2061AB0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS16((uint32_t)(esi + 0xA0u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0xBCu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0xD8u), (uint16_t)(((uint16_t)eax)));
    M32((uint32_t)(esi + 0xA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xACu)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xC0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xC8u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xECu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xF0u)) = c->xmm[0].u[0];
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0xF4u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x10Cu), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x124u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(esi + 0xF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x100u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x104u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x108u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x110u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x114u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x118u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x11Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x120u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x128u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x12Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x130u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x134u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x138u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FBA985u; SPILL(); f_1FBA490(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBA990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBA990:
    eax = (uint32_t)((uint32_t)0x2061AD0u);
    esp += 4; SPILL(); return;
}

void f_1FBA9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBA9A0:
    eax = (uint32_t)((uint32_t)0x3u);
    esp += 4; SPILL(); return;
}

void f_1FBA9B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBA9B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FBA9BBu; SPILL(); f_1FBE630(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FBA9DC;
    goto L_1FBA9C1;
L_1FBA9C1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FBA9DC;
    goto L_1FBA9C5;
L_1FBA9C5:
    eax = (uint32_t)(TL32((uint32_t)(0x204D1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FBA9DCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FBA9DC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBA9F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBA9F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x195u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FBAA14u; SPILL(); f_1FBE5F0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2061AB0u));
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS16((uint32_t)(esi + 0xA0u), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(esi + 0xA4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xA8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xACu)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xB0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xB8u)) = c->xmm[0].u[0];
    TS16((uint32_t)(esi + 0xBCu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(esi + 0xC0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xC8u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xD4u)) = c->xmm[0].u[0];
    TS16((uint32_t)(esi + 0xD8u), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(esi + 0xDCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xE4u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0xE8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xECu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xF0u)) = c->xmm[0].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS16((uint32_t)(esi + 0xF4u), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(esi + 0xF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0xFCu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x100u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x104u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x108u)) = c->xmm[0].u[0];
    TS16((uint32_t)(esi + 0x10Cu), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(esi + 0x110u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x114u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x118u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x11Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x120u)) = c->xmm[0].u[0];
    TS16((uint32_t)(esi + 0x124u), (uint16_t)((uint16_t)0x0u));
    M32((uint32_t)(esi + 0x128u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x12Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x130u)) = c->xmm[1].u[0];
    M32((uint32_t)(esi + 0x134u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x138u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FBAB6Fu; SPILL(); f_1FBA490(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBAB80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBAB80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBAB8Eu; SPILL(); f_1FBA490(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBABA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBABA0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(ecx));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    eax = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(esi + 0x1C0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x240u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x2C0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) & (uint32_t)0x800u), &f);
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x70u)));
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[0].u[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x80u)));
    c->xmm[4] = c->xmm[6];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[2]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[1]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[1]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[7]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[3] = c->xmm[4];
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[2]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[3]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[3]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x90u)));
    { Xmm d_ = c->xmm[6], s_ = c->xmm[2]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = d_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[7]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[2]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[2]; }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(edx));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEB0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEC0u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFED0u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEE0u), &c->xmm[1], 16);
    if (!f.zf) goto L_1FBACA3;
    goto L_1FBAC74;
L_1FBAC74:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEE0u), &c->xmm[2], 16);
L_1FBACA3:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x60u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x70u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x80u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) & (uint32_t)0x800u), &f);
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[1]; }
    c->xmm[5] = c->xmm[2];
    { Xmm d_ = c->xmm[2], s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070770u))); c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[7]; c->xmm[5].u[0] = d_.u[0]; c->xmm[5].u[1] = d_.u[1]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[1]; }
    c->xmm[7] = c->xmm[0];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[5]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[2]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[5]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[3]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[3]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x70u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[5]; c->xmm[1].u[0] = d_.u[2]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[3]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(edx + 0x90u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF30u), &c->xmm[7], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF40u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF50u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[5], 16);
    if (!f.zf) goto L_1FBAD41;
    goto L_1FBAD0E;
L_1FBAD0E:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[1] = c->xmm[2];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[2]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[0], 16);
L_1FBAD41:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u)));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x20u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[5] = c->xmm[0];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[0]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[2]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x40u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[0];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[1]; c->xmm[6].u[1] = d_.u[1]; c->xmm[6].u[2] = s_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x60u)));
    { Xmm s_ = c->xmm[1]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[2]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2070920u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[6] = c->xmm[0];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x20707A0u)));
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFF0u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070760u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2081520u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] &= s_.q[0]; c->xmm[7].q[1] &= s_.q[1]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] = ~c->xmm[6].q[0] & s_.q[0]; c->xmm[6].q[1] = ~c->xmm[6].q[1] & s_.q[1]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[6]; c->xmm[7].q[0] |= s_.q[0]; c->xmm[7].q[1] |= s_.q[1]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF20u)));
    c->xmm[6] = c->xmm[4];
    { Xmm s_ = c->xmm[7]; c->xmm[6].q[0] = ~c->xmm[6].q[0] & s_.q[0]; c->xmm[6].q[1] = ~c->xmm[6].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[0]; c->xmm[4].q[0] &= s_.q[0]; c->xmm[4].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[4]; c->xmm[6].q[0] |= s_.q[0]; c->xmm[6].q[1] |= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF20u), &c->xmm[6], 16);
    c->xmm[6] = c->xmm[0];
    memcpy(MEM + (uint32_t)(esi + 0x120u), &c->xmm[5], 16);
    memcpy(MEM + (uint32_t)(esi + 0x140u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(esi + 0x130u), &c->xmm[3], 16);
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[1]; c->xmm[6].u[1] = d_.u[2]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[6], 16);
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[2];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[2]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] -= s_.f[k_]; }
    c->xmm[6] = c->xmm[4];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[6], 16);
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[7]; c->xmm[7].q[0] ^= s_.q[0]; c->xmm[7].q[1] ^= s_.q[1]; }
    c->xmm[7].u[0] = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[7];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[6], 16);
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[6], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] = 1.0f / sqrtf(s_.f[k_]); }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x2070760u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(0x2070850u)));
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) { float a_ = c->xmm[4].f[k_], b_ = s_.f[k_]; c->xmm[4].u[k_] = (a_ < b_) ? ~0u : 0; } }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x80u)));
    { Xmm s_ = c->xmm[4]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(esi + 0x110u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF20u)));
    c->xmm[4] = c->xmm[6];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[6]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[2]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[7] = c->xmm[6];
    memcpy(MEM + (uint32_t)(esi + 0x2D0u), &c->xmm[0], 16);
    { Xmm d_ = c->xmm[7], s_ = c->xmm[6]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[1]; c->xmm[7].u[2] = s_.u[1]; c->xmm[7].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[6]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[1]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[1]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[1]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { Xmm s_ = c->xmm[6]; c->xmm[6].q[0] ^= s_.q[0]; c->xmm[6].q[1] ^= s_.q[1]; }
    c->xmm[6].u[0] = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    c->xmm[1] = c->xmm[3];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[1], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[1].u[0];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[4], 16);
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[3], 16);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].u[0] = c->xmm[1].u[0];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x2070910u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(0x20708F0u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[6];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[2], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    esp -= 4; M32(esp) = 0x1FBB011u; SPILL(); f_1FBA0D0(c); RELOAD();
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] = ~c->xmm[4].q[0] & s_.q[0]; c->xmm[4].q[1] = ~c->xmm[4].q[1] & s_.q[1]; }
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFF0u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] &= s_.q[0]; c->xmm[0].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[3]; c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    { Xmm s_ = c->xmm[1]; c->xmm[4].q[0] |= s_.q[0]; c->xmm[4].q[1] |= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[4]; c->xmm[2].q[0] = ~c->xmm[2].q[0] & s_.q[0]; c->xmm[2].q[1] = ~c->xmm[2].q[1] & s_.q[1]; }
    { Xmm s_ = c->xmm[2]; c->xmm[0].q[0] |= s_.q[0]; c->xmm[0].q[1] |= s_.q[1]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    memcpy(MEM + (uint32_t)(esi + 0x100u), &c->xmm[0], 16);
    esp -= 4; M32(esp) = 0x1FBB05Cu; SPILL(); f_1FB9290(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub8(TL8((uint32_t)(eax + 0x147u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FBB817;
    goto L_1FBB06C;
L_1FBB06C:
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x50u)));
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFED0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x90u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[2]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[1]; c->xmm[2].u[1] = d_.u[1]; c->xmm[2].u[2] = s_.u[1]; c->xmm[2].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[1];
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFC0u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEA0u), &c->xmm[0], 16);
    memcpy(MEM + (uint32_t)(esi), &c->xmm[0], 16);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FBB131;
    goto L_1FBB0FE;
L_1FBB0FE:
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[1];
    ecx = (uint32_t)(eax);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    esp -= 4; M32(esp) = 0x1FBB129u; SPILL(); f_1FAEEB0(c); RELOAD();
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFC0u)));
L_1FBB131:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    eax = (uint32_t)(TL16((uint32_t)(edi)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    edx = (uint32_t)(eax);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    c->xmm[0] = c->xmm[2];
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)eax)), &f));
    c->xmm[4] = c->xmm[0];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF00u), &c->xmm[4], 16);
    c->xmm[5] = c->xmm[0];
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1FBB1AC;
    goto L_1FBB17E;
L_1FBB17E:
    memcpy(MEM + (uint32_t)(esi + 0x90u), &c->xmm[2], 16);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x90u)));
    memcpy(MEM + (uint32_t)(esi + 0x80u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esi + 0x70u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[2], 16);
    c->xmm[3] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u)));
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[3], 16);
    goto L_1FBB36D;
L_1FBB1AC:
    c->xmm[4] = c->xmm[3];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[3]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    c->xmm[1] = c->xmm[3];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[2]; }
    c->xmm[5] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    c->xmm[6] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[4] = c->xmm[1];
    c->xmm[1] = c->xmm[5];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[6]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    c->xmm[7] = c->xmm[1];
    c->xmm[3] = c->xmm[4];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[3]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF70u), &c->xmm[7], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[4], 16);
    { Xmm d_ = c->xmm[4], s_ = c->xmm[2]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF80u), &c->xmm[1], 16);
    c->xmm[7] = c->xmm[5];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[6]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = d_.u[3]; c->xmm[7].u[2] = s_.u[2]; c->xmm[7].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[7], s_ = c->xmm[4]; c->xmm[7].u[0] = d_.u[0]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[2]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF90u), &c->xmm[7], 16);
    c->xmm[1] = c->xmm[4];
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[1]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = d_.u[2]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[7] = c->xmm[1];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[1]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[1]; c->xmm[7].u[2] = s_.u[1]; c->xmm[7].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEC0u), &c->xmm[1], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    c->xmm[7] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEF0u), &c->xmm[6], 16);
    c->xmm[6] = c->xmm[2];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[2]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = d_.u[2]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[1]; c->xmm[7].u[2] = s_.u[1]; c->xmm[7].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFED0u), &c->xmm[2], 16);
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEE0u), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF00u), &c->xmm[6], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[3]; c->xmm[4].u[1] = d_.u[3]; c->xmm[4].u[2] = s_.u[3]; c->xmm[4].u[3] = s_.u[3]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[4], 16);
    esp -= 4; M32(esp) = 0x1FBB30Bu; SPILL(); f_1FB8DD0(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF00u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEF0u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    memcpy(MEM + (uint32_t)(esi + 0x10u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    memcpy(MEM + (uint32_t)(esi + 0x20u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u)));
    memcpy(MEM + (uint32_t)(esi + 0x30u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEC0u)));
    memcpy(MEM + (uint32_t)(esi + 0x70u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFED0u)));
    memcpy(MEM + (uint32_t)(esi + 0x80u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEE0u)));
    memcpy(MEM + (uint32_t)(esi + 0x90u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF10u)));
L_1FBB36D:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(ecx);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)ecx)), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_1FBB3B0;
    goto L_1FBB37F;
L_1FBB37F:
    memcpy(MEM + (uint32_t)(esi + 0xC0u), &c->xmm[2], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0xC0u)));
    memcpy(MEM + (uint32_t)(esi + 0xB0u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0xA0u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x60u), &c->xmm[2], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u)));
    memcpy(MEM + (uint32_t)(esi + 0x50u), &c->xmm[1], 16);
    memcpy(MEM + (uint32_t)(esi + 0x40u), &c->xmm[1], 16);
    goto L_1FBB599;
L_1FBB3B0:
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x80u)));
    c->xmm[3] = c->xmm[1];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[1]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[1];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[1]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[2]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[2]; c->xmm[1].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[1], 16);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEC0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[7] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    c->xmm[7] = c->xmm[1];
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEC0u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[7]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[1]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] -= s_.f[k_]; }
    c->xmm[4] = c->xmm[3];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[3]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[2]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[2]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF70u), &c->xmm[6], 16);
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEC0u)));
    { Xmm d_ = c->xmm[6], s_ = c->xmm[7]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = d_.u[3]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[1], s_ = c->xmm[3]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[1]; c->xmm[1].u[3] = s_.u[3]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEE0u), &c->xmm[4], 16);
    { Xmm d_ = c->xmm[4], s_ = c->xmm[2]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[3]; c->xmm[4].u[2] = s_.u[2]; c->xmm[4].u[3] = s_.u[3]; }
    { Xmm d_ = c->xmm[6], s_ = c->xmm[4]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[2]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[2]; }
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF90u), &c->xmm[6], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF80u), &c->xmm[1], 16);
    c->xmm[1] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    c->xmm[2] = c->xmm[4];
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[7] = c->xmm[1];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[1]; c->xmm[7].u[0] = d_.u[2]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[2]; c->xmm[7].u[3] = s_.u[2]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[1]; c->xmm[6].u[0] = d_.u[1]; c->xmm[6].u[1] = d_.u[1]; c->xmm[6].u[2] = s_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF40u), &c->xmm[1], 16);
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[0]; c->xmm[1].u[1] = d_.u[0]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[2];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[2]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = d_.u[2]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF00u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF50u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFEF0u), &c->xmm[7], 16);
    c->xmm[7] = c->xmm[2];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[2]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[1]; c->xmm[7].u[2] = s_.u[1]; c->xmm[7].u[3] = s_.u[1]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[4];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] += s_.f[k_]; }
    c->xmm[2] = c->xmm[3];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[3]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[3];
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF60u), &c->xmm[3], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF00u), &c->xmm[6], 16);
    { Xmm d_ = c->xmm[0], s_ = c->xmm[3]; c->xmm[0].u[0] = d_.u[1]; c->xmm[0].u[1] = d_.u[1]; c->xmm[0].u[2] = s_.u[1]; c->xmm[0].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[3]; c->xmm[4].u[1] = d_.u[3]; c->xmm[4].u[2] = s_.u[3]; c->xmm[4].u[3] = s_.u[3]; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF10u), &c->xmm[2], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[4], 16);
    esp -= 4; M32(esp) = 0x1FBB535u; SPILL(); f_1FB8DD0(c); RELOAD();
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF70u)));
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF00u)));
    c->xmm[5] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEF0u)));
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    memcpy(MEM + (uint32_t)(esi + 0x40u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF80u)));
    memcpy(MEM + (uint32_t)(esi + 0x50u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF90u)));
    memcpy(MEM + (uint32_t)(esi + 0x60u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF40u)));
    memcpy(MEM + (uint32_t)(esi + 0xA0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF50u)));
    memcpy(MEM + (uint32_t)(esi + 0xB0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF60u)));
    memcpy(MEM + (uint32_t)(esi + 0xC0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF10u)));
L_1FBB599:
    c->xmm[7] = c->xmm[5];
    { Xmm d_ = c->xmm[7], s_ = c->xmm[5]; c->xmm[7].u[0] = d_.u[1]; c->xmm[7].u[1] = d_.u[2]; c->xmm[7].u[2] = s_.u[0]; c->xmm[7].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[5], s_ = c->xmm[5]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[0]; c->xmm[5].u[2] = s_.u[1]; c->xmm[5].u[3] = s_.u[1]; }
    c->xmm[6] = c->xmm[5];
    c->xmm[5] = c->xmm[4];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[4]; c->xmm[5].u[0] = d_.u[1]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[0]; c->xmm[5].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[2]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFB0u), &c->xmm[4], 16);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[6], 16);
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    c->xmm[1] = c->xmm[0];
    { Xmm d_ = c->xmm[1], s_ = c->xmm[0]; c->xmm[1].u[0] = d_.u[1]; c->xmm[1].u[1] = d_.u[2]; c->xmm[1].u[2] = s_.u[0]; c->xmm[1].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[5];
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    c->xmm[6] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u)));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFF0u), &c->xmm[0], 16);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    { Xmm s_ = c->xmm[4]; c->xmm[4].q[0] ^= s_.q[0]; c->xmm[4].q[1] ^= s_.q[1]; }
    c->xmm[4].u[0] = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    c->xmm[4] = c->xmm[0];
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] = 1.0f / (s_.f[k_]); }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFA0u), &c->xmm[7], 16);
    c->xmm[7] = c->xmm[0];
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[3];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] -= s_.f[k_]; }
    c->xmm[7] = c->xmm[1];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[7].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0xE0u), &c->xmm[1], 16);
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(edi + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(edi + 0xC0u));
    TS32((uint32_t)(ebp + 0xFFFFFFECu), (uint32_t)(ecx));
    { Xmm s_ = c->xmm[7]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    memcpy(MEM + (uint32_t)(esi + 0xF0u), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0xC0u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xC0u));
    TS32((uint32_t)(ebp + 0xFFFFFFE8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x13Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFD0u), &c->xmm[3], 16);
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x140u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    memcpy(MEM + (uint32_t)(esi + 0xD0u), &c->xmm[4], 16);
    c->xmm[4] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFF20u)));
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[5] = c->xmm[1];
    { Xmm d_ = c->xmm[5], s_ = c->xmm[1]; c->xmm[5].u[0] = d_.u[2]; c->xmm[5].u[1] = d_.u[2]; c->xmm[5].u[2] = s_.u[2]; c->xmm[5].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x30u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edi + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    ecx = (uint32_t)((uint32_t)(edi + 0xD0u));
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[1]; c->xmm[6].u[0] = d_.u[1]; c->xmm[6].u[1] = d_.u[1]; c->xmm[6].u[2] = s_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x20u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[1];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[1]; c->xmm[6].u[0] = d_.u[0]; c->xmm[6].u[1] = d_.u[0]; c->xmm[6].u[2] = s_.u[0]; c->xmm[6].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x10u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] -= s_.f[k_]; }
    edx = (uint32_t)((uint32_t)(eax + 0xD0u));
    c->xmm[6] = c->xmm[0];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[2]; c->xmm[6].u[1] = d_.u[2]; c->xmm[6].u[2] = s_.u[2]; c->xmm[6].u[3] = s_.u[2]; }
    (void)logic8((uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFFE4u)) & (uint8_t)0x12u), &f);
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x60u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[6] = c->xmm[0];
    { Xmm d_ = c->xmm[6], s_ = c->xmm[0]; c->xmm[6].u[0] = d_.u[1]; c->xmm[6].u[1] = d_.u[1]; c->xmm[6].u[2] = s_.u[1]; c->xmm[6].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x50u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[6].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x40u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[6]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] += s_.f[k_]; }
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFFD0u)));
    { Xmm d_ = c->xmm[0], s_ = c->xmm[0]; c->xmm[0].u[0] = d_.u[0]; c->xmm[0].u[1] = d_.u[0]; c->xmm[0].u[2] = s_.u[0]; c->xmm[0].u[3] = s_.u[0]; }
    { Xmm d_ = c->xmm[3], s_ = c->xmm[3]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ebp + 0xFFFFFEA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[4], s_ = c->xmm[4]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[5].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[5]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[0] = c->xmm[2];
    { Xmm d_ = c->xmm[0], s_ = c->xmm[2]; c->xmm[0].u[0] = d_.u[2]; c->xmm[0].u[1] = d_.u[2]; c->xmm[0].u[2] = s_.u[2]; c->xmm[0].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xF0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[2];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[2]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xE0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[0]; c->xmm[2].u[1] = d_.u[0]; c->xmm[2].u[2] = s_.u[0]; c->xmm[2].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xD0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[0].f[k_] += s_.f[k_]; }
    if (!f.zf) goto L_1FBB7AD;
    goto L_1FBB758;
L_1FBB758:
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(edi + 0x30u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[2]; c->xmm[3].u[1] = d_.u[2]; c->xmm[3].u[2] = s_.u[2]; c->xmm[3].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x90u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[1]; c->xmm[4].u[1] = d_.u[1]; c->xmm[4].u[2] = s_.u[1]; c->xmm[4].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x80u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    c->xmm[4] = c->xmm[0];
    { Xmm d_ = c->xmm[4], s_ = c->xmm[0]; c->xmm[4].u[0] = d_.u[0]; c->xmm[4].u[1] = d_.u[0]; c->xmm[4].u[2] = s_.u[0]; c->xmm[4].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0x70u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[4].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[4]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm d_ = c->xmm[2], s_ = c->xmm[2]; c->xmm[2].u[0] = d_.u[3]; c->xmm[2].u[1] = d_.u[3]; c->xmm[2].u[2] = s_.u[3]; c->xmm[2].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[1]; for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[3].q[0] &= s_.q[0]; c->xmm[3].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edi), &c->xmm[3], 16);
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(ecx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ecx), &c->xmm[2], 16);
L_1FBB7AD:
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FBB817;
    goto L_1FBB7B5;
L_1FBB7B5:
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[2] = c->xmm[0];
    { Xmm d_ = c->xmm[2], s_ = c->xmm[0]; c->xmm[2].u[0] = d_.u[2]; c->xmm[2].u[1] = d_.u[2]; c->xmm[2].u[2] = s_.u[2]; c->xmm[2].u[3] = s_.u[2]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xC0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] *= s_.f[k_]; }
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[1]; c->xmm[3].u[1] = d_.u[1]; c->xmm[3].u[2] = s_.u[1]; c->xmm[3].u[3] = s_.u[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xB0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    c->xmm[3] = c->xmm[0];
    { Xmm d_ = c->xmm[3], s_ = c->xmm[0]; c->xmm[3].u[0] = d_.u[0]; c->xmm[3].u[1] = d_.u[0]; c->xmm[3].u[2] = s_.u[0]; c->xmm[3].u[3] = s_.u[0]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(esi + 0xA0u))); for (int k_ = 0; k_ < 4; k_++) c->xmm[3].f[k_] *= s_.f[k_]; }
    { Xmm s_ = c->xmm[3]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(eax))); for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[2].q[0] &= s_.q[0]; c->xmm[2].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(eax), &c->xmm[2], 16);
    c->xmm[2] = (*(Xmm *)(MEM + (uint32_t)(0x2070770u)));
    { Xmm d_ = c->xmm[1], s_ = c->xmm[1]; c->xmm[1].u[0] = d_.u[3]; c->xmm[1].u[1] = d_.u[3]; c->xmm[1].u[2] = s_.u[3]; c->xmm[1].u[3] = s_.u[3]; }
    { Xmm s_ = c->xmm[0]; for (int k_ = 0; k_ < 4; k_++) c->xmm[2].f[k_] -= s_.f[k_]; }
    { Xmm s_ = c->xmm[2]; for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] *= s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(edx))); for (int k_ = 0; k_ < 4; k_++) c->xmm[1].f[k_] += s_.f[k_]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x20708C0u))); c->xmm[1].q[0] &= s_.q[0]; c->xmm[1].q[1] &= s_.q[1]; }
    memcpy(MEM + (uint32_t)(edx), &c->xmm[1], 16);
L_1FBB817:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x2E0u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBB830(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBB830:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(inc32(eax, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    MF32((uint32_t)(eax + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    MF32((uint32_t)(eax + 0x8u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBB860(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBB860:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FBB879;
    goto L_1FBB875;
L_1FBB875:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1FBB87B;
L_1FBB879:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1FBB87B:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = fabs(ST(0));
    TS8((uint32_t)(ecx + 0x9u), (uint8_t)(((uint8_t)eax)));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ecx + 0x1Cu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBB8A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBB8A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(0x2055DD4u)));
    ST(1) = ST(1) + ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x204FEC8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBB8D3;
    goto L_1FBB8BE;
L_1FBB8BE:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FBB8D7;
    goto L_1FBB8CD;
L_1FBB8CD:
    TS8((uint32_t)(ecx + 0x8u), (uint8_t)((uint8_t)0x0u));
    goto L_1FBB8DB;
L_1FBB8D3:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1FBB8D7:
    TS8((uint32_t)(ecx + 0x8u), (uint8_t)((uint8_t)0x1u));
L_1FBB8DB:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBB900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBB900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBB910(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBB910:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[1].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FBB963;
    goto L_1FBB952;
L_1FBB952:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1FBB963:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x6u, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ecx + eax*8)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + eax*8 + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + eax*8 + 0x8u)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBB9A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBB9A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xB8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[5]; c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[5].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    TS32((uint32_t)(ebp + 0xFFFFFF68u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF64u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[2].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FBBA38;
    goto L_1FBBA1C;
L_1FBBA1C:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFF6Cu)));
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0xFFFFFF6Cu)) = (float)ST(0); fpop(c);
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    goto L_1FBBA3B;
L_1FBBA38:
    c->xmm[3] = c->xmm[5];
L_1FBBA3B:
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x44u)) & (uint32_t)0x800u), &f);
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_1FBBB0E;
    goto L_1FBBA6F;
L_1FBBA6F:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[5].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[5].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[5].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1FBBBCB;
L_1FBBB0E:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    esp -= 4; M32(esp) = 0x1FBBB37u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF64u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
L_1FBBBCB:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF68u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FBBBF6u; SPILL(); f_1FBFC70(c); RELOAD();
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x44u)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_1FBBCA5;
    goto L_1FBBC03;
L_1FBBC03:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1FBBD62;
L_1FBBCA5:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF64u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    esp -= 4; M32(esp) = 0x1FBBCD4u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
L_1FBBD62:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF68u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x50u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FBBD8Du; SPILL(); f_1FBFC70(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FBBD99u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FBBDB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBDB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    fpush(c, (double)MF32((uint32_t)(ecx + 0x64u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    MF32((uint32_t)(eax + 0x44u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    fpush(c, (double)MF32((uint32_t)(ecx + 0x60u)));
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    MF32((uint32_t)(eax + 0x40u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)(edx);
    edi = (uint32_t)(eax);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(edx + 0x30u)));
    MF32((uint32_t)(eax + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x34u)));
    MF32((uint32_t)(eax + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edx + 0x38u)));
    MF32((uint32_t)(eax + 0x38u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBBDF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBDF0:
    eax = (uint32_t)((uint32_t)0x440u);
    esp += 4; SPILL(); return;
}

void f_1FBBE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBE00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(eax + 0x44u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x64u)) = (float)ST(0); fpop(c);
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    fpush(c, (double)MF32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(ecx + 0x60u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBBE40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBE40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x195u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FBBE5Eu; SPILL(); f_1FBE5C0(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2061AE0u));
    esp -= 4; M32(esp) = 0x1FBBE77u; SPILL(); f_1FBBE00(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBBE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBE80:
    eax = (uint32_t)((uint32_t)0x2061B00u);
    esp += 4; SPILL(); return;
}

void f_1FBBE90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBE90:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_1FBBEA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBEA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FBBEABu; SPILL(); f_1FBE630(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FBBECC;
    goto L_1FBBEB1;
L_1FBBEB1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FBBECC;
    goto L_1FBBEB5;
L_1FBBEB5:
    eax = (uint32_t)(TL32((uint32_t)(0x204D1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FBBECCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FBBECC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBBEE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBEE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x440u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x195u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FBBF03u; SPILL(); f_1FBE5F0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2061AE0u));
    esp -= 4; M32(esp) = 0x1FBBF14u; SPILL(); f_1FBBE00(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBBF20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBF20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    { SPILL(); f_1FBBE00(c); return; }
}

void f_1FBBF30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBBF30:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x88u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ebp + 0xFFFFFF80u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)((uint32_t)(eax + 0x420u));
    TS32((uint32_t)(ebp + 0xFFFFFF88u), (uint32_t)(ecx));
    M32((uint32_t)(eax + 0x3Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x38u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x48u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x44u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x40u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF84u), (uint32_t)(esi));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(ebp + 0xFFFFFF78u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
L_1FBBFB3:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0xD4u));
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xD0u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xC4u));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xD8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xC0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xC8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + edi*4 + 0x30u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)), &f)));
    M32((uint32_t)(eax + edi*4 + 0x30u)) = c->xmm[0].u[0];
    if (!f.sf) goto L_1FBBFB3;
    goto L_1FBC02D;
L_1FBC02D:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x42Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x430u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    esi = (uint32_t)((uint32_t)(eax + 0x42Cu));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFF7Cu), (uint32_t)(esi));
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    goto L_1FBC060;
L_1FBC060:
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0xD4u));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xD0u));
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xC4u));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xD8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(edx + 0xC0u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0xC8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + esi*4 + 0x30u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x30u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF8Cu), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFF8Cu)), &f)));
    M32((uint32_t)(eax + esi*4 + 0x30u)) = c->xmm[0].u[0];
    if (!f.sf) goto L_1FBC060;
    goto L_1FBC0DA;
L_1FBC0DA:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF80u)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x14u));
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    TS32((uint32_t)(ebp + 0xFFFFFF90u), (uint32_t)(ecx));
    esi = (uint32_t)(sub32(esi, eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFF94u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)((uint32_t)0x8u));
    edx = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)((uint32_t)(eax + 0x20u));
    edi = (uint32_t)(sub32(edi, eax, &f));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FBC120:
    c->xmm[2].u[0] = M32((uint32_t)(eax + edx*4 + 0x30u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(esi + ecx)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + edx*4 + 0x2Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(edi + ecx)) = c->xmm[2].u[0];
    edx = (uint32_t)(sub32(edx, (uint32_t)0x2u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(edx & edx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FBC120;
    goto L_1FBC160;
L_1FBC160:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    TS32((uint32_t)(ebp + 0xFFFFFFC0u), (uint32_t)(ecx));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x350u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFC4u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)((uint32_t)0x8u));
    esp -= 4; M32(esp) = 0x1FBC187u; SPILL(); f_1FBF030(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF84u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF78u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBC1A3u; SPILL(); f_1FBEB20(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF88u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBC1BCu; SPILL(); f_1FBEB20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FBC1C8u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBC1E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBC1E0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    edx = (uint32_t)((uint32_t)(ecx + 0x80u));
    TS32((uint32_t)(ecx + 0x404u), (uint32_t)(edx));
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    TS32((uint32_t)(ecx + 0x3F8u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ecx + 0x200u));
    TS32((uint32_t)(ecx + 0x400u), (uint32_t)(edx));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ecx + 0xE0u));
    TS32((uint32_t)(ecx + 0x3F4u), (uint32_t)(eax));
    TS32((uint32_t)(ecx + 0x408u), (uint32_t)(edx));
    TS32((uint32_t)(ecx + 0x40Cu), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x32Cu)));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)TL32((uint32_t)(ecx + 0x324u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1FBC28F;
    goto L_1FBC230;
L_1FBC230:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FBC277;
    goto L_1FBC239;
L_1FBC239:
    esp = (uint32_t)((uint32_t)(esp));
L_1FBC240:
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x320u)));
    M32((uint32_t)(esi + eax*4)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x320u)));
    M32((uint32_t)(esi + eax*4 + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x320u)));
    M32((uint32_t)(esi + eax*4 + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x320u)));
    M32((uint32_t)(esi + eax*4 + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_1FBC240;
    goto L_1FBC277;
L_1FBC277:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1FBC28F;
    goto L_1FBC27C;
L_1FBC27C:
    esp = (uint32_t)((uint32_t)(esp));
L_1FBC280:
    eax = (uint32_t)(dec32(eax, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x320u)));
    M32((uint32_t)(edx + eax*4 + 0x4u)) = c->xmm[0].u[0];
    if (!f.sf) goto L_1FBC280;
    goto L_1FBC28F;
L_1FBC28F:
    M32((uint32_t)(ecx + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x1Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    esp += 8; SPILL(); return;
}

void f_1FBC2C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBC2C0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1A8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) & (uint32_t)0x800u), &f);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFE90u), (uint32_t)(edi));
    TS32((uint32_t)(ebp + 0xFFFFFE94u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFE98u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE88u), (uint32_t)(edx));
    if (f.zf) goto L_1FBC3BA;
    goto L_1FBC318;
L_1FBC318:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1FBC483;
L_1FBC3BA:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    esp -= 4; M32(esp) = 0x1FBC3E3u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE94u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE88u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE90u)));
    M32((uint32_t)(ebp + 0xFFFFFFB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
L_1FBC483:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(TL32((uint32_t)(edx + 0x44u)) & (uint32_t)0x800u), &f);
    if (f.zf) goto L_1FBC516;
    goto L_1FBC49E;
L_1FBC49E:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1FBC5C7;
L_1FBC516:
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x30u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF00u));
    esp -= 4; M32(esp) = 0x1FBC542u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF00u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE94u)));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE90u)));
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF04u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF34u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF38u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1FBC5C7:
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FBC5DFu; SPILL(); f_1FBFE30(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x54u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0x58u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB0u));
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = c->xmm[3].u[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFB8u));
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFC8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFD8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFE7Cu)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FBC6AB;
    goto L_1FBC670;
L_1FBC670:
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)0x6u);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)0x8u);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)((uint32_t)(esi + 0x360u));
    TS32((uint32_t)(esi + 0x350u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x354u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x358u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x35Cu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFE94u), (uint32_t)(esi));
    goto L_1FBC6BA;
L_1FBC6AB:
    TS32((uint32_t)(ebp + 0xFFFFFE94u), (uint32_t)((uint32_t)0x0u));
    eax = (uint32_t)((uint32_t)0x6u);
L_1FBC6BA:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE94u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x30u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FBC6CBu; SPILL(); f_1FBC1E0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE98u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFE78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFE7Cu)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE88u)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFE80u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + 0x98u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFE80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[5];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax + 0x90u));
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x94u));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(eax + 0x90u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x98u));
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(eax + 0x94u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0xE0u));
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = c->xmm[1].u[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFE70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x200u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5] = c->xmm[4];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFE98u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFE8Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[5].u[0];
    c->xmm[5].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x118u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x110u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x114u)) = c->xmm[5].u[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(eax + esi + 0x110u));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0xFFFFFE9Cu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[3].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFE98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFE70u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x238u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x230u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x234u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + esi + 0x240u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + esi + 0x244u)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFE68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x230u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(ebp + 0xFFFFFE9Cu)) = c->xmm[6].u[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(eax + 0x18u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFE98u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[5].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x144u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x140u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x148u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFE5Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x140u));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[3].u[0];
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[2] = c->xmm[3];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x14u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[5].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFE68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x264u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x260u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x268u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + esi + 0x274u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + esi + 0x278u)) = c->xmm[0].u[0];
    eax = (uint32_t)((uint32_t)(eax + esi + 0x260u));
    c->xmm[5] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[4].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2] = c->xmm[4];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x178u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x174u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x170u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x170u));
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x298u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x294u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x290u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x290u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x3u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    eax = (uint32_t)((uint32_t)(eax + esi + 0x1A0u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x2C8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x2C4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x2C0u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x2C0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x60u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[4].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x1D8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x1D4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x1D0u)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x1E0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x1E4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + esi + 0x1E8u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + esi + 0x1E4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + esi + 0x1E0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x1D0u));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[4].f[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[3].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[6].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] + c->xmm[4].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[7].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x408u)));
    M32((uint32_t)(eax + esi + 0x2F8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x2F4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + esi + 0x2F0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + esi + 0x300u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(eax + esi + 0x2F0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[5].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x5u, &f));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x40Cu), (uint32_t)(add32(TL32((uint32_t)(esi + 0x40Cu)), (uint32_t)0x6u, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    TS32((uint32_t)(esi + 0x408u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x408u)), (uint32_t)0x120u, &f)));
    eax = (uint32_t)((uint32_t)(esi + 0x3F0u));
    edx = (uint32_t)((uint32_t)(esi + 0x3FCu));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(edx), (uint32_t)(ecx));
    ecx = (uint32_t)((uint32_t)(esi + 0x320u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFE8Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE98u), (uint32_t)(edx));
    esp -= 4; M32(esp) = 0x1FBD33Du; SPILL(); f_1FBE650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE98u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE88u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    esp -= 4; M32(esp) = 0x1FBD36Du; SPILL(); f_1FBE650(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE94u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ebp + 0xFFFFFE78u));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0xFFFFFE7Cu));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(ebp + 0xFFFFFE80u));
    TS32((uint32_t)(ebp + 0xFFFFFED4u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(ebp + 0xFFFFFED8u), (uint32_t)((uint32_t)0x8u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(edx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4] = c->xmm[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax)) = c->xmm[4].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF84u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF80u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF88u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edx + 0x4u));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF70u));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF78u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx + 0x4u));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x10u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFF54u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF74u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF70u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFF78u));
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx + 0x4u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[3].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE90u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D598u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x10u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x14u));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE94u), (uint32_t)(edx));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    TS32((uint32_t)(ebp + 0xFFFFFE90u), (uint32_t)((uint32_t)0x5u));
    eax = (uint32_t)((uint32_t)(ecx + 0x20u));
    edx = (uint32_t)(sub32(edx, ecx, &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE90u)));
    goto L_1FBD510;
L_1FBD510:
    c->xmm[2].u[0] = M32((uint32_t)(esi + ecx*4)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE94u)));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx + eax)) = c->xmm[2].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE90u)));
    c->xmm[2].u[0] = M32((uint32_t)(esi + ecx*4 + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3] = c->xmm[1];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[3].f[0];
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(edx + eax)) = c->xmm[2].u[0];
    eax = (uint32_t)(sub32(eax, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE90u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FBD510;
    goto L_1FBD561;
L_1FBD561:
    fpush(c, 0.0);
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBD573u; SPILL(); f_1FBF1A0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEA0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFEA4u), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(ebp + 0xFFFFFEA8u), (uint32_t)((uint32_t)0x8u));
    esp -= 4; M32(esp) = 0x1FBD5A7u; SPILL(); f_1FBF030(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x94u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBD5C3u; SPILL(); f_1FBEB20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE98u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE88u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBD5E2u; SPILL(); f_1FBEB20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)((uint32_t)0x440u);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FBD5F3u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBD600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBD600:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x258u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    edx = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)(ecx));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFE18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    c->xmm[4].u[0] = M32((uint32_t)(0x204D5A4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)(eax);
    edi = (uint32_t)(edx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x30u)));
    MF32((uint32_t)(edx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x34u)));
    MF32((uint32_t)(edx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x38u)));
    MF32((uint32_t)(edx + 0x38u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)((uint32_t)(edx + 0x30u));
    TS32((uint32_t)(ebp + 0xFFFFFE10u), (uint32_t)(ecx));
    edi = (uint32_t)((uint32_t)(edx + 0x40u));
    TS32((uint32_t)(ebp + 0xFFFFFE0Cu), (uint32_t)(edi));
    esi = (uint32_t)((uint32_t)(eax + 0x40u));
    ecx = (uint32_t)((uint32_t)0xCu);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    fpush(c, (double)MF32((uint32_t)(eax + 0x70u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE04u), (uint32_t)(edx));
    MF32((uint32_t)(ecx + 0x30u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x74u)));
    MF32((uint32_t)(ecx + 0x34u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x78u)));
    MF32((uint32_t)(ecx + 0x38u)) = (float)ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xA8u)));
    TS8((uint32_t)(edx + 0xD3u), (uint8_t)(((uint8_t)ecx)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x205D6F8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[6].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FBD6E7;
    goto L_1FBD6E2;
L_1FBD6E2:
    edi = (uint32_t)((uint32_t)0x1u);
L_1FBD6E7:
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[5].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FBD716;
    goto L_1FBD715;
L_1FBD715:
    edi = (uint32_t)(inc32(edi, &f));
L_1FBD716:
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x9Cu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[0].f[0];
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[4].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FBD745;
    goto L_1FBD744;
L_1FBD744:
    edi = (uint32_t)(inc32(edi, &f));
L_1FBD745:
    fpush(c, MF64((uint32_t)(0x2061B28u)));
    c->xmm[3].u[0] = M32((uint32_t)(0x204FEC8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = fabs(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFE14u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(edx + 0x80u));
    fpush(c, (double)MF32((uint32_t)(0x204FEC8u)));
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFE14u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    fpush(c, MF64((uint32_t)(0x2061B20u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE08u), (uint32_t)(esi));
L_1FBD780:
    { float a_ = c->xmm[4].f[0], b_ = c->xmm[3].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    TS8((uint32_t)(edx + ecx + 0xD0u), (uint8_t)(((uint8_t)ecx)));
    if ((!f.cf && !f.zf)) goto L_1FBD799;
    goto L_1FBD78C;
L_1FBD78C:
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(2); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBD799;
    goto L_1FBD794;
L_1FBD794:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    goto L_1FBD79C;
L_1FBD799:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x1u));
L_1FBD79C:
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(inc32(ecx, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FBD780;
    goto L_1FBD7AF;
L_1FBD7AF:
    ST(0) = ST(0); fpop(c);
    (void)sub32(edi, (uint32_t)0x3u, &f);
    if ((!f.cf && !f.zf)) goto L_1FBE585;
    goto L_1FBD7BA;
L_1FBD7BA:
    { jt_ = TL32((uint32_t)(edi*4 + 0x1FBE5A4u)); goto L_dispatch; }
L_1FBD7C1:
    fpush(c, MF64((uint32_t)(0x2061B18u)));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBD7E4;
    goto L_1FBD7CD;
L_1FBD7CD:
    fpush(c, MF64((uint32_t)(0x2061B10u)));
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FBD7E6;
    goto L_1FBD7DB;
L_1FBD7DB:
    TS8((uint32_t)(edx + 0x98u), (uint8_t)((uint8_t)0x0u));
    goto L_1FBD7ED;
L_1FBD7E4:
    ST(0) = ST(0); fpop(c);
L_1FBD7E6:
    TS8((uint32_t)(edx + 0x98u), (uint8_t)((uint8_t)0x1u));
L_1FBD7ED:
    c->xmm[0].u[0] = M32((uint32_t)(0x2061B0Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0x9Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x2050884u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(edx + 0xA0u)) = c->xmm[0].u[0];
    goto L_1FBE587;
L_1FBD812:
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    ST(0) = ST(0); fpop(c);
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    if ((f.cf || f.zf)) goto L_1FBD82D;
    goto L_1FBD823;
L_1FBD823:
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)((uint32_t)0x0u));
L_1FBD82D:
    { float a_ = c->xmm[5].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FBD83C;
    goto L_1FBD832;
L_1FBD832:
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)((uint32_t)0x1u));
L_1FBD83C:
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FBD84B;
    goto L_1FBD841;
L_1FBD841:
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)((uint32_t)0x2u));
L_1FBD84B:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFFE4u)));
    esi = (uint32_t)(edx);
    ecx = (uint32_t)((uint32_t)0xCu);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    ecx = (uint32_t)((uint32_t)0xCu);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBD884u; SPILL(); f_1FC02B0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    (void)sub32(edx, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1FBD9E5;
    goto L_1FBD893;
L_1FBD893:
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)((uint32_t)0x0u));
L_1FBD89D:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFE18u), (uint32_t)(ecx));
L_1FBD8A6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE04u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF0u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(0x2055DD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF8u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFFB0u));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE18u)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF0u)));
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF4u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF8u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFFB0u));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(edx);
    MF32((uint32_t)(ecx + 0x58u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, eax, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF0u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF4u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF8u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFFB0u));
    MF32((uint32_t)(ecx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    MF32((uint32_t)(ecx + 0x68u)) = (float)ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FBD983;
    goto L_1FBD970;
L_1FBD970:
    c->xmm[2].u[0] = M32((uint32_t)(0x2050758u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    { float a_ = c->xmm[2].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FBD983;
    goto L_1FBD97D;
L_1FBD97D:
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)) = c->xmm[1].u[0];
L_1FBD983:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x2055C48u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D5A4u));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE14u)));
    M32((uint32_t)(ebp + 0xFFFFFE08u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(0x2055DD4u)));
    ST(1) = ST(1) + ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x204FEC8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBDA05;
    goto L_1FBD9CA;
L_1FBD9CA:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE08u)));
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FBDA09;
    goto L_1FBD9DC;
L_1FBD9DC:
    TS8((uint32_t)(ecx + 0x98u), (uint8_t)((uint8_t)0x0u));
    goto L_1FBDA10;
L_1FBD9E5:
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_1FBD89D;
    goto L_1FBD9F6;
L_1FBD9F6:
    TS32((uint32_t)(ebp + 0xFFFFFE18u), (uint32_t)((uint32_t)0x2u));
    goto L_1FBD8A6;
L_1FBDA05:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1FBDA09:
    TS8((uint32_t)(ecx + 0x98u), (uint8_t)((uint8_t)0x1u));
L_1FBDA10:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFE1Cu)));
    M32((uint32_t)(ecx + 0x9Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0xA0u)) = c->xmm[0].u[0];
    TS8((uint32_t)(ecx + 0xD1u), (uint8_t)(((uint8_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFE18u)));
    TS8((uint32_t)(ecx + 0xD0u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0xD2u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_1FBE58C;
L_1FBDA45:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE18u)));
    ST(0) = ST(0); fpop(c);
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) & (uint32_t)0x800u), &f);
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = c->xmm[1].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)((uint32_t)0x0u));
    if (f.zf) goto L_1FBDB3D;
    goto L_1FBDA74;
L_1FBDA74:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1FBDC0F;
L_1FBDB3D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0x1FBDB60u; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF40u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = c->xmm[0].u[0];
L_1FBDC0F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x44u)) & (uint32_t)0x800u), &f);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[1].u[0];
    if (f.zf) goto L_1FBDCFB;
    goto L_1FBDC3A;
L_1FBDC3A:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x70u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x64u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x74u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x84u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x68u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[1].u[0];
    goto L_1FBDDCD;
L_1FBDCFB:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    esi = (uint32_t)(add32(esi, (uint32_t)0x60u, &f));
    ecx = (uint32_t)((uint32_t)0x10u);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA0u));
    esp -= 4; M32(esp) = 0x1FBDD1Eu; SPILL(); f_1FEDA40(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF64u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF68u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFF70u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF6Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = c->xmm[0].u[0];
L_1FBDDCD:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDE0u));
    esp -= 4; M32(esp) = 0x1FBDDE6u; SPILL(); f_1FBFB30(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE04u)));
    edx = (uint32_t)((uint32_t)(edi + 0x70u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDF0u));
    esp -= 4; M32(esp) = 0x1FBDE02u; SPILL(); f_1FBFB30(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + 0x90u));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x94u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDE8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFDE0u)) = c->xmm[3].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x94u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x98u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] - MF32((uint32_t)(eax + 0x90u));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDF4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFDF0u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFDF8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFE18u), (uint32_t)((uint32_t)0x0u));
L_1FBDEC4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF20u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDD0u));
    esp -= 4; M32(esp) = 0x1FBDED7u; SPILL(); f_1FBFBD0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(edi + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF60u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    esp -= 4; M32(esp) = 0x1FBDEEDu; SPILL(); f_1FBFBD0(c); RELOAD();
    eax = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEC0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    TS32((uint32_t)(ebp + 0xFFFFFEB0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFEB4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEB8u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEBCu), (uint32_t)((uint32_t)0x4u));
    esp -= 4; M32(esp) = 0x1FBDF20u; SPILL(); f_1FB1C10(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEE8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + eax + 0xFFFFFE58u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + eax + 0xFFFFFE54u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + eax + 0xFFFFFE50u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + eax + 0xFFFFFE68u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + eax + 0xFFFFFE64u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + eax + 0xFFFFFE60u)) = c->xmm[3].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x78u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFE50u));
    c->xmm[7] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[5] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x88u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x60u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ecx + 0x70u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(ecx + 0x80u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(eax + 0x18u));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[6].u[0];
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEECu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEE8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x94u)));
    eax = (uint32_t)((uint32_t)(ebp + eax + 0xFFFFFE80u));
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(eax + 0x14u)) = c->xmm[4].u[0];
    c->xmm[2] = c->xmm[4];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x74u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x78u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x84u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x88u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(edx + 0x70u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x60u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[5].u[0];
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEECu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEECu)));
    TS32((uint32_t)(ebp + 0xFFFFFEE8u), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFEE8u)), (uint32_t)0x30u, &f)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEECu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEDCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBE131u; SPILL(); f_1FBE650(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEECu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE20u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEDCu), (uint32_t)(eax));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBE163u; SPILL(); f_1FBE650(c); RELOAD();
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE4u));
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDD0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFDE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebp + 0xFFFFFDF0u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[7] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDD4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDD8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    c->xmm[0] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDE8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDF8u));
    M32((uint32_t)(ebp + 0xFFFFFDB8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFDC8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    c->xmm[3] = c->xmm[5];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDF8u));
    c->xmm[7] = c->xmm[4];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDC8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x94u)));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDC4u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFDF4u));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB0u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFDB8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x94u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edx));
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + c->xmm[4].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + 0xFFFFFE14u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FBE2A6;
    goto L_1FBE292;
L_1FBE292:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE18u)));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFE00u), (uint32_t)(edx));
L_1FBE2A6:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE18u)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE18u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FBDEC4;
    goto L_1FBE2BF;
L_1FBE2BF:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1FBE44F;
    goto L_1FBE2CE;
L_1FBE2CE:
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)((uint32_t)0x0u));
L_1FBE2D8:
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFE18u), (uint32_t)(eax));
L_1FBE2DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FBE300;
    goto L_1FBE2F2;
L_1FBE2F2:
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFE18u), (uint32_t)(ecx));
    eax = (uint32_t)(ecx);
L_1FBE300:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE04u)));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*4 + 0xFFFFFFE4u)));
    ecx = (uint32_t)((uint32_t)0xCu);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    ecx = (uint32_t)((uint32_t)0xCu);
    edi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF0u));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBE337u; SPILL(); f_1FC02B0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE04u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE00u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE0Cu)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF0u)));
    MF32((uint32_t)(ecx)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF4u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF8u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFFB0u));
    MF32((uint32_t)(ecx + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(esi)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(esi + 0x4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF0u)));
    MF32((uint32_t)(ecx + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF4u)));
    MF32((uint32_t)(ecx + 0x14u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF8u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFFB0u));
    MF32((uint32_t)(ecx + 0x18u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx + 0x50u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x54u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE18u)));
    MF32((uint32_t)(ecx + 0x58u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, eax, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF0u)));
    MF32((uint32_t)(ecx + 0x20u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF4u)));
    MF32((uint32_t)(ecx + 0x24u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(ebp + eax*8 + 0xFFFFFEF8u)));
    eax = (uint32_t)((uint32_t)(ebp + eax*8 + 0xFFFFFFB0u));
    MF32((uint32_t)(ecx + 0x28u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax)));
    MF32((uint32_t)(ecx + 0x60u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x4u)));
    MF32((uint32_t)(ecx + 0x64u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    MF32((uint32_t)(ecx + 0x68u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(eax + edx*8 + 0x88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    fpush(c, (double)MF32((uint32_t)(eax + edx*8 + 0x8Cu)));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x204E0B0u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = -ST(0);
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = c->xmm[0].u[0];
    MF32((uint32_t)(ebp + 0xFFFFFE14u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(0x2055DD4u)));
    ST(1) = ST(1) + ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x204FEC8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBE470;
    goto L_1FBE436;
L_1FBE436:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE10u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBE470;
    goto L_1FBE444;
L_1FBE444:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE08u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    goto L_1FBE479;
L_1FBE44F:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFE1Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FBE2D8;
    goto L_1FBE460;
L_1FBE460:
    eax = (uint32_t)((uint32_t)0x2u);
    TS32((uint32_t)(ebp + 0xFFFFFE18u), (uint32_t)(eax));
    goto L_1FBE2DF;
L_1FBE470:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE08u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
L_1FBE479:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE18u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + eax*4 + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(0x2055C48u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x204D5A4u));
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE10u)));
    M32((uint32_t)(ebp + 0xFFFFFE14u)) = c->xmm[0].u[0];
    ST(0) = ST(0) + ST(2);
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBE4DF;
    goto L_1FBE4C8;
L_1FBE4C8:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE14u)));
    ST(0) = ST(0) - ST(2);
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBE4DF;
    goto L_1FBE4D6;
L_1FBE4D6:
    TS8((uint32_t)(ecx + 0x98u), (uint8_t)((uint8_t)0x0u));
    goto L_1FBE4E6;
L_1FBE4DF:
    TS8((uint32_t)(ecx + 0x98u), (uint8_t)((uint8_t)0x1u));
L_1FBE4E6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFE1Cu)));
    M32((uint32_t)(ecx + 0x9Cu)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0xA0u)) = c->xmm[0].u[0];
    fpush(c, (double)MF32((uint32_t)(eax + esi*8 + 0x88u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + esi*8 + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    MF32((uint32_t)(ebp + 0xFFFFFE14u)) = (float)ST(0);
    ST(0) = ST(0) + ST(2);
    M32((uint32_t)(ebp + 0xFFFFFE10u)) = c->xmm[0].u[0];
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    if ((!f.cf && !f.zf)) goto L_1FBE540;
    goto L_1FBE525;
L_1FBE525:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFE10u)));
    ST(2) = ST(0) - ST(2); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = fabs(ST(0));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((!f.cf && !f.zf)) goto L_1FBE544;
    goto L_1FBE537;
L_1FBE537:
    TS8((uint32_t)(ecx + 0xB0u), (uint8_t)((uint8_t)0x0u));
    goto L_1FBE54B;
L_1FBE540:
    ST(1) = ST(0); fpop(c);
    ST(0) = ST(0); fpop(c);
L_1FBE544:
    TS8((uint32_t)(ecx + 0xB0u), (uint8_t)((uint8_t)0x1u));
L_1FBE54B:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFE14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFE1Cu)));
    M32((uint32_t)(ecx + 0xB4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0xB8u)) = c->xmm[0].u[0];
    TS8((uint32_t)(ecx + 0xD0u), (uint8_t)(((uint8_t)edx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFE18u)));
    TS8((uint32_t)(ecx + 0xD2u), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(ecx + 0xD1u), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(logic32(0, &f));
    goto L_1FBE58C;
L_1FBE585:
    ST(0) = ST(0); fpop(c);
L_1FBE587:
    eax = (uint32_t)((uint32_t)0x1u);
L_1FBE58C:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FBE598u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x1FBD600u: goto L_1FBD600; case 0x1FBD6E2u: goto L_1FBD6E2; case 0x1FBD6E7u: goto L_1FBD6E7; case 0x1FBD715u: goto L_1FBD715; case 0x1FBD716u: goto L_1FBD716; case 0x1FBD744u: goto L_1FBD744; case 0x1FBD745u: goto L_1FBD745; case 0x1FBD780u: goto L_1FBD780; case 0x1FBD78Cu: goto L_1FBD78C; case 0x1FBD794u: goto L_1FBD794; case 0x1FBD799u: goto L_1FBD799; case 0x1FBD79Cu: goto L_1FBD79C; case 0x1FBD7AFu: goto L_1FBD7AF; case 0x1FBD7BAu: goto L_1FBD7BA; case 0x1FBD7C1u: goto L_1FBD7C1; case 0x1FBD7CDu: goto L_1FBD7CD; case 0x1FBD7DBu: goto L_1FBD7DB; case 0x1FBD7E4u: goto L_1FBD7E4; case 0x1FBD7E6u: goto L_1FBD7E6; case 0x1FBD7EDu: goto L_1FBD7ED; case 0x1FBD812u: goto L_1FBD812; case 0x1FBD823u: goto L_1FBD823; case 0x1FBD82Du: goto L_1FBD82D; case 0x1FBD832u: goto L_1FBD832; case 0x1FBD83Cu: goto L_1FBD83C; case 0x1FBD841u: goto L_1FBD841; case 0x1FBD84Bu: goto L_1FBD84B; case 0x1FBD893u: goto L_1FBD893; case 0x1FBD89Du: goto L_1FBD89D; case 0x1FBD8A6u: goto L_1FBD8A6; case 0x1FBD970u: goto L_1FBD970; case 0x1FBD97Du: goto L_1FBD97D; case 0x1FBD983u: goto L_1FBD983; case 0x1FBD9CAu: goto L_1FBD9CA; case 0x1FBD9DCu: goto L_1FBD9DC; case 0x1FBD9E5u: goto L_1FBD9E5; case 0x1FBD9F6u: goto L_1FBD9F6; case 0x1FBDA05u: goto L_1FBDA05; case 0x1FBDA09u: goto L_1FBDA09; case 0x1FBDA10u: goto L_1FBDA10; case 0x1FBDA45u: goto L_1FBDA45; case 0x1FBDA74u: goto L_1FBDA74; case 0x1FBDB3Du: goto L_1FBDB3D; case 0x1FBDC0Fu: goto L_1FBDC0F; case 0x1FBDC3Au: goto L_1FBDC3A; case 0x1FBDCFBu: goto L_1FBDCFB; case 0x1FBDDCDu: goto L_1FBDDCD; case 0x1FBDEC4u: goto L_1FBDEC4; case 0x1FBE292u: goto L_1FBE292; case 0x1FBE2A6u: goto L_1FBE2A6; case 0x1FBE2BFu: goto L_1FBE2BF; case 0x1FBE2CEu: goto L_1FBE2CE; case 0x1FBE2D8u: goto L_1FBE2D8; case 0x1FBE2DFu: goto L_1FBE2DF; case 0x1FBE2F2u: goto L_1FBE2F2; case 0x1FBE300u: goto L_1FBE300; case 0x1FBE436u: goto L_1FBE436; case 0x1FBE444u: goto L_1FBE444; case 0x1FBE44Fu: goto L_1FBE44F; case 0x1FBE460u: goto L_1FBE460; case 0x1FBE470u: goto L_1FBE470; case 0x1FBE479u: goto L_1FBE479; case 0x1FBE4C8u: goto L_1FBE4C8; case 0x1FBE4D6u: goto L_1FBE4D6; case 0x1FBE4DFu: goto L_1FBE4DF; case 0x1FBE4E6u: goto L_1FBE4E6; case 0x1FBE525u: goto L_1FBE525; case 0x1FBE537u: goto L_1FBE537; case 0x1FBE540u: goto L_1FBE540; case 0x1FBE544u: goto L_1FBE544; case 0x1FBE54Bu: goto L_1FBE54B; case 0x1FBE585u: goto L_1FBE585; case 0x1FBE587u: goto L_1FBE587; case 0x1FBE58Cu: goto L_1FBE58C; default: SPILL(); rt_call(c, jt_); return; }
}

void f_1FBE5C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBE5C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2061828u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_1FBE5F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBE5F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FBE609u; SPILL(); f_1FBE5C0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206182Cu));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1FBE61Fu; SPILL(); f_1FAF1F0(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1FBE630(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBE630:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x206182Cu));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FBE646;
    goto L_1FBE640;
L_1FBE640:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBE646u; SPILL(); f_1FAFAE0(c); RELOAD();
L_1FBE646:
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x2061828u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FBE650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBE650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    edx = (uint32_t)(eax);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)edx), (uint8_t)0x3u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) | ((uint8_t)eax)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1FBEB14;
    goto L_1FBE66C;
L_1FBE66C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    edi = (uint32_t)((uint32_t)(eax + 0x18u));
    goto L_1FBE693;
L_1FBE690:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FBE693:
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(edi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(edi + 0xFFFFFFECu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx + 0xD4u));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ecx + 0x30u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0xC8u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x38u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0xD0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0xD8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(edi + 0xFFFFFFF0u));
    M32((uint32_t)(esi)) = c->xmm[3].u[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[4].u[0];
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[5].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + eax*4));
    M32((uint32_t)(ebx + eax*4)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FBEA8B;
    goto L_1FBE745;
L_1FBE745:
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FBE9DD;
    goto L_1FBE752;
L_1FBE752:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    ebx = (uint32_t)((uint32_t)(ecx + ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(sub32(ecx, ebx, &f));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    edi = (uint32_t)(edi);
L_1FBE770:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebx));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi + 0xFFFFFFECu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)ecx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + ecx*4));
    M32((uint32_t)(ebx + ecx*4)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x2Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x1Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFECu));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x30u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x38u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)ecx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + ecx*4));
    M32((uint32_t)(ebx + ecx*4)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x58u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFECu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x50u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)ecx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xCu)), &f));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + ecx*4));
    M32((uint32_t)(ebx + ecx*4)) = c->xmm[0].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x88u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x7Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFECu));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x78u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x80u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x98u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)ecx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + ecx*4));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xC0u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0xC0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_1FBE770;
    goto L_1FBE9DA;
L_1FBE9DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_1FBE9DD:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFECu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1FBEA8B;
    goto L_1FBE9E7;
L_1FBE9E7:
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FBE9F0:
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xFFFFFFECu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFECu));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx));
    ebx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)ebx * (int32_t)ecx; ebx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ebx = (uint32_t)(add32(ebx, M32((uint32_t)(ebp + 0xCu)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)((uint32_t)(ecx + ebx*4));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(ecx));
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0xCu)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(add32(ecx, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebx + ecx*4));
    ecx = (uint32_t)((uint32_t)(ebx + ecx*4));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFECu)), &f));
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    if (!f.sf) goto L_1FBE9F0;
    goto L_1FBEA8B;
L_1FBEA8B:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xFFFFFFF0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0xCu)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)((uint32_t)(ebx + eax*4));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    c->xmm[1].u[0] = M32((uint32_t)(ebx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(esi));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx + 0x3Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edi));
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax));
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x30u, &f));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x30u, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    (void)sub32(eax, TL32((uint32_t)(ebx)), &f);
    if ((f.sf != f.of)) goto L_1FBE690;
    goto L_1FBEB11;
L_1FBEB11:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FBEB14:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FBEB20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBEB20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL16((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x12u), &f);
    if (!f.zf) goto L_1FBEC00;
    goto L_1FBEB2E;
L_1FBEB2E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x3Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(dec32(esi, &f));
    goto L_1FBEB50;
L_1FBEB50:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ebx*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xC0u));
    M32((uint32_t)(ecx + 0xC0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xC4u));
    M32((uint32_t)(ecx + 0xC4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xC8u));
    M32((uint32_t)(ecx + 0xC8u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xD0u));
    M32((uint32_t)(ecx + 0xD0u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xD4u));
    M32((uint32_t)(ecx + 0xD4u)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + MF32((uint32_t)(ecx + 0xD8u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ecx + 0xD8u)) = c->xmm[2].u[0];
    if (!f.sf) goto L_1FBEB50;
    goto L_1FBEBFD;
L_1FBEBFD:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FBEC00:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBEC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBEC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x204D1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FBEC25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBEC30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBEC30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x204D1C4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FBEC45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FBEC50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBEC50:
    eax = (uint32_t)((uint32_t)0x1u);
    (void)logic8((uint8_t)(TL8((uint32_t)(0x208C0A0u)) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1FBEC70;
    goto L_1FBEC5D;
L_1FBEC5D:
    TS32((uint32_t)(0x208C0A0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x208C0A0u)) | eax), &f)));
    { uint32_t v_ = 0x204CE00u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBEC6Du; SPILL(); f_203540B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FBEC70:
    eax = (uint32_t)((uint32_t)0x208C09Cu);
    esp += 4; SPILL(); return;
}

void f_1FBEC80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBEC80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(TL16((uint32_t)(esi)));
    edi = (uint32_t)(add32(edi, edi, &f));
    if (!f.zf) goto L_1FBEC94;
    goto L_1FBEC8F;
L_1FBEC8F:
    edi = (uint32_t)((uint32_t)0x2u);
L_1FBEC94:
    eax = (uint32_t)(edi);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)M32((uint32_t)(ebp + 0x8u)); eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBECA2u; SPILL(); f_1FBEC50(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FBECA9u; SPILL(); f_1FBEC10(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi)));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)M32((uint32_t)(ebp + 0x8u)); ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(eax);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBECBDu; SPILL(); f_2034D00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FBECE5;
    goto L_1FBECC7;
L_1FBECC7:
    ecx = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FBECE5;
    goto L_1FBECCE;
L_1FBECCE:
    edx = (uint32_t)(TL16((uint32_t)(esi)));
    { int64_t r_ = (int64_t)(int32_t)edx * (int32_t)M32((uint32_t)(ebp + 0x8u)); edx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FBECDEu; SPILL(); f_1FBEC50(c); RELOAD();
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FBECE5u; SPILL(); f_1FBEC30(c); RELOAD();
L_1FBECE5:
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edi)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ebx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBED00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBED00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(0x204D5A0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1] = c->xmm[6];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5] = c->xmm[4];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    c->xmm[3] = c->xmm[4];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    c->xmm[0] = c->xmm[4];
    c->xmm[4] = c->xmm[6];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    c->xmm[4] = c->xmm[6];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[5];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[7].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[2].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[6].u[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[4].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[7].u[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[2].u[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[2].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[0].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[5].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[4].u[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[1].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBEE20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBEE20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(0x2081570u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FBEE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBEE30:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[1].u[0];
    M32((uint32_t)(ecx + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x38u)) = c->xmm[0].u[0];
    esp += 4; SPILL(); return;
}

void f_1FBEE80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBEE80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x204D59Cu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1FBEF29;
    goto L_1FBEEBD;
L_1FBEEBD:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFDCu)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x204D52Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x24u));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D5A4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFDCu)) = (float)ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x204D5A4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x10u));
    MF32((uint32_t)(ecx + 0xCu)) = (float)ST(0); fpop(c);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FBEF23u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FBEF29:
    ecx = (uint32_t)(logic32(0, &f));
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if ((f.cf || f.zf)) goto L_1FBEF46;
    goto L_1FBEF41;
L_1FBEF41:
    ecx = (uint32_t)((uint32_t)0x1u);
L_1FBEF46:
    edx = (uint32_t)((uint32_t)(ecx + ecx*4));
    { float a_ = c->xmm[3].f[0], b_ = MF32((uint32_t)(eax + edx*4)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FBEF54;
    goto L_1FBEF4F;
L_1FBEF4F:
    ecx = (uint32_t)((uint32_t)0x2u);
L_1FBEF54:
    edx = (uint32_t)(M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFF0u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    esi = (uint32_t)((uint32_t)(esi + esi*4));
    fpush(c, (double)MF32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)(edx + edx*4));
    ST(0) = ST(0) + (double)MF32((uint32_t)(eax + ebx*4));
    edi = (uint32_t)((uint32_t)(ecx + ecx*4));
    esi = (uint32_t)(M32((uint32_t)(ebp + edx*4 + 0xFFFFFFF0u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D5A4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ST(0) = (double)MF32((uint32_t)(eax + edi*4)) - ST(0);
    edi = (uint32_t)((uint32_t)(esi + edx*4));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edi*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)((uint32_t)(edx + esi*4));
    ST(0) = ST(0) + (double)MF32((uint32_t)(0x204D52Cu));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + ebx*4));
    edi = (uint32_t)((uint32_t)(ecx + edx*4));
    ebx = (uint32_t)((uint32_t)(edx + ecx*4));
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFDCu)) = (float)ST(0);
    ST(0) = ST(0) * (double)MF32((uint32_t)(0x204D5A4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFFDCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    MF32((uint32_t)(ebp + ecx*4 + 0xFFFFFFE0u)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + edi*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + ebx*4));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + edx*4 + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    edx = (uint32_t)((uint32_t)(ecx + esi*4));
    c->xmm[1].u[0] = M32((uint32_t)(eax + edx*4)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(esi + ecx*4));
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + ecx*4));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + esi*4 + 0xFFFFFFE0u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FBF01Bu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FBF030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBF030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FBF062;
    goto L_1FBF052;
L_1FBF052:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_1FBF055:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(edx + eax*4)) = c->xmm[0].u[0];
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_1FBF055;
    goto L_1FBF062;
L_1FBF062:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FBF18B;
    goto L_1FBF06C;
L_1FBF06C:
    esp = (uint32_t)((uint32_t)(esp));
L_1FBF070:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FBF141;
    goto L_1FBF07B;
L_1FBF07B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + edx*4));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_1FBF086:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(edi + eax*4));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)((uint32_t)(edi + eax*4 + 0x4u));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edi*4 + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edi + eax*4 + 0x8u));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edi*4 + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edi + eax*4 + 0xCu));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edi*4 + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFDu));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FBF086;
    goto L_1FBF141;
L_1FBF141:
    (void)sub32(eax, ebx, &f);
    if ((f.sf == f.of)) goto L_1FBF181;
    goto L_1FBF145;
L_1FBF145:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)((uint32_t)(edi + edx*4));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
L_1FBF150:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)(edi + eax*4));
    M32((uint32_t)(ebp + 0x10u)) = (uint32_t)(edi);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    { int64_t r_ = (int64_t)(int32_t)edi * (int32_t)edx; edi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    edi = (uint32_t)(add32(edi, eax, &f));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + edi*4)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(edi));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(edi));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    (void)sub32(eax, ebx, &f);
    if ((f.sf != f.of)) goto L_1FBF150;
    goto L_1FBF181;
L_1FBF181:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_1FBF070;
    goto L_1FBF18B;
L_1FBF18B:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FBF1A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBF1A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xDCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF28u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(ebx);
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)0x17u);
L_1FBF1E0:
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.sf) goto L_1FBF1E0;
    goto L_1FBF1EF;
L_1FBF1EF:
    c->xmm[2].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF3Cu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF60u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    esi = (uint32_t)(logic32(0, &f));
    goto L_1FBF226;
L_1FBF220:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
L_1FBF226:
    edi = (uint32_t)((uint32_t)(edx + esi*4));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(edi));
    eax = (uint32_t)(esi);
L_1FBF232:
    c->xmm[3] = c->xmm[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(edx + eax*4));
    M32((uint32_t)(edx + eax*4)) = c->xmm[3].u[0];
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1FBF232;
    goto L_1FBF245;
L_1FBF245:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1FBF250;
L_1FBF250:
    c->xmm[3].u[0] = M32((uint32_t)(ebx + eax*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + eax*4)) = c->xmm[3].u[0];
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FBF250;
    goto L_1FBF263;
L_1FBF263:
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x6u, &f);
    if ((f.sf == f.of)) goto L_1FBF2F3;
    goto L_1FBF275;
L_1FBF275:
    eax = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(eax);
L_1FBF284:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FBF2E5;
    goto L_1FBF29B;
L_1FBF29B:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ebx);
L_1FBF2A0:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FBF2A0;
    goto L_1FBF2BD;
L_1FBF2BD:
    edx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
L_1FBF2C1:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1FBF2C1;
    goto L_1FBF2DF;
L_1FBF2DF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
L_1FBF2E5:
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF38u)), &f));
    if (!f.zf) goto L_1FBF284;
    goto L_1FBF2ED;
L_1FBF2ED:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
L_1FBF2F3:
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF30u)), (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    esi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(ebx);
    (void)sub32(esi, (uint32_t)0x6u, &f);
    if ((f.sf != f.of)) goto L_1FBF220;
    goto L_1FBF30E;
L_1FBF30E:
    edi = (uint32_t)((uint32_t)0x5u);
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FBF320:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF24u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FBF3DD;
    goto L_1FBF349;
L_1FBF349:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(eax);
    goto L_1FBF360;
L_1FBF360:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + esi + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FBF3CF;
    goto L_1FBF37B;
L_1FBF37B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    ecx = (uint32_t)((uint32_t)0x5u);
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1FBF390;
L_1FBF390:
    c->xmm[2].u[0] = M32((uint32_t)(edx + eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.sf) goto L_1FBF390;
    goto L_1FBF3AB;
L_1FBF3AB:
    ecx = (uint32_t)((uint32_t)0x5u);
    eax = (uint32_t)(esi);
L_1FBF3B2:
    c->xmm[2].u[0] = M32((uint32_t)(edx + eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1FBF3B2;
    goto L_1FBF3CF;
L_1FBF3CF:
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF34u)), &f));
    if (!f.sf) goto L_1FBF360;
    goto L_1FBF3D7;
L_1FBF3D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF24u)));
L_1FBF3DD:
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF38u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFECu, &f);
    if ((f.sf == f.of)) goto L_1FBF320;
    goto L_1FBF3F7;
L_1FBF3F7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF28u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF48u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF4Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF50u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF70u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x34u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x50u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF90u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x54u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x60u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x64u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x68u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x6Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFB0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x74u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(eax + 0x80u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x90u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x94u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xA0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xA4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xA8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xACu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0xB0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0xB4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FBF5BEu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FBF5D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBF5D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xBCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    edx = (uint32_t)(eax);
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF48u)) = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ebx);
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)0x13u);
L_1FBF610:
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.sf) goto L_1FBF610;
    goto L_1FBF61F;
L_1FBF61F:
    c->xmm[2].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFF5Cu)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    esi = (uint32_t)(logic32(0, &f));
    goto L_1FBF656;
L_1FBF650:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
L_1FBF656:
    edi = (uint32_t)((uint32_t)(edx + esi*4));
    c->xmm[0] = c->xmm[2];
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(edi));
    eax = (uint32_t)(esi);
L_1FBF662:
    c->xmm[3].u[0] = M32((uint32_t)(edx + eax*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(edx + eax*4)) = c->xmm[3].u[0];
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1FBF662;
    goto L_1FBF676;
L_1FBF676:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1FBF680;
L_1FBF680:
    c->xmm[3].u[0] = M32((uint32_t)(ebx + eax*4)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebx + eax*4)) = c->xmm[3].u[0];
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FBF680;
    goto L_1FBF693;
L_1FBF693:
    edx = (uint32_t)((uint32_t)(esi + 0x1u));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_1FBF723;
    goto L_1FBF6A5;
L_1FBF6A5:
    eax = (uint32_t)((uint32_t)0x5u);
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(eax);
L_1FBF6B4:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FBF715;
    goto L_1FBF6CB;
L_1FBF6CB:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ebx);
L_1FBF6D0:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, esi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FBF6D0;
    goto L_1FBF6ED;
L_1FBF6ED:
    edx = (uint32_t)(esi);
    eax = (uint32_t)(edi);
L_1FBF6F1:
    c->xmm[3].u[0] = M32((uint32_t)(ecx + eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[4].u[0];
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(edx, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1FBF6F1;
    goto L_1FBF70F;
L_1FBF70F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
L_1FBF715:
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF58u)), &f));
    if (!f.zf) goto L_1FBF6B4;
    goto L_1FBF71D;
L_1FBF71D:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF54u)));
L_1FBF723:
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFF50u)), (uint32_t)0x20u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    esi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(ebx);
    (void)sub32(esi, (uint32_t)0x5u, &f);
    if ((f.sf != f.of)) goto L_1FBF650;
    goto L_1FBF73E;
L_1FBF73E:
    edi = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FBF750:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF50u)));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF50u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF44u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_1FBF80D;
    goto L_1FBF779;
L_1FBF779:
    eax = (uint32_t)(ebx);
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    esi = (uint32_t)((uint32_t)(ecx + 0x10u));
    M32((uint32_t)(ebp + 0xFFFFFF4Cu)) = (uint32_t)(eax);
    goto L_1FBF790;
L_1FBF790:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + esi + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FBF7FF;
    goto L_1FBF7AB;
L_1FBF7AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF4Cu)));
    ecx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(add32(eax, esi, &f));
    goto L_1FBF7C0;
L_1FBF7C0:
    c->xmm[2].u[0] = M32((uint32_t)(edx + eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.sf) goto L_1FBF7C0;
    goto L_1FBF7DB;
L_1FBF7DB:
    ecx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(esi);
L_1FBF7E2:
    c->xmm[2].u[0] = M32((uint32_t)(edx + eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    ecx = (uint32_t)(dec32(ecx, &f));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1FBF7E2;
    goto L_1FBF7FF;
L_1FBF7FF:
    M32((uint32_t)(ebp + 0xFFFFFF54u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFF54u)), &f));
    if (!f.sf) goto L_1FBF790;
    goto L_1FBF807;
L_1FBF807:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
L_1FBF80D:
    edi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF58u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFF58u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFF0u, &f);
    if ((f.sf == f.of)) goto L_1FBF750;
    goto L_1FBF827;
L_1FBF827:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF48u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF68u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF80u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF84u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x28u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF88u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x2Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x30u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x40u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x44u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x48u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFA8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    M32((uint32_t)(eax + 0x4Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x50u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x60u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x64u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x68u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x6Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x70u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x80u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x84u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x88u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x8Cu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(eax + 0x90u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FBF956u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FBF960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBF960:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)(add32(esi, esi, &f));
    c->xmm[3].u[0] = M32((uint32_t)(esi + edx + 0x4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(esi + edx + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(esi + edx)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(esi + edx));
    c->xmm[7].u[0] = M32((uint32_t)(esi + ecx + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(esi + ecx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(esi + ecx)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[6].u[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[7].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + ecx + 0x4u));
    ebx = (uint32_t)((uint32_t)(esi + ecx + 0x8u));
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[4].f[0];
    c->xmm[4] = c->xmm[6];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[2] = c->xmm[5];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[7].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[1].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] - c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[1].f[0];
    c->xmm[1] = c->xmm[2];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[7].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[6].u[0];
    c->xmm[6] = c->xmm[1];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[7].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[6].u[0];
    c->xmm[7].u[0] = M32((uint32_t)(ebp + 0xFFFFFFFCu)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[6] = c->xmm[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] - c->xmm[6].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[7].u[0];
    c->xmm[6] = c->xmm[2];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[7] = c->xmm[1];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(edi));
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ecx));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7] = c->xmm[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ecx));
    c->xmm[6].f[0] = c->xmm[6].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ecx + 0x4u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ecx + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = c->xmm[6].u[0];
    c->xmm[6].u[0] = M32((uint32_t)(edx)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[3].f[0];
    c->xmm[2] = c->xmm[4];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(edx + 0x4u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[5].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[6].u[0];
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[7].f[0];
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { double v_ = ST(0); fpush(c, v_); }
    ST(0) = ST(0) * ST(1);
    ST(1) = ST(1) * ST(0); fpop(c);
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FBFAB8;
    goto L_1FBFAAC;
L_1FBFAAC:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FBFAB8:
    c->xmm[2].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edx + 0x4u)) = c->xmm[4].u[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edx + 0x8u)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(ebp + 0xFFFFFFDCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(edi)) = c->xmm[0].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(esi + ecx)) = c->xmm[3].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    M32((uint32_t)(ebx)) = c->xmm[1].u[0];
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FBFB30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBFB30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(eax + 0x34u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(eax + 0x38u));
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + MF32((uint32_t)(eax + 0x30u));
    M32((uint32_t)(ecx)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBFBD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBFBD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBFC70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBFC70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[2].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[3].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] + c->xmm[2].f[0];
    M32((uint32_t)(ecx)) = c->xmm[5].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FBFD10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBFD10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    ST(0) = fabs(ST(0));
    fpush(c, (double)MF32((uint32_t)(0x2061B7Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FBFD61;
    goto L_1FBFD31;
L_1FBFD31:
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4] = c->xmm[1];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2] = c->xmm[3];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] - c->xmm[4].f[0];
    M32((uint32_t)(ecx)) = c->xmm[2].u[0];
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[4] = c->xmm[2];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[2].f[0];
    goto L_1FBFD8C;
L_1FBFD61:
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    c->xmm[3] = c->xmm[2];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ecx)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4] = c->xmm[3];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[3].f[0];
L_1FBFD8C:
    c->xmm[3].u[0] = M32((uint32_t)(ecx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[1].u[0];
    c->xmm[2] = c->xmm[4];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[4].u[0];
    c->xmm[4] = c->xmm[1];
    c->xmm[1] = c->xmm[3];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[3].f[0];
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    c->xmm[5] = c->xmm[4];
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[4].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FBFDDC;
    goto L_1FBFDCB;
L_1FBFDCB:
    fpush(c, (double)MF32((uint32_t)(ebp + 0x8u)));
    ST(0) = sqrt(ST(0));
    fpush(c, 1.0);
    ST(1) = ST(0) / ST(1); fpop(c);
    MF32((uint32_t)(ebp + 0x8u)) = (float)ST(0); fpop(c);
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1FBFDDC:
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ecx)) = c->xmm[3].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[4].u[0];
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FBFE00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBFE00:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[0].u[0];
    esp += 4; SPILL(); return;
}

void f_1FBFE30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FBFE30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[7].u[0];
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[4] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[7] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[4].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[2].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[4] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[7].u[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[7] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[2].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[2] = c->xmm[1];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[4] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax + 0x10u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[7].u[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[7] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x20u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[2].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[4].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FC0070(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0070:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[7].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    c->xmm[5] = c->xmm[1];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[7] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ecx + 0x8u)) = c->xmm[4].u[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    M32((uint32_t)(ecx + 0x4u)) = c->xmm[2].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[4].u[0];
    c->xmm[4].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[2] = c->xmm[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[4].u[0];
    c->xmm[4] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(eax + 0x4u));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[3].u[0];
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x18u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5] = c->xmm[1];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[7].u[0];
    c->xmm[6] = c->xmm[3];
    c->xmm[6].f[0] = c->xmm[6].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[7] = c->xmm[3];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(eax + 0x8u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    M32((uint32_t)(ecx + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[5].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] + c->xmm[6].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[0].f[0];
    M32((uint32_t)(ecx + 0x14u)) = c->xmm[2].u[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[7].f[0];
    M32((uint32_t)(ecx + 0x18u)) = c->xmm[4].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x18u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0x20u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[6].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[7].u[0] = M32((uint32_t)(eax)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0x28u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(eax + 0x28u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xCu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x20u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x24u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x24u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] * c->xmm[0].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[2].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF8u));
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[7].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[7].u[1] = c->xmm[7].u[2] = c->xmm[7].u[3] = 0;
    c->xmm[4] = c->xmm[2];
    c->xmm[2].f[0] = c->xmm[2].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFFCu));
    c->xmm[4].f[0] = c->xmm[4].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[5].u[0];
    c->xmm[5] = c->xmm[3];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[3].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * MF32((uint32_t)(ebp + 0xCu));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[4].f[0];
    c->xmm[6].f[0] = c->xmm[6].f[0] + c->xmm[7].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[5].f[0];
    M32((uint32_t)(ecx + 0x20u)) = c->xmm[6].u[0];
    M32((uint32_t)(ecx + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(ecx + 0x28u)) = c->xmm[1].u[0];
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FC02B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC02B0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x1FC02DFu; SPILL(); f_1FBFE00(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + 0x1u));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FC02EC;
    goto L_1FC02EA;
L_1FC02EA:
    eax = (uint32_t)(logic32(0, &f));
L_1FC02EC:
    ecx = (uint32_t)((uint32_t)(eax + 0x1u));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1FC02F6;
    goto L_1FC02F4;
L_1FC02F4:
    ecx = (uint32_t)(logic32(0, &f));
L_1FC02F6:
    fpush(c, (double)MF32((uint32_t)(ebx + 0xCu)));
    c->xmm[0].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double v_ = ST(0); fpush(c, v_); }
    esi = (uint32_t)((uint32_t)(eax + eax*4));
    ST(0) = cos(ST(0)); c->c2 = 0;
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = sin(ST(0)); c->c2 = 0;
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFC0u)) = (float)ST(0);
    esi = (uint32_t)((uint32_t)(ecx + ecx*4));
    MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    esi = (uint32_t)((uint32_t)(ecx + eax*4));
    eax = (uint32_t)((uint32_t)(eax + ecx*4));
    MF32((uint32_t)(ebp + esi*4 + 0xFFFFFFC0u)) = (float)ST(0);
    ecx = (uint32_t)((uint32_t)(edx + edx*4));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    ST(0) = -ST(0);
    MF32((uint32_t)(ebp + eax*4 + 0xFFFFFFC0u)) = (float)ST(0); fpop(c);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + ecx*4 + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x1FC033Fu; SPILL(); f_1FBFE30(c); RELOAD();
    ecx = (uint32_t)((uint32_t)0xCu);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FC0355u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FC0360(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0360:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    edi = (uint32_t)(dec32(edi, &f));
    if (f.sf) goto L_1FC0382;
    goto L_1FC036B;
L_1FC036B:
    goto L_1FC0370;
L_1FC0370:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC037Cu; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1FC0370;
    goto L_1FC0382;
L_1FC0382:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)((uint32_t)(esi + 0x8u));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FC03A5;
    goto L_1FC038C;
L_1FC038C:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0399;
    goto L_1FC0390;
L_1FC0390:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0396u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0399:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)edx)));
L_1FC03A5:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FC03CD;
    goto L_1FC03B2;
L_1FC03B2:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC03BF;
    goto L_1FC03B6;
L_1FC03B6:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC03BCu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC03BF:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC03CD:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)eax)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC03E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC03E0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1FC03F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC03F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x2u)), &f);
    if (!f.cf) goto L_1FC0483;
    goto L_1FC0413;
L_1FC0413:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebx + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x2061B88u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FC0477;
    goto L_1FC0446;
L_1FC0446:
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(edi + 0xCu)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FC04AB;
    goto L_1FC0451;
L_1FC0451:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFF4u)));
    (void)sub16(M16((uint32_t)(ebp + 0xFFFFFFF6u)), ((uint16_t)edx), &f);
    if (f.cf) goto L_1FC0469;
    goto L_1FC045B;
L_1FC045B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x1FC0463u; SPILL(); f_1FEBFD0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FC0469:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF6u)));
    TS32((uint32_t)(ecx + edx*4), (uint32_t)(edi));
    M16((uint32_t)(ebp + 0xFFFFFFF6u)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFF6u)), &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_1FC0477:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1FC0413;
    goto L_1FC0483;
L_1FC0483:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC048Au; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC04D0;
    goto L_1FC0491;
L_1FC0491:
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    edi = (uint32_t)(eax);
    goto L_1FC04D2;
L_1FC04AB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_1FC0568;
    goto L_1FC04B6;
L_1FC04B6:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FC0568;
    goto L_1FC04BE;
L_1FC04BE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC04C4u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FC04D0:
    edi = (uint32_t)(logic32(0, &f));
L_1FC04D2:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi)), &f);
    if (f.cf) goto L_1FC04E2;
    goto L_1FC04DB;
L_1FC04DB:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC04E2u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC04E2:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(edi));
    ebx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFF6u)));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x2u)), &f)));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (f.sf) goto L_1FC0551;
    goto L_1FC04F7;
L_1FC04F7:
    goto L_1FC0500;
L_1FC0500:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + ebx*4)));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(dec32(eax, &f));
    if (f.sf) goto L_1FC051F;
    goto L_1FC050F;
L_1FC050F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
L_1FC0515:
    (void)sub32(TL32((uint32_t)(ecx)), edi, &f);
    if (f.zf) goto L_1FC051F;
    goto L_1FC0519;
L_1FC0519:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_1FC0515;
    goto L_1FC051F;
L_1FC051F:
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    edx = (uint32_t)(((uint16_t)ecx));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)ecx)));
    (void)sub32(eax, edx, &f);
    if ((f.sf == f.of)) goto L_1FC0545;
    goto L_1FC052D;
L_1FC052D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FC0530:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1FC0530;
    goto L_1FC0545;
L_1FC0545:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC054Bu; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(dec32(ebx, &f));
    if (!f.sf) goto L_1FC0500;
    goto L_1FC0551;
L_1FC0551:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FC0568;
    goto L_1FC055B;
L_1FC055B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0568;
    goto L_1FC055F;
L_1FC055F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0565u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0568:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC0580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0580:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub16(((uint16_t)ecx), ((uint16_t)edx), &f);
    if (!f.cf) goto L_1FC05EE;
    goto L_1FC0599;
L_1FC0599:
    c->xmm[3].u[0] = M32((uint32_t)(ebx)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    c->xmm[4].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[5].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    c->xmm[6].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
L_1FC05B0:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    c->xmm[0] = c->xmm[3];
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi));
    c->xmm[1] = c->xmm[4];
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(edi + 0x4u));
    c->xmm[2] = c->xmm[5];
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edi + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[6].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FC060F;
    goto L_1FC05E2;
L_1FC05E2:
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FC05B0;
    goto L_1FC05EE;
L_1FC05EE:
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi)), &f);
    if (f.cf) goto L_1FC05FA;
    goto L_1FC05F3;
L_1FC05F3:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC05FAu; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC05FA:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x2u)), &f)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC060F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0615u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC0620(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0620:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    TS32((uint32_t)(ebp + 0xFFFFFFC8u), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[1].u[0];
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC07A9;
    goto L_1FC066B;
L_1FC066B:
    edx = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FC0680:
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(edx));
    (void)sub32(edx, eax, &f);
    if ((f.sf == f.of)) goto L_1FC0792;
    goto L_1FC068B;
L_1FC068B:
    ecx = (uint32_t)((uint32_t)(edx + 0x1u));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
L_1FC0691:
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(ecx));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1FC077E;
    goto L_1FC069C;
L_1FC069C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x1FC06BCu; SPILL(); f_1FEECE0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0762;
    goto L_1FC06C4;
L_1FC06C4:
    esi = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC0725;
    goto L_1FC06CE;
L_1FC06CE:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(0x205DE30u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    goto L_1FC06F0;
L_1FC06F0:
    ecx = (uint32_t)(TL32((uint32_t)(edx)));
    c->xmm[4].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] * c->xmm[1].f[0];
    c->xmm[5] = c->xmm[2];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(ecx));
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[5].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] * c->xmm[0].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + c->xmm[5].f[0];
    c->xmm[4].f[0] = c->xmm[4].f[0] + MF32((uint32_t)(ecx + 0xCu));
    { float a_ = c->xmm[3].f[0], b_ = c->xmm[4].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1FC0762;
    goto L_1FC071D;
L_1FC071D:
    eax = (uint32_t)(inc32(eax, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if ((f.sf != f.of)) goto L_1FC06F0;
    goto L_1FC0725;
L_1FC0725:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC072Cu; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC074C;
    goto L_1FC0733;
L_1FC0733:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    goto L_1FC074E;
L_1FC074C:
    eax = (uint32_t)(logic32(0, &f));
L_1FC074E:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFC4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC075Fu; SPILL(); f_1FC0580(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FC0762:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFCCu)));
    edx = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFCCu), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1FC069C;
    goto L_1FC0775;
L_1FC0775:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFC8u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_1FC077E:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFFFD4u), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), &f)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(ecx));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFD4u)), eax, &f);
    if ((f.sf != f.of)) goto L_1FC0691;
    goto L_1FC0792;
L_1FC0792:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFFDCu)), (uint32_t)0x4u, &f)));
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edx));
    (void)sub32(ecx, eax, &f);
    if ((f.sf != f.of)) goto L_1FC0680;
    goto L_1FC07A9;
L_1FC07A9:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x2u)), &f);
    if (!f.cf) goto L_1FC0884;
    goto L_1FC07BA;
L_1FC07BA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FC07C0:
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)sub32(edi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC0874;
    goto L_1FC07D9;
L_1FC07D9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edx));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(edx + 0x4u));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x8u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edx + 0x8u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[2].f[0];
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FC0864;
    goto L_1FC0819;
L_1FC0819:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(dec32(eax, &f));
    if (f.sf) goto L_1FC082D;
    goto L_1FC0820;
L_1FC0820:
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
L_1FC0823:
    (void)sub32(TL32((uint32_t)(ecx)), edx, &f);
    if (f.zf) goto L_1FC082D;
    goto L_1FC0827;
L_1FC0827:
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)(dec32(eax, &f));
    if (!f.sf) goto L_1FC0823;
    goto L_1FC082D;
L_1FC082D:
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(dec32(ecx, &f));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(((uint16_t)ecx));
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1FC0858;
    goto L_1FC083D;
L_1FC083D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FC0840:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + eax*4 + 0x4u)));
    ecx = (uint32_t)((uint32_t)(ecx + eax*4));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1FC0840;
    goto L_1FC0855;
L_1FC0855:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD8u)));
L_1FC0858:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC085Eu; SPILL(); f_1F7DFB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFD0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0864:
    edi = (uint32_t)(dec32(edi, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFD8u), (uint32_t)(edi));
    (void)sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if ((!f.zf && f.sf == f.of)) goto L_1FC07D9;
    goto L_1FC0871;
L_1FC0871:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_1FC0874:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(ecx));
    (void)sub32(ecx, edx, &f);
    if ((f.sf != f.of)) goto L_1FC07C0;
    goto L_1FC0884;
L_1FC0884:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FC0894u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC08A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC08A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC08C6u; SPILL(); f_1FC0620(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC08CFu; SPILL(); f_1FC2490(c); RELOAD();
    esi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFFAu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    edi = (uint32_t)(eax);
    if (f.sf) goto L_1FC08F2;
    goto L_1FC08DB;
L_1FC08DB:
    goto L_1FC08E0;
L_1FC08E0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + esi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC08ECu; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FC08E0;
    goto L_1FC08F2;
L_1FC08F2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ebp));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC0909;
    goto L_1FC08FC;
L_1FC08FC:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0909;
    goto L_1FC0900;
L_1FC0900:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0906u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0909:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC0920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0920:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1FC0940(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0940:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(ecx));
    esp += 4; SPILL(); return;
}

void f_1FC0960(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0960:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC097A;
    goto L_1FC096A;
L_1FC096A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0970u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
L_1FC097A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0983u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC0990(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0990:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FC09A5u; SPILL(); f_1FEC0D0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FC09AEu; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC09C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC09C0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    esp += 4; SPILL(); return;
}

void f_1FC09D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC09D0:
    { SPILL(); f_1FC0960(c); return; }
}

void f_1FC09E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC09E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0A0Fu; SPILL(); f_1F7DF90(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0A2Au; SPILL(); f_1F7DF90(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x20u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0A54u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0A74;
    goto L_1FC0A5B;
L_1FC0A5B:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    edi = (uint32_t)(dec32(edi, &f));
    ebx = (uint32_t)((uint32_t)(eax + 0x10u));
    edx = (uint32_t)(ebx);
    if (f.sf) goto L_1FC0A76;
    goto L_1FC0A65;
L_1FC0A65:
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1FC0A6Cu; SPILL(); f_1FC0940(c); RELOAD();
    edx = (uint32_t)(add32(edx, (uint32_t)0x20u, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1FC0A65;
    goto L_1FC0A72;
L_1FC0A72:
    goto L_1FC0A76;
L_1FC0A74:
    ebx = (uint32_t)(logic32(0, &f));
L_1FC0A76:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(ebx));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC0A92;
    goto L_1FC0A80;
L_1FC0A80:
    ecx = (uint32_t)(logic32(0, &f));
L_1FC0A82:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ecx + edx + 0x10u), (uint32_t)(esi));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_1FC0A82;
    goto L_1FC0A92;
L_1FC0A92:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1FC0AA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0AA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0AB1u; SPILL(); f_1F7DFB0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1FC0ABFu; SPILL(); f_1F7DFB0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(esi));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1FC0B07;
    goto L_1FC0ACC;
L_1FC0ACC:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFF0u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    esi = (uint32_t)(edi);
    esi = (uint32_t)(shl32(esi, (uint8_t)0x5u, &f));
    esi = (uint32_t)(add32(esi, eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    if (f.sf) goto L_1FC0AF0;
    goto L_1FC0ADF;
L_1FC0ADF:
L_1FC0AE0:
    esi = (uint32_t)(sub32(esi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC0AEAu; SPILL(); f_1FC09D0(c); RELOAD();
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1FC0AE0;
    goto L_1FC0AED;
L_1FC0AED:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FC0AF0:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0AF6u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC0B07:
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(esi));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC0B10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0B10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FC0B1Bu; SPILL(); f_1FC6D10(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FC0B2A;
    goto L_1FC0B21;
L_1FC0B21:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0B27u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0B2A:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC0B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0B40:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.sf) goto L_1FC0B6A;
    goto L_1FC0B4E;
L_1FC0B4E:
    edi = (uint32_t)(edi);
L_1FC0B50:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*8 + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0B67;
    goto L_1FC0B5E;
L_1FC0B5E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0B64u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0B67:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.sf) goto L_1FC0B50;
    goto L_1FC0B6A;
L_1FC0B6A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FC0B7A;
    goto L_1FC0B71;
L_1FC0B71:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1FC0B7Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1FC0B7A:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FC0B97;
    goto L_1FC0B87;
L_1FC0B87:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC0B8Eu; SPILL(); f_1FC81B0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0B94u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0B97:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC0BA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0BA0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x68u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1FC0BE4u; SPILL(); f_1F7DF90(c); RELOAD();
    edi = (uint32_t)(eax);
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, ecx, &f);
    if (f.zf) goto L_1FC0C02;
    goto L_1FC0BEF;
L_1FC0BEF:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC0BF8u; SPILL(); f_1FE82C0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2061B98u));
    ecx = (uint32_t)(logic32(0, &f));
    goto L_1FC0C04;
L_1FC0C02:
    edi = (uint32_t)(logic32(0, &f));
L_1FC0C04:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC0E8D;
    goto L_1FC0C12;
L_1FC0C12:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(ecx));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(ecx));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    goto L_1FC0C33;
L_1FC0C30:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
L_1FC0C33:
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0xFFFFFFFCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(edi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    esp -= 4; M32(esp) = 0x1FC0C65u; SPILL(); f_1FC6D20(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC0C71u; SPILL(); f_1FE83C0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + ecx*4 + 0xFFFFFF98u), (uint32_t)(eax));
    (void)sub32(eax, esi, &f);
    if (!f.zf) goto L_1FC0CCE;
    goto L_1FC0C7E;
L_1FC0C7E:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0C85u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1FC0C91;
    goto L_1FC0C8C;
L_1FC0C8C:
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    esi = (uint32_t)(eax);
L_1FC0C91:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + edx*4 + 0xFFFFFF98u), (uint32_t)(esi));
    M32((uint32_t)(esi)) = c->xmm[2].u[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)(ecx));
    esp -= 4; M32(esp) = 0x1FC0CC4u; SPILL(); f_1FC6D20(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0CCEu; SPILL(); f_1FE8650(c); RELOAD();
L_1FC0CCE:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFACu)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if ((f.sf != f.of)) goto L_1FC0C30;
    goto L_1FC0CE1;
L_1FC0CE1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0CF2u; SPILL(); f_1FC8090(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1FC0D04u; SPILL(); f_1F7DF90(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    TS32((uint32_t)(ecx + 0x24u), (uint32_t)(edi));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFBAu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ebp + 0xFFFFFFB8u)), &f);
    if (f.cf) goto L_1FC0D2B;
    goto L_1FC0D23;
L_1FC0D23:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    esp -= 4; M32(esp) = 0x1FC0D2Bu; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC0D2B:
    eax = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFBAu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(esi));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFBAu)));
    eax = (eax & 0xFFFF0000u) | (uint16_t)(inc16(((uint16_t)eax), &f));
    TS16((uint32_t)(ebp + 0xFFFFFFBAu), (uint16_t)(((uint16_t)eax)));
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(ebp + 0xFFFFFFB8u)), &f);
    if (f.cf) goto L_1FC0D50;
    goto L_1FC0D48;
L_1FC0D48:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    esp -= 4; M32(esp) = 0x1FC0D50u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC0D50:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFBAu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(esi));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFFB2u)));
    TS16((uint32_t)(ebp + 0xFFFFFFBAu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFBAu)), &f)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFFB0u)), &f);
    if (f.cf) goto L_1FC0D70;
    goto L_1FC0D68;
L_1FC0D68:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    esp -= 4; M32(esp) = 0x1FC0D70u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC0D70:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFB2u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(edi));
    TS16((uint32_t)(ebp + 0xFFFFFFB2u), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFFB2u)), &f)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x1FC0D86u; SPILL(); f_1FC8670(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x1FC0D92u; SPILL(); f_1FC8860(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0D9Cu; SPILL(); f_1FEC120(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0DA7u; SPILL(); f_2034C80(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x1FC0DB3u; SPILL(); f_1FC86A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    esp -= 4; M32(esp) = 0x1FC0DBBu; SPILL(); f_1FC8750(c); RELOAD();
    esi = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFBAu)));
    esi = (uint32_t)(dec32(esi, &f));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    if (f.sf) goto L_1FC0DDA;
    goto L_1FC0DC5;
L_1FC0DC5:
    ecx = (uint32_t)(TL32((uint32_t)(eax + esi*4)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FC0DD7;
    goto L_1FC0DCC;
L_1FC0DCC:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1FC0DD4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_1FC0DD7:
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FC0DC5;
    goto L_1FC0DDA;
L_1FC0DDA:
    esi = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFFB2u)));
    esi = (uint32_t)(dec32(esi, &f));
    if (f.sf) goto L_1FC0DF6;
    goto L_1FC0DE1;
L_1FC0DE1:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + esi*4)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0DEDu; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.sf) goto L_1FC0DE1;
    goto L_1FC0DF3;
L_1FC0DF3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
L_1FC0DF6:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1FC0E1B;
    goto L_1FC0E00;
L_1FC0E00:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FC0E10;
    goto L_1FC0E04;
L_1FC0E04:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0E0Au; SPILL(); f_1FEC100(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0E10:
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(ecx));
    TS16((uint32_t)(ebp + 0xFFFFFFB0u), (uint16_t)(((uint16_t)edx)));
L_1FC0E1B:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFB2u), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FC0E43;
    goto L_1FC0E28;
L_1FC0E28:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0E38;
    goto L_1FC0E2C;
L_1FC0E2C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0E32u; SPILL(); f_1FEC100(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0E38:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(eax));
    TS16((uint32_t)(ebp + 0xFFFFFFB8u), (uint16_t)(((uint16_t)edx)));
L_1FC0E43:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA8u)));
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(ebp + 0xFFFFFFBAu), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    (void)sub32(ecx, edx, &f);
    if (f.zf) goto L_1FC0E73;
    goto L_1FC0E56;
L_1FC0E56:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_1FC0E66;
    goto L_1FC0E5A;
L_1FC0E5A:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0E60u; SPILL(); f_1FEC100(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0E66:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(ebp + 0xFFFFFFB0u), (uint16_t)(((uint16_t)ecx)));
L_1FC0E73:
    edx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    TS16((uint32_t)(ebp + 0xFFFFFFB2u), (uint16_t)(((uint16_t)edx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC0E8D;
    goto L_1FC0E80;
L_1FC0E80:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0E8D;
    goto L_1FC0E84;
L_1FC0E84:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0E8Au; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0E8D:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FC0E9Bu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC0EB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0EB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FC0EED;
    goto L_1FC0EBD;
L_1FC0EBD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FC0EC1:
    (void)sub8(TL8((uint32_t)(edi + 0x21u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FC0EE5;
    goto L_1FC0EC7;
L_1FC0EC7:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x2u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi)), &f);
    if (f.cf) goto L_1FC0ED7;
    goto L_1FC0ED0;
L_1FC0ED0:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC0ED7u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC0ED7:
    edx = (uint32_t)(TL16((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x2u)), &f)));
L_1FC0EE5:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FC0EC1;
    goto L_1FC0EEC;
L_1FC0EEC:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_1FC0EED:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC0F00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0F00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC0F11;
    goto L_1FC0F0D;
L_1FC0F0D:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC0F11:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x1FC0F1Bu; SPILL(); f_1FC0BA0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1FC0F2Du; SPILL(); f_1FC0B40(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC0F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC0F40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FC0F51u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC0F6A;
    goto L_1FC0F58;
L_1FC0F58:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1F4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FC0F68u; SPILL(); f_2009870(c); RELOAD();
    goto L_1FC0F6C;
L_1FC0F6A:
    eax = (uint32_t)(logic32(0, &f));
L_1FC0F6C:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0F79u; SPILL(); f_1FC81F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FC0F94;
    goto L_1FC0F84;
L_1FC0F84:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC0F8Bu; SPILL(); f_20098A0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0F91u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC0F94:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(ebx, eax, &f);
    TS32((uint32_t)(ecx + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    if (f.zf) goto L_1FC0FAB;
    goto L_1FC0FA0;
L_1FC0FA0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC0FAB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x30u)));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1FC0FC2;
    goto L_1FC0FB4;
L_1FC0FB4:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC0FBBu; SPILL(); f_1FC6F10(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x10u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_1FC0FB4;
    goto L_1FC0FC2;
L_1FC0FC2:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x1FC0FC9u; SPILL(); f_1FC7570(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FC0FDCu; SPILL(); f_1FC0EB0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x1FC0FE4u; SPILL(); f_1FC8670(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x1FC0FF0u; SPILL(); f_1FC8860(c); RELOAD();
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC0FF8u; SPILL(); f_1FEC120(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)(eax);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x1FC1006u; SPILL(); f_1FC86A0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    esp -= 4; M32(esp) = 0x1FC100Eu; SPILL(); f_1FC8750(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)((uint32_t)(ebp));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC1025;
    goto L_1FC1018;
L_1FC1018:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1025;
    goto L_1FC101C;
L_1FC101C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1022u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC1025:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC1030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC1030:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FC103Eu; SPILL(); f_1F7DF90(c); RELOAD();
    edi = (uint32_t)(eax);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FC1058;
    goto L_1FC1047;
L_1FC1047:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC1050u; SPILL(); f_1FE82C0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x2061B98u));
    goto L_1FC105A;
L_1FC1058:
    edi = (uint32_t)(logic32(0, &f));
L_1FC105A:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FC1064u; SPILL(); f_1F7DF90(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1078;
    goto L_1FC106E;
L_1FC106E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FC1076u; SPILL(); f_1FC7ED0(c); RELOAD();
    goto L_1FC107A;
L_1FC1078:
    eax = (uint32_t)(logic32(0, &f));
L_1FC107A:
    TS32((uint32_t)(esi), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    ecx = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1FC108Cu; SPILL(); f_1FC0F40(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC10A0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC10A0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC10B1;
    goto L_1FC10AD;
L_1FC10AD:
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC10B1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    esp -= 4; M32(esp) = 0x1FC10BBu; SPILL(); f_1FC1030(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    esp -= 4; M32(esp) = 0x1FC10CDu; SPILL(); f_1FC0B40(c); RELOAD();
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC10E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC10E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FC10EBu; SPILL(); f_1FC6E10(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FC10FA;
    goto L_1FC10F1;
L_1FC10F1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC10F7u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC10FA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC1110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC1110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC1163;
    goto L_1FC111E;
L_1FC111E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    goto L_1FC1130;
L_1FC1130:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFF8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1FC115B;
    goto L_1FC113E;
L_1FC113E:
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xFFFFFFFCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(esi + 0x4u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1FC115B;
    goto L_1FC114D;
L_1FC114D:
    c->xmm[1].u[0] = M32((uint32_t)(ecx)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = MF32((uint32_t)(esi + 0x8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1FC1169;
    goto L_1FC115B;
L_1FC115B:
    edx = (uint32_t)(inc32(edx, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_1FC1130;
    goto L_1FC1163;
L_1FC1163:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC1169:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC1170(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC1170:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC11AA;
    goto L_1FC117F;
L_1FC117F:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FC1185:
    edx = (uint32_t)(TL16((uint32_t)(ecx + eax*4)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_1FC1197;
    goto L_1FC118D;
L_1FC118D:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + eax*4 + 0x2u)));
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (f.zf) goto L_1FC11B1;
    goto L_1FC1197;
L_1FC1197:
    ebx = (uint32_t)(TL16((uint32_t)(ecx + eax*4 + 0x2u)));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_1FC11A5;
    goto L_1FC11A0;
L_1FC11A0:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), edx, &f);
    if (f.zf) goto L_1FC11BF;
    goto L_1FC11A5;
L_1FC11A5:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FC1185;
    goto L_1FC11AA;
L_1FC11AA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC11B1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC11BF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC11D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC11D0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x12u)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC12CF;
    goto L_1FC1215;
L_1FC1215:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(eax));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ecx + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(ecx + 0x8u));
    c->xmm[2].u[0] = M32((uint32_t)(edx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB4u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[1].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(eax + 0x4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0x8u));
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(eax));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FC1291u; SPILL(); f_1FEC5C0(c); RELOAD();
    c->xmm[0].u[0] = M32((uint32_t)(esi)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFE0u));
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x4u));
    edi = (uint32_t)(TL16((uint32_t)(esi + 0x12u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(esi + 0x8u));
    c->xmm[0].f[0] = c->xmm[0].f[0] + c->xmm[1].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] + MF32((uint32_t)(ebp + 0xFFFFFFBCu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = c->xmm[0].u[0];
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FC1215;
    goto L_1FC12CF;
L_1FC12CF:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFBCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FC12DEu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC12F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC12F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL16((uint32_t)(ecx + 0x12u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = c->xmm[0].u[0];
    eax = (uint32_t)(logic32(0, &f));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC1349;
    goto L_1FC130A;
L_1FC130A:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
L_1FC130F:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + eax*4)));
    esi = (uint32_t)((uint32_t)(eax + 0x1u));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    eax = (uint32_t)(esi);
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)edi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(ebx + edx*4)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0x4u));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(edx + 0x8u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    ST(1) = ST(1) + ST(0); fpop(c);
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FC130F;
    goto L_1FC1347;
L_1FC1347:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FC1349:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC1350(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC1350:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x208C13Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(ebp + 0xFFFFFFB8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFFBCu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC13F1;
    goto L_1FC138D;
L_1FC138D:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(0x204D52Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(ebp + 0xFFFFFFACu), (uint32_t)(eax));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = c->xmm[0].u[0];
    TS32((uint32_t)(ebp + 0xFFFFFFB0u), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(ebp + 0xFFFFFFB4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FC13E6u; SPILL(); f_1FC0F00(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(0x208C13Cu), (uint32_t)(eax));
L_1FC13F1:
    c->xmm[2].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] - MF32((uint32_t)(edi + 0x4u));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(edi + 0x8u));
    c->xmm[5].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[5].u[1] = c->xmm[5].u[2] = c->xmm[5].u[3] = 0;
    c->xmm[5].f[0] = c->xmm[5].f[0] - MF32((uint32_t)(edi + 0x4u));
    c->xmm[6].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[6].u[1] = c->xmm[6].u[2] = c->xmm[6].u[3] = 0;
    c->xmm[6].f[0] = c->xmm[6].f[0] - MF32((uint32_t)(edi + 0x8u));
    c->xmm[0].u[0] = M32((uint32_t)(ecx)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(edi));
    c->xmm[4].u[0] = M32((uint32_t)(esi)); c->xmm[4].u[1] = c->xmm[4].u[2] = c->xmm[4].u[3] = 0;
    c->xmm[4].f[0] = c->xmm[4].f[0] - MF32((uint32_t)(edi));
    c->xmm[7] = c->xmm[1];
    c->xmm[3] = c->xmm[2];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[5].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[6].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] - c->xmm[7].f[0];
    c->xmm[7] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[5].f[0];
    c->xmm[7].f[0] = c->xmm[7].f[0] * c->xmm[6].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[7].f[0];
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[4].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[1].f[0];
    c->xmm[3].f[0] = c->xmm[3].f[0] * c->xmm[3].f[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[3].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + c->xmm[0].f[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x2061BACu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = c->xmm[1].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1FC148C;
    goto L_1FC1477;
L_1FC1477:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x1FC1485u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC148C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC149Du; SPILL(); f_1FEC120(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x208C13Cu)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    edx = (uint32_t)(shl32(edx, (uint8_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC14B5u; SPILL(); f_2034D00(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(edi + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(eax + esi)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFB8u)));
    eax = (uint32_t)(add32(eax, esi, &f));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(eax + 0x10u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFBCu)));
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x18u)) = c->xmm[1].u[0];
    fpush(c, (double)MF32((uint32_t)(ecx)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(eax + 0x20u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(eax + 0x24u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x28u)) = c->xmm[1].u[0];
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FC151Bu; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC1530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC1530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x28u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1540u; SPILL(); f_1F7DF90(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FC1554;
    goto L_1FC1549;
L_1FC1549:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FC1550u; SPILL(); f_1FC0920(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_1FC1556;
L_1FC1554:
    esi = (uint32_t)(logic32(0, &f));
L_1FC1556:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    edx = (uint32_t)((uint32_t)0x10u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC157Au; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    (void)sub32(edi, ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC15D5;
    goto L_1FC1587;
L_1FC1587:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC15A0u; SPILL(); f_1FC1110(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC15C7;
    goto L_1FC15A7;
L_1FC15A7:
    fpush(c, (double)MF32((uint32_t)(ebx)));
    c->xmm[0].u[0] = M32((uint32_t)(ebx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(esi + 0x4u)), &f));
    MF32((uint32_t)(edi)) = (float)ST(0); fpop(c);
    M32((uint32_t)(edi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(edi + 0x8u)) = c->xmm[1].u[0];
    TS32((uint32_t)(esi), (uint32_t)(inc32(TL32((uint32_t)(esi)), &f)));
L_1FC15C7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf != f.of)) goto L_1FC1587;
    goto L_1FC15D3;
L_1FC15D3:
    ebx = (uint32_t)(logic32(0, &f));
L_1FC15D5:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC15DCu; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_1FC15FD;
    goto L_1FC15E3;
L_1FC15E3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ecx + ecx));
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1FC15F8u; SPILL(); f_2009870(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    goto L_1FC1600;
L_1FC15FD:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ebx);
L_1FC1600:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    ebx = (uint32_t)(TL16((uint32_t)(edx + 0x2u)));
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(ebx);
    edx = (uint32_t)((uint32_t)0x20u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ebx));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x10u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.cf);
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1639u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1669;
    goto L_1FC1640;
L_1FC1640:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    ecx = (uint32_t)((uint32_t)(ebx + 0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0xFFFFFFF0u), (uint32_t)(ebx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    edi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.sf) goto L_1FC166B;
    goto L_1FC1655;
L_1FC1655:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC165Cu; SPILL(); f_1FC0940(c); RELOAD();
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.sf) goto L_1FC1655;
    goto L_1FC1664;
L_1FC1664:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    goto L_1FC166B;
L_1FC1669:
    eax = (uint32_t)(logic32(0, &f));
L_1FC166B:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(ebx, edx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC1791;
    goto L_1FC167E;
L_1FC167E:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
L_1FC1681:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x12u)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(edi + ebx + 0x14u), (uint32_t)(ecx));
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC177E;
    goto L_1FC16A8;
L_1FC16A8:
    goto L_1FC16B3;
L_1FC16B0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_1FC16B3:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + edi*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC16C6u; SPILL(); f_1FC1110(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x1u));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if (!f.zf) goto L_1FC16DE;
    goto L_1FC16DA;
L_1FC16DA:
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    goto L_1FC16E2;
L_1FC16DE:
    edi = (uint32_t)(TL32((uint32_t)(ebx + edi*4 + 0x4u)));
L_1FC16E2:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC16EFu; SPILL(); f_1FC1110(c); RELOAD();
    ebx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub16(((uint16_t)ebx), ((uint16_t)eax), &f);
    if (!f.cf) goto L_1FC1707;
    goto L_1FC16FD;
L_1FC16FD:
    M16((uint32_t)(ebp + 0x8u)) = (uint16_t)(((uint16_t)eax));
    M16((uint32_t)(ebp + 0xAu)) = (uint16_t)(((uint16_t)ebx));
    goto L_1FC170F;
L_1FC1707:
    M16((uint32_t)(ebp + 0x8u)) = (uint16_t)(((uint16_t)ebx));
    M16((uint32_t)(ebp + 0xAu)) = (uint16_t)(((uint16_t)eax));
L_1FC170F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC171Du; SPILL(); f_2009900(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC176F;
    goto L_1FC1721;
L_1FC1721:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC172Eu; SPILL(); f_20099C0(c); RELOAD();
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1737u; SPILL(); f_1FEC0D0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFECu)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(edi + 0x2u), (uint16_t)(((uint16_t)ebx)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFDAu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub16(((uint16_t)ecx), M16((uint32_t)(ebp + 0xFFFFFFD8u)), &f);
    if (f.cf) goto L_1FC1759;
    goto L_1FC1751;
L_1FC1751:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    esp -= 4; M32(esp) = 0x1FC1759u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC1759:
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFDAu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(edi));
    eax = (uint32_t)((uint32_t)0x1u);
    M16((uint32_t)(ebp + 0xFFFFFFDAu)) = (uint16_t)(add16(M16((uint32_t)(ebp + 0xFFFFFFDAu)), ((uint16_t)eax), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x8u)), eax, &f)));
L_1FC176F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(edi, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    if ((f.sf != f.of)) goto L_1FC16B0;
    goto L_1FC177B;
L_1FC177B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FC177E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x20u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    (void)sub32(edx, ebx, &f);
    if ((f.sf != f.of)) goto L_1FC1681;
    goto L_1FC1791;
L_1FC1791:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_1FC17A8;
    goto L_1FC1798;
L_1FC1798:
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC179Fu; SPILL(); f_20098A0(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC17A5u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC17A8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.of);
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC17C1u; SPILL(); f_1F7DF90(c); RELOAD();
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFDAu)), &f);
    if (!f.cf) goto L_1FC17FF;
    goto L_1FC17D1;
L_1FC17D1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    ecx = (uint32_t)(TL16((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS16((uint32_t)(edx + edi*4), (uint16_t)(((uint16_t)ecx)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(edx + edi*4 + 0x2u), (uint16_t)(((uint16_t)ecx)));
    esp -= 4; M32(esp) = 0x1FC17F3u; SPILL(); f_1FEC100(c); RELOAD();
    edx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFDAu)));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, edx, &f);
    if ((f.sf != f.of)) goto L_1FC17D1;
    goto L_1FC17FF;
L_1FC17FF:
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(ebx, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC1925;
    goto L_1FC180C;
L_1FC180C:
    esp = (uint32_t)((uint32_t)(esp));
L_1FC1810:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    TS32((uint32_t)(eax + edi + 0x10u), (uint32_t)(esi));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    MF32((uint32_t)(eax + edi)) = (float)ST(0); fpop(c);
    M32((uint32_t)(eax + edi + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + edi + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + edi + 0x14u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1853u; SPILL(); f_1FEC0D0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ecx + edi + 0x18u), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1867u; SPILL(); f_1F7DF90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ecx + edi + 0x1Cu), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1881u; SPILL(); f_1FEC0D0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC18B8;
    goto L_1FC188E;
L_1FC188E:
    edi = (uint32_t)(edi);
L_1FC1890:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC18A6u; SPILL(); f_1FC1110(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS16((uint32_t)(edx + ebx*2), (uint16_t)(((uint16_t)eax)));
    ebx = (uint32_t)(inc32(ebx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_1FC1890;
    goto L_1FC18B6;
L_1FC18B6:
    eax = (uint32_t)(edx);
L_1FC18B8:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax)));
    TS16((uint32_t)(eax + ebx*2), (uint16_t)(((uint16_t)ecx)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), ebx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC1909;
    goto L_1FC18C6;
L_1FC18C6:
    ecx = (uint32_t)(TL16((uint32_t)(eax + ebx*2 + 0x2u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xBu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC18E2u; SPILL(); f_1FC1170(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + edi + 0x18u)));
    TS16((uint32_t)(ecx + ebx*2), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edi + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)edx), M8((uint32_t)(ebp + 0xBu)), &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    TS8((uint32_t)(ebx + ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)edx)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f);
    if ((f.sf != f.of)) goto L_1FC18C6;
    goto L_1FC1909;
L_1FC1909:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC190Fu; SPILL(); f_1FEC100(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    eax = (uint32_t)(inc32(eax, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if ((f.sf != f.of)) goto L_1FC1810;
    goto L_1FC1925;
L_1FC1925:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FC193C;
    goto L_1FC192F;
L_1FC192F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC193C;
    goto L_1FC1933;
L_1FC1933:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1939u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC193C:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC1950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC1950:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    edi = (uint32_t)(TL32((uint32_t)(0x208C9D0u)));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_1FC1C09;
    goto L_1FC197F;
L_1FC197F:
    goto L_1FC1984;
L_1FC1981:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FC1984:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), esi, &f);
    if (f.zf) goto L_1FC1C09;
    goto L_1FC198F;
L_1FC198F:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1996u; SPILL(); f_1F7DF90(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_1FC19A7;
    goto L_1FC199D;
L_1FC199D:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(esi));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(edx));
    esi = (uint32_t)(eax);
L_1FC19A7:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFDEu)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    (void)sub16(((uint16_t)edx), M16((uint32_t)(ebp + 0xFFFFFFDCu)), &f);
    if (f.cf) goto L_1FC19BC;
    goto L_1FC19B4;
L_1FC19B4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x1FC19BCu; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC19BC:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFDEu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(esi));
    M16((uint32_t)(ebp + 0xFFFFFFDEu)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(0x208C40Cu)), eax, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC19E7;
    goto L_1FC19D4;
L_1FC19D4:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    fpush(c, MF64((uint32_t)(edx + eax*8)));
    eax = (uint32_t)(inc32(eax, &f));
    MF32((uint32_t)(esi + eax*4 + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
    (void)sub32(eax, TL32((uint32_t)(0x208C40Cu)), &f);
    if ((f.sf != f.of)) goto L_1FC19D4;
    goto L_1FC19E7;
L_1FC19E7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC19EDu; SPILL(); f_1FCDAB0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)(((uint16_t)ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1A80;
    goto L_1FC1A01;
L_1FC1A01:
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1A80;
    goto L_1FC1A0D;
L_1FC1A0D:
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FC1A10:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x4u, &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1A1Du; SPILL(); f_1FCA3A0(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (eax & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub16(((uint16_t)eax), M16((uint32_t)(ebp + 0xFFFFFFE4u)), &f);
    if (f.cf) goto L_1FC1A34;
    goto L_1FC1A2C;
L_1FC1A2C:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    esp -= 4; M32(esp) = 0x1FC1A34u; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC1A34:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(edx + ecx*4), (uint32_t)(edi));
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)(inc16(M16((uint32_t)(ebp + 0xFFFFFFE6u)), &f));
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(esi + 0x12u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL32((uint32_t)(ecx + edi*4)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(esi + 0x10u)), &f);
    if (f.cf) goto L_1FC1A5D;
    goto L_1FC1A55;
L_1FC1A55:
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x1FC1A5Du; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC1A5D:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x12u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(ecx + eax*4), (uint32_t)(ebx));
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(inc16(TL16((uint32_t)(esi + 0x12u)), &f)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS8((uint32_t)(edi + eax), (uint8_t)(inc8(TL8((uint32_t)(edi + eax)), &f)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC1A10;
    goto L_1FC1A7A;
L_1FC1A7A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FC1A80:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC1A87u; SPILL(); f_1FC11D0(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC1A91u; SPILL(); f_1FC12F0(c); RELOAD();
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    fpush(c, 0.0);
    c->xmm[0].u[0] = M32((uint32_t)(0x204D598u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FC1ADA;
    goto L_1FC1AA4;
L_1FC1AA4:
    c->xmm[1].u[0] = M32((uint32_t)(esi)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x4u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(esi + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(esi + 0x8u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
L_1FC1ADA:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(0) = ST(0) * MF64((uint32_t)(0x2061BB0u));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FC1BEF;
    goto L_1FC1AEF;
L_1FC1AEF:
    edi = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE6u)));
    ecx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    (void)sub32(edi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC1B5F;
    goto L_1FC1B03;
L_1FC1B03:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub8(TL8((uint32_t)(eax + edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FC1BEC;
    goto L_1FC1B16;
L_1FC1B16:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    fpush(c, (double)MF32((uint32_t)(edx)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(edx + 0x4u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax + 0x4u));
    fpush(c, (double)MF32((uint32_t)(edx + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax + 0x8u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FC1B5A;
    goto L_1FC1B4E;
L_1FC1B4E:
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
L_1FC1B5A:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1FC1B03;
    goto L_1FC1B5F;
L_1FC1B5F:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC1BC4;
    goto L_1FC1B6A;
L_1FC1B6A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FC1B70:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(ecx)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x4u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax + 0x4u));
    fpush(c, (double)MF32((uint32_t)(ecx + 0x8u)));
    ST(0) = ST(0) - (double)MF32((uint32_t)(eax + 0x8u));
    { double v_ = ST(1); fpush(c, v_); }
    ST(2) = ST(2) * ST(0); fpop(c);
    { double v_ = ST(2); fpush(c, v_); }
    ST(3) = ST(3) * ST(0); fpop(c);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    ST(2) = ST(2) + ST(0); fpop(c);
    ST(0) = ST(0) * ST(0);
    ST(1) = ST(1) + ST(0); fpop(c);
    ST(0) = sqrt(ST(0));
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FC1BBF;
    goto L_1FC1BB2;
L_1FC1BB2:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
L_1FC1BBF:
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub32(edx, edi, &f);
    if ((f.sf != f.of)) goto L_1FC1B70;
    goto L_1FC1BC4;
L_1FC1BC4:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(edi & edi), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC1BEC;
    goto L_1FC1BCA;
L_1FC1BCA:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FC1BD0:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f);
    if (f.zf) goto L_1FC1BD9;
    goto L_1FC1BD5;
L_1FC1BD5:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_1FC1BE0;
    goto L_1FC1BD9;
L_1FC1BD9:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if ((f.sf != f.of)) goto L_1FC1BD0;
    goto L_1FC1BDE;
L_1FC1BDE:
    goto L_1FC1BEC;
L_1FC1BE0:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(inc8(TL8((uint32_t)(eax + ecx)), &f)));
L_1FC1BEC:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FC1BEF:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1BF8u; SPILL(); f_1FC99B0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC1981;
    goto L_1FC1C09;
L_1FC1C09:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(TL32((uint32_t)(ecx)), ebx, &f);
    if (!f.zf) goto L_1FC1C40;
    goto L_1FC1C12;
L_1FC1C12:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1C1Fu; SPILL(); f_1FC1530(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1C27u; SPILL(); f_1FC10A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FC1C40;
    goto L_1FC1C30;
L_1FC1C30:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC1C37u; SPILL(); f_1FC0AA0(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1C3Du; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC1C40:
    ecx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), M16((uint32_t)(ebp + 0xFFFFFFDEu)), &f);
    if (!f.cf) goto L_1FC1C96;
    goto L_1FC1C4A;
L_1FC1C4A:
    ebx = (uint32_t)((uint32_t)(ebx));
L_1FC1C50:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FC1C8D;
    goto L_1FC1C5A;
L_1FC1C5A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC1C7E;
    goto L_1FC1C64;
L_1FC1C64:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1C71;
    goto L_1FC1C68;
L_1FC1C68:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1C6Eu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC1C71:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x10u), (uint16_t)(((uint16_t)edx)));
L_1FC1C7E:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS16((uint32_t)(esi + 0x12u), (uint16_t)(((uint16_t)eax)));
    esp -= 4; M32(esp) = 0x1FC1C8Au; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC1C8D:
    ecx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFDEu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_1FC1C50;
    goto L_1FC1C96;
L_1FC1C96:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FC1CBA;
    goto L_1FC1CA0;
L_1FC1CA0:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1CAD;
    goto L_1FC1CA4;
L_1FC1CA4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1CAAu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC1CAD:
    eax = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint16_t)(((uint16_t)eax));
L_1FC1CBA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M16((uint32_t)(ebp + 0xFFFFFFE6u)) = (uint16_t)(((uint16_t)ecx));
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FC1CD7;
    goto L_1FC1CCA;
L_1FC1CCA:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1CD7;
    goto L_1FC1CCE;
L_1FC1CCE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1CD4u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC1CD7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC1CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC1CE0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x168u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFED4u), (uint32_t)(edi));
    TS16((uint32_t)(ebp + 0xFFFFFED8u), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(ebp + 0xFFFFFEDAu), (uint16_t)(((uint16_t)ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1D41;
    goto L_1FC1D29;
L_1FC1D29:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1D36u; SPILL(); f_1FEC0B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEDCu), (uint32_t)(eax));
    goto L_1FC1D47;
L_1FC1D41:
    TS32((uint32_t)(ebp + 0xFFFFFEDCu), (uint32_t)(ecx));
L_1FC1D47:
    eax = (uint32_t)(TL16((uint32_t)(edi + 0x2u)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1D57u; SPILL(); f_1FEC0D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    TS32((uint32_t)(ebp + 0xFFFFFEBCu), (uint32_t)(esi));
    esp -= 4; M32(esp) = 0x1FC1D72u; SPILL(); f_1FE82C0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEA0u), (uint32_t)((uint32_t)0x2061BA4u));
    TS32((uint32_t)(ebp + 0xFFFFFEC8u), (uint32_t)((uint32_t)0x0u));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(edi + 0x2u)), &f);
    if (!f.cf) goto L_1FC1E49;
    goto L_1FC1D92;
L_1FC1D92:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    goto L_1FC1DA2;
L_1FC1DA0:
    edi = (uint32_t)(ecx);
L_1FC1DA2:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edi = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC1DBAu; SPILL(); f_1FC6E20(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC1DC7u; SPILL(); f_1FE83C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC1E2A;
    goto L_1FC1DCB;
L_1FC1DCB:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC1DD7u; SPILL(); f_1FC6E20(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC1DE4u; SPILL(); f_1FE8650(c); RELOAD();
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebp + 0xFFFFFEDAu)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(ebp + 0xFFFFFED8u)), &f);
    if (f.cf) goto L_1FC1DFF;
    goto L_1FC1DF4;
L_1FC1DF4:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    esp -= 4; M32(esp) = 0x1FC1DFFu; SPILL(); f_1FEBFD0(c); RELOAD();
L_1FC1DFF:
    edx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFEDAu)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    TS32((uint32_t)(eax + edx*4), (uint32_t)(edi));
    TS16((uint32_t)(ebp + 0xFFFFFEDAu), (uint16_t)(inc16(TL16((uint32_t)(ebp + 0xFFFFFEDAu)), &f)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x18u, &f));
    fpush(c, (double)MF32((uint32_t)(edi)));
    MF64((uint32_t)(esi + 0xFFFFFFD8u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x4u)));
    MF64((uint32_t)(esi + 0xFFFFFFE0u)) = ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x8u)));
    MF64((uint32_t)(esi + 0xFFFFFFE8u)) = ST(0); fpop(c);
L_1FC1E2A:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC8u)));
    edx = (uint32_t)(TL16((uint32_t)(ecx + 0x2u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEC8u), (uint32_t)(eax));
    (void)sub32(eax, edx, &f);
    if ((f.sf != f.of)) goto L_1FC1DA0;
    goto L_1FC1E49;
L_1FC1E49:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC1E54u; SPILL(); f_1FC6E10(c); RELOAD();
    edi = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFEDAu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEC8u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FC1E69u; SPILL(); f_1FEC0D0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEC4u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x1FC1E77u; SPILL(); f_1FEC0D0(c); RELOAD();
    fpush(c, MF64((uint32_t)(0x2061CF0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    esi = (uint32_t)(logic32(0, &f));
    MF64((uint32_t)(ebp + 0xFFFFFEA8u)) = ST(0); fpop(c);
    TS32((uint32_t)(ebp + 0xFFFFFEC0u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFEB8u), (uint32_t)(esi));
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)((uint32_t)0x1u));
    edi = (uint32_t)(edi);
L_1FC1EA0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x2061CD0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1EB1u; SPILL(); f_2035246(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE9Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1FC1F02;
    goto L_1FC1EBD;
L_1FC1EBD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FC1ECB;
    goto L_1FC1EC1;
L_1FC1EC1:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1EC8u; SPILL(); f_1FCF220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC1ECB:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1EE7u; SPILL(); f_1FD2B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFED4u), (uint32_t)((uint32_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1FA8;
    goto L_1FC1EFC;
L_1FC1EFC:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED4u)));
L_1FC1F02:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2081FF0u);
    esp -= 4; M32(esp) = 0x1FC1F0Eu; SPILL(); f_2009A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1F26;
    goto L_1FC1F12;
L_1FC1F12:
    { uint32_t v_ = 0x2061C98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2081FF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1F23u; SPILL(); f_2009A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FC1F26:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFEA8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    MF64((uint32_t)(esp)) = ST(0); fpop(c);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = 0x2061C70u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1F43u; SPILL(); f_2035246(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FC1F54;
    goto L_1FC1F4A;
L_1FC1F4A:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1F51u; SPILL(); f_1FCF220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC1F54:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEF8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFED4u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x1FC1F7Au; SPILL(); f_1FD2B60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC1FA8;
    goto L_1FC1F81;
L_1FC1F81:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFEA8u)));
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)((uint32_t)0x0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2061CF0u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2061C68u));
    MF64((uint32_t)(ebp + 0xFFFFFEA8u)) = ST(0); fpop(c);
    goto L_1FC2267;
L_1FC1FA8:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEB4u), (uint32_t)((uint32_t)0x0u));
    esp -= 4; M32(esp) = 0x1FC1FC1u; SPILL(); f_2034C80(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1FD0u; SPILL(); f_2034C80(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC1FEBu; SPILL(); f_1FC1950(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x28u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEB8u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1FC22A2;
    goto L_1FC1FFC;
L_1FC1FFC:
    esi = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(esi));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if ((f.sf != f.of)) goto L_1FC2184;
    goto L_1FC200F;
L_1FC200F:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    edi = (uint32_t)(sub32(edi, TL32((uint32_t)(ebp + 0xFFFFFEC4u)), &f));
    edx = (uint32_t)((uint32_t)(eax + 0x10u));
    TS32((uint32_t)(ebp + 0xFFFFFECCu), (uint32_t)(edx));
    TS32((uint32_t)(ebp + 0xFFFFFEB4u), (uint32_t)(edi));
    goto L_1FC2038;
L_1FC2032:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB4u)));
L_1FC2038:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC4u)));
    esi = (uint32_t)(add32(esi, ecx, &f));
    (void)sub8(TL8((uint32_t)(esi + edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FC2080;
    goto L_1FC2046;
L_1FC2046:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FC2080;
    goto L_1FC204B;
L_1FC204B:
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFF0u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED0u)));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    esi = (uint32_t)(inc32(esi, &f));
    fpush(c, MF64((uint32_t)(edx + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(esi));
    MF64((uint32_t)(eax + 0x8u)) = ST(0); fpop(c);
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    fpush(c, MF64((uint32_t)(edx)));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    TS32((uint32_t)(edx + esi*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFECCu)));
    goto L_1FC2086;
L_1FC2080:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED0u)));
L_1FC2086:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    (void)sub8(TL8((uint32_t)(edi + ecx + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FC20CF;
    goto L_1FC2093;
L_1FC2093:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC4u)));
    (void)sub8(TL8((uint32_t)(ecx + edi + 0x1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FC20CF;
    goto L_1FC20A0;
L_1FC20A0:
    fpush(c, MF64((uint32_t)(edx + 0x8u)));
    esi = (uint32_t)(inc32(esi, &f));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(esi));
    fpush(c, MF64((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0x18u)));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x4u)));
    TS32((uint32_t)(edx + esi*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFECCu)));
L_1FC20CF:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    (void)sub8(TL8((uint32_t)(edi + ecx + 0x2u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FC2118;
    goto L_1FC20DC;
L_1FC20DC:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC4u)));
    (void)sub8(TL8((uint32_t)(ecx + edi + 0x2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FC2118;
    goto L_1FC20E9;
L_1FC20E9:
    fpush(c, MF64((uint32_t)(edx + 0x20u)));
    esi = (uint32_t)(inc32(esi, &f));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(esi));
    fpush(c, MF64((uint32_t)(edx + 0x28u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0x30u)));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0x8u)));
    TS32((uint32_t)(edx + esi*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFECCu)));
L_1FC2118:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    (void)sub8(TL8((uint32_t)(edi + ecx + 0x3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FC2161;
    goto L_1FC2125;
L_1FC2125:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC4u)));
    (void)sub8(TL8((uint32_t)(ecx + edi + 0x3u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FC2161;
    goto L_1FC2132;
L_1FC2132:
    fpush(c, MF64((uint32_t)(edx + 0x38u)));
    esi = (uint32_t)(inc32(esi, &f));
    MF64((uint32_t)(eax)) = ST(0); fpop(c);
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(esi));
    fpush(c, MF64((uint32_t)(edx + 0x40u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    MF64((uint32_t)(eax + 0xFFFFFFF0u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(edx + 0x48u)));
    MF64((uint32_t)(eax + 0xFFFFFFF8u)) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*4 + 0xCu)));
    TS32((uint32_t)(edx + esi*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFECCu)));
L_1FC2161:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC8u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x60u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0xFFFFFFFDu, &f));
    TS32((uint32_t)(ebp + 0xFFFFFECCu), (uint32_t)(edx));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1FC2032;
    goto L_1FC217E;
L_1FC217E:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC8u)));
L_1FC2184:
    (void)sub32(ecx, edi, &f);
    if ((f.sf == f.of)) goto L_1FC2227;
    goto L_1FC218C;
L_1FC218C:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC4u)));
    eax = (uint32_t)((uint32_t)(ecx + edx));
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    edi = (uint32_t)((uint32_t)(esi + esi*2));
    edi = (uint32_t)((uint32_t)(eax + edi*8 + 0x10u));
    TS32((uint32_t)(ebp + 0xFFFFFECCu), (uint32_t)(edi));
    edi = (uint32_t)((uint32_t)(ecx + ecx*2));
    eax = (uint32_t)((uint32_t)(eax + edi*8 + 0x10u));
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    edi = (uint32_t)(sub32(edi, edx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED0u)));
    TS32((uint32_t)(ebp + 0xFFFFFEB4u), (uint32_t)(edi));
    goto L_1FC21D6;
L_1FC21D0:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB4u)));
L_1FC21D6:
    (void)sub8(TL8((uint32_t)(edx + edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1FC2212;
    goto L_1FC21DC;
L_1FC21DC:
    (void)sub8(TL8((uint32_t)(edx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1FC2212;
    goto L_1FC21E1;
L_1FC21E1:
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFECCu)));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF0u)));
    MF64((uint32_t)(edx + 0xFFFFFFF0u)) = ST(0); fpop(c);
    esi = (uint32_t)(inc32(esi, &f));
    fpush(c, MF64((uint32_t)(eax + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebp + 0xFFFFFECCu), (uint32_t)(add32(TL32((uint32_t)(ebp + 0xFFFFFECCu)), (uint32_t)0x18u, &f)));
    MF64((uint32_t)(edx + 0xFFFFFFF8u)) = ST(0); fpop(c);
    fpush(c, MF64((uint32_t)(eax)));
    MF64((uint32_t)(edx)) = ST(0); fpop(c);
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    edi = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    TS32((uint32_t)(edx + esi*4 + 0xFFFFFFFCu), (uint32_t)(edi));
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED0u)));
L_1FC2212:
    edi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC8u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    edx = (uint32_t)(inc32(edx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(edx));
    (void)sub32(ecx, edi, &f);
    if ((f.sf != f.of)) goto L_1FC21D0;
    goto L_1FC2227;
L_1FC2227:
    TS16((uint32_t)(ebp + 0xFFFFFEDAu), (uint16_t)(((uint16_t)esi)));
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_1FC2254;
    goto L_1FC2232;
L_1FC2232:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFEA8u)));
    TS32((uint32_t)(ebp + 0xFFFFFE9Cu), (uint32_t)((uint32_t)0x0u));
    ST(0) = ST(0) + MF64((uint32_t)(0x2061CF0u));
    ST(0) = ST(0) * MF64((uint32_t)(0x2061C68u));
    MF64((uint32_t)(ebp + 0xFFFFFEA8u)) = ST(0); fpop(c);
L_1FC2254:
    edi = (uint32_t)(esi);
    TS32((uint32_t)(ebp + 0xFFFFFEC8u), (uint32_t)(edi));
    (void)sub32(esi, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1FC2288;
    goto L_1FC2261;
L_1FC2261:
    if ((f.zf || f.sf != f.of)) goto L_1FC23AA;
    goto L_1FC2267;
L_1FC2267:
    fpush(c, MF64((uint32_t)(ebp + 0xFFFFFEA8u)));
    fpush(c, MF64((uint32_t)(0x2061C60u)));
    { double a_ = ST(0), b_ = ST(1); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; fpop(c); }
    ST(0) = ST(0); fpop(c);
    if ((f.cf || f.zf)) goto L_1FC23AA;
    goto L_1FC227D;
L_1FC227D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED4u)));
    goto L_1FC1EA0;
L_1FC2288:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2294u; SPILL(); f_1FC2490(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEB8u), (uint32_t)(eax));
    goto L_1FC23AA;
L_1FC22A2:
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC22B2u; SPILL(); f_1FE82C0(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEA0u), (uint32_t)((uint32_t)0x2061BA4u));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ebp + 0xFFFFFEDAu)), &f);
    if (!f.cf) goto L_1FC22FE;
    goto L_1FC22C9;
L_1FC22C9:
    esp = (uint32_t)((uint32_t)(esp));
L_1FC22D0:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC22E5u; SPILL(); f_1FC6E20(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC22F2u; SPILL(); f_1FE8650(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(ebp + 0xFFFFFEDAu)));
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_1FC22D0;
    goto L_1FC22FE;
L_1FC22FE:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFu), &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    edx = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(dec32(eax, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1FC239F;
    goto L_1FC2321;
L_1FC2321:
    esi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ebp + 0xFFFFFED4u), (uint32_t)(eax));
    goto L_1FC2336;
L_1FC2330:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u)));
L_1FC2336:
    edi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)(add32(edi, esi, &f));
    c->xmm[0].u[0] = M32((uint32_t)(edi + ecx + 0x4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(edi + ecx + 0x8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(edi + ecx)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    edi = (uint32_t)(add32(edi, ecx, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    M32((uint32_t)(ebp + 0xFFFFFEE0u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEE4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFEE8u)) = c->xmm[1].u[0];
    esp -= 4; M32(esp) = 0x1FC2377u; SPILL(); f_1FC6E20(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC238Au; SPILL(); f_1FE83C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2394;
    goto L_1FC238E;
L_1FC238E:
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    MF32((uint32_t)(edi + 0xCu)) = (float)ST(0); fpop(c);
L_1FC2394:
    esi = (uint32_t)(add32(esi, (uint32_t)0x10u, &f));
    TS32((uint32_t)(ebp + 0xFFFFFED4u), (uint32_t)(dec32(TL32((uint32_t)(ebp + 0xFFFFFED4u)), &f)));
    if (!f.zf) goto L_1FC2330;
    goto L_1FC239F;
L_1FC239F:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA0u));
    esp -= 4; M32(esp) = 0x1FC23AAu; SPILL(); f_1FC6E10(c); RELOAD();
L_1FC23AA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC23B1u; SPILL(); f_1FCF220(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC23C4u; SPILL(); f_1FD2710(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEBCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC23DA;
    goto L_1FC23D1;
L_1FC23D1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC23D7u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC23DA:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC23ED;
    goto L_1FC23E4;
L_1FC23E4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC23EAu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC23ED:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2400;
    goto L_1FC23F7;
L_1FC23F7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC23FDu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC2400:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEB8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_1FC242E;
    goto L_1FC240A;
L_1FC240A:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2081FF0u);
    esp -= 4; M32(esp) = 0x1FC2416u; SPILL(); f_2009A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC242E;
    goto L_1FC241A;
L_1FC241A:
    { uint32_t v_ = 0x2061BE0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2081FF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC242Bu; SPILL(); f_2009A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FC242E:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x2081FF0u);
    esp -= 4; M32(esp) = 0x1FC243Au; SPILL(); f_2009A30(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2452;
    goto L_1FC243E;
L_1FC243E:
    { uint32_t v_ = 0x2061BB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2081FF0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC244Fu; SPILL(); f_2009A60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1FC2452:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE0u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC246F;
    goto L_1FC2462;
L_1FC2462:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC246F;
    goto L_1FC2466;
L_1FC2466:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC246Cu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC246F:
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FC247Du; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC2490(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2490:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if ((f.sf == f.of)) goto L_1FC24A3;
    goto L_1FC249F;
L_1FC249F:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC24A3:
    if (!f.zf) goto L_1FC24BD;
    goto L_1FC24A5;
L_1FC24A5:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC24B8u; SPILL(); f_1FC1350(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC24BD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC24C3u; SPILL(); f_1FC1CE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC24D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC24D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1FC24DBu; SPILL(); f_1FD30D0(c); RELOAD();
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1FC24EA;
    goto L_1FC24E1;
L_1FC24E1:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC24E7u; SPILL(); f_1F7DFB0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC24EA:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC2500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FC253D;
    goto L_1FC250E;
L_1FC250E:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1FC2512:
    (void)sub32(TL32((uint32_t)(esi + 0x28u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1FC2531;
    goto L_1FC2518;
L_1FC2518:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2528;
    goto L_1FC251F;
L_1FC251F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1FC2528u; SPILL(); f_1FC2500(c); RELOAD();
L_1FC2528:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1FC253C;
    goto L_1FC252F;
L_1FC252F:
    goto L_1FC2512;
L_1FC2531:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1FC253Cu; SPILL(); f_1FD34F0(c); RELOAD();
L_1FC253C:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_1FC253D:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FC2550(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2550:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x7Cu)), (uint32_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    if (!f.zf) goto L_1FC258B;
    goto L_1FC2560;
L_1FC2560:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2577u; SPILL(); f_2034D00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1FC258B:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(edi + 0xCu)));
    esi = (uint32_t)(inc32(esi, &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC25A5u; SPILL(); f_2034D00(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(int16_t)TL16((uint32_t)(ecx + 0xCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(dec32(eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (f.sf) goto L_1FC2678;
    goto L_1FC25C0;
L_1FC25C0:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ecx);
    goto L_1FC25D0;
L_1FC25D0:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ecx));
L_1FC25E0:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    esi = (uint32_t)(logic32((uint32_t)(esi & (uint32_t)0xFFFFu), &f));
    esi = (uint32_t)(shl32(esi, (uint8_t)0x4u, &f));
    esi = (uint32_t)(add32(esi, M32((uint32_t)(ebp + 0xFFFFFFF0u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC25FAu; SPILL(); f_1FD30E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2604u; SPILL(); f_1FE83C0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2613;
    goto L_1FC2608;
L_1FC2608:
    eax = (uint32_t)(sub32(eax, TL32((uint32_t)(ebx + 0x74u)), &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x4u, &f));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    goto L_1FC2656;
L_1FC2613:
    eax = (eax & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + 0x78u)));
    TS16((uint32_t)(edi), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    edi = (uint32_t)(eax);
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebx + 0x78u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edi = (uint32_t)(shl32(edi, (uint8_t)0x4u, &f));
    edi = (uint32_t)(add32(edi, TL32((uint32_t)(ebx + 0x74u)), &f));
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(ecx));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x7Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC264Au; SPILL(); f_1FD30E0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC2653u; SPILL(); f_1FE8650(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_1FC2656:
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF8u)), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    if (!f.zf) goto L_1FC25E0;
    goto L_1FC2665;
L_1FC2665:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), &f));
    if (!f.sf) goto L_1FC25D0;
    goto L_1FC2672;
L_1FC2672:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_1FC2678:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(ecx), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1FC2690(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2690:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x80u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    fpush(c, (double)MF32((uint32_t)(edi + 0x10u)));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    MF32((uint32_t)(esi + 0x8u)) = (float)ST(0); fpop(c);
    TS32((uint32_t)(ebx + 0x80u), (uint32_t)(eax));
    fpush(c, (double)MF32((uint32_t)(edi + 0x14u)));
    MF32((uint32_t)(esi + 0xCu)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x18u)));
    MF32((uint32_t)(esi + 0x10u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(edi + 0x20u)));
    MF32((uint32_t)(esi + 0x14u)) = (float)ST(0); fpop(c);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x24u)));
    TS8((uint32_t)(esi + 0x18u), (uint8_t)(((uint8_t)ecx)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x25u)));
    TS8((uint32_t)(esi + 0x19u), (uint8_t)(((uint8_t)edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x26u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS8((uint32_t)(esi + 0x1Au), (uint8_t)(((uint8_t)eax)));
    TS8((uint32_t)(esi + 0x1Bu), (uint8_t)(((uint8_t)ecx)));
    (void)sub32(TL32((uint32_t)(edi + 0x2Cu)), ecx, &f);
    if (f.zf) goto L_1FC272C;
    goto L_1FC26DE;
L_1FC26DE:
    (void)sub32(TL32((uint32_t)(edi + 0x28u)), ecx, &f);
    if (f.zf) goto L_1FC2706;
    goto L_1FC26E3;
L_1FC26E3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    edx = (uint32_t)(esi);
    edx = (uint32_t)(sub32(edx, eax, &f));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0xFFFFFFFDu), &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    goto L_1FC2709;
L_1FC2706:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
L_1FC2709:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1FC2714u; SPILL(); f_1FC2690(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1FC271Fu; SPILL(); f_1FC2690(c); RELOAD();
    eax = (uint32_t)(sub32(eax, esi, &f));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FC272C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0xFFFFFFFCu), &f)));
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    edx = (uint32_t)(sub32(edx, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edx));
    TS32((uint32_t)(esi), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC2750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2750:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF0u), &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    M32((uint32_t)(esp + 0x4u)) = (uint32_t)(ebp);
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x3Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2084EB0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(eax));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2786u; SPILL(); f_1FD3F60(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC279Au; SPILL(); f_1FF5F90(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFD8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x14u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFE8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x18u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFCCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFC8u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(0x2061D04u));
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] + MF32((uint32_t)(0x204D52Cu));
    ecx = (uint32_t)((uint32_t)cvt_f2i(truncf(c->xmm[1].f[0])));
    TS8((uint32_t)(edx + 0x1Cu), (uint8_t)(((uint8_t)ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x1Cu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1FC2816u; SPILL(); f_2034C6F(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC2820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2820:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0x2u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*8 + 0x4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1FC2836u; SPILL(); f_1FC2690(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)((uint32_t)(ecx + 0x1u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC2850(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2850:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi), (uint16_t)(((uint16_t)eax)));
    TS16((uint32_t)(esi + 0x2u), (uint16_t)(((uint16_t)ecx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2880;
    goto L_1FC2866;
L_1FC2866:
    edx = (uint32_t)((uint32_t)(eax*4));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2873u; SPILL(); f_1FEC0B0(c); RELOAD();
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1FC2880:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1FC2890(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2890:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edi));
    { uint32_t v_ = 0xA0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x64u), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8Cu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x1FC28D2u; SPILL(); f_2034C80(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(esi + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x2050940u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(esi), (uint32_t)(edi));
    M32((uint32_t)(esi + 0x30u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x34u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x38u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(0x2061318u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    M32((uint32_t)(esi + 0x40u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x44u)) = c->xmm[0].u[0];
    M32((uint32_t)(esi + 0x48u)) = c->xmm[0].u[0];
    TS32((uint32_t)(esi + 0x58u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC2920(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2920:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x94u));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC2952;
    goto L_1FC2936;
L_1FC2936:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FC2943;
    goto L_1FC293A;
L_1FC293A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2940u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC2943:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x8Cu), (uint16_t)(((uint16_t)edx)));
L_1FC2952:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x8Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x6Cu));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC297B;
    goto L_1FC2965;
L_1FC2965:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FC2972;
    goto L_1FC2969;
L_1FC2969:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC296Fu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC2972:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x64u), (uint16_t)(((uint16_t)edx)));
L_1FC297B:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x66u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x60u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x64u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC29A1;
    goto L_1FC298B;
L_1FC298B:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FC2998;
    goto L_1FC298F;
L_1FC298F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2995u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC2998:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x60u), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x5Cu), (uint16_t)(((uint16_t)edx)));
L_1FC29A1:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x5Eu), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC29C7;
    goto L_1FC29B1;
L_1FC29B1:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FC29BE;
    goto L_1FC29B5;
L_1FC29B5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC29BBu; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC29BE:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x28u), (uint16_t)(((uint16_t)edx)));
L_1FC29C7:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x2Au), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC29ED;
    goto L_1FC29D7;
L_1FC29D7:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FC29E4;
    goto L_1FC29DB;
L_1FC29DB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC29E1u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC29E4:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    TS16((uint32_t)(esi + 0x20u), (uint16_t)(((uint16_t)edx)));
L_1FC29ED:
    eax = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x22u), (uint16_t)(((uint16_t)eax)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x20u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC2A15;
    goto L_1FC29FD;
L_1FC29FD:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1FC2A0A;
    goto L_1FC2A01;
L_1FC2A01:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2A07u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC2A0A:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    edx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1FC2A15:
    ecx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS16((uint32_t)(esi + 0x1Au), (uint16_t)(((uint16_t)ecx)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1FC2A20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1FC2A20:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)((uint32_t)(esi + 0x30u));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1FC2A47;
    goto L_1FC2A2D;
L_1FC2A2D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2A3A;
    goto L_1FC2A31;
L_1FC2A31:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2A37u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC2A3A:
    edx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x28u), (uint16_t)(((uint16_t)edx)));
L_1FC2A47:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x2Au), (uint16_t)(((uint16_t)eax)));
    edi = (uint32_t)(logic32(0, &f));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(esi + 0x8Eu)), &f);
    if (!f.cf) goto L_1FC2A7E;
    goto L_1FC2A5B;
L_1FC2A5B:
    goto L_1FC2A60;
L_1FC2A60:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + edi*4)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2A6Fu; SPILL(); f_1F7DFB0(c); RELOAD();
    ecx = (uint32_t)(TL16((uint32_t)(esi + 0x8Eu)));
    edi = (uint32_t)(inc32(edi, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(edi, ecx, &f);
    if ((f.sf != f.of)) goto L_1FC2A60;
    goto L_1FC2A7E;
L_1FC2A7E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x90u)));
    edx = (uint32_t)((uint32_t)(esi + 0x94u));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    (void)sub32(eax, edx, &f);
    if (f.zf) goto L_1FC2AAF;
    goto L_1FC2A8F;
L_1FC2A8F:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2A9C;
    goto L_1FC2A93;
L_1FC2A93:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2A99u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1FC2A9C:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x90u), (uint32_t)((uint32_t)0x0u));
    TS16((uint32_t)(esi + 0x8Cu), (uint16_t)(((uint16_t)eax)));
L_1FC2AAF:
    ecx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(esi + 0x8Eu), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1FC2ACF;
    goto L_1FC2ABF;
L_1FC2ABF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1FC2AC5u; SPILL(); f_1FEC100(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0x0u));
L_1FC2ACF:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

