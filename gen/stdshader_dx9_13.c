#include "funcs_stdshader_dx9.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_1E38650(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38650:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E3865Bu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E3866F;
    goto L_1E38662;
L_1E38662:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3866Au; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E3866F:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E97574u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E38760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97580u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xDu, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x1E97580u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97578u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E387B7;
    goto L_1E387A4;
L_1E387A4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E97574u);
    esp -= 4; M32(esp) = 0x1E387B2u; SPILL(); f_1E38590(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1E97580u)));
L_1E387B7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97574u)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1E97580u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x1E97584u), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1E387EB;
    goto L_1E387D0;
L_1E387D0:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E387E2u; SPILL(); f_1E4B8E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97574u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1E387EB:
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E387F4;
    goto L_1E387F2;
L_1E387F2:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1E387F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E38800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9772Cu)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97BF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x8u));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F6Cu)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97AECu)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97924u)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97864u)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98014u)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97C84u)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9805Cu)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97744u)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97CB4u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E9781Cu)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97BC4u)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E980D4u)));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97E80u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E9766Cu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E977D4u)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E977A4u)));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97AA4u)));
    TS32((uint32_t)(eax + 0x50u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97DBCu)));
    TS32((uint32_t)(eax + 0x54u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E979B4u)));
    TS32((uint32_t)(eax + 0x58u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E977BCu)));
    TS32((uint32_t)(eax + 0x5Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E979CCu)));
    TS32((uint32_t)(eax + 0x64u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x68u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(eax + 0x6Cu), (uint32_t)((uint32_t)0xAu));
    edx = (uint32_t)(TL32((uint32_t)(0x1E977ECu)));
    TS32((uint32_t)(eax + 0x9Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E976E4u)));
    TS32((uint32_t)(eax + 0x74u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97684u)));
    TS32((uint32_t)(eax + 0x78u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F28u)));
    TS32((uint32_t)(eax + 0xA0u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E9787Cu)));
    TS32((uint32_t)(eax + 0x7Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97E98u)));
    TS32((uint32_t)(eax + 0x88u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97C6Cu)));
    TS32((uint32_t)(eax + 0x80u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97774u)));
    TS32((uint32_t)(eax + 0x84u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97B64u)));
    TS32((uint32_t)(eax + 0x8Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F84u)));
    TS32((uint32_t)(eax + 0x90u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97FFCu)));
    TS32((uint32_t)(eax + 0x94u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E979FCu)));
    TS32((uint32_t)(eax + 0x98u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97C9Cu)));
    TS32((uint32_t)(eax + 0xA8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9802Cu)));
    TS32((uint32_t)(eax + 0xACu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97FE4u)));
    TS32((uint32_t)(eax + 0xB4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97DD4u)));
    TS32((uint32_t)(eax + 0xBCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E98134u)));
    TS32((uint32_t)(eax + 0xC0u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97D44u)));
    TS32((uint32_t)(eax + 0xE4u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97E04u)));
    TS32((uint32_t)(eax + 0xB0u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97C24u)));
    TS32((uint32_t)(eax + 0xB8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E976FCu)));
    TS32((uint32_t)(eax + 0xC4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97B04u)));
    TS32((uint32_t)(eax + 0xC8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97B1Cu)));
    TS32((uint32_t)(eax + 0xCCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97A14u)));
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97DA4u)));
    TS32((uint32_t)(eax + 0xD4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97A5Cu)));
    TS32((uint32_t)(eax + 0xDCu), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97BDCu)));
    TS32((uint32_t)(eax + 0xD8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97B94u)));
    TS32((uint32_t)(eax + 0xE0u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97CFCu)));
    TS32((uint32_t)(eax + 0xE8u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98104u)));
    TS32((uint32_t)(eax + 0xF0u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97CCCu)));
    TS32((uint32_t)(eax + 0xF4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E980A4u)));
    TS32((uint32_t)(eax + 0xF8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97C54u)));
    TS32((uint32_t)(eax + 0x104u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97954u)));
    TS32((uint32_t)(eax + 0x108u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E978DCu)));
    TS32((uint32_t)(eax + 0x10Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97CE4u)));
    TS32((uint32_t)(eax + 0x110u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97D14u)));
    TS32((uint32_t)(eax + 0x114u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9775Cu)));
    TS32((uint32_t)(eax + 0x118u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E978F4u)));
    TS32((uint32_t)(eax + 0x11Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97984u)));
    TS32((uint32_t)(eax + 0x120u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97654u)));
    TS32((uint32_t)(eax + 0x124u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97E68u)));
    TS32((uint32_t)(eax + 0x128u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97EC8u)));
    TS32((uint32_t)(eax + 0x12Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9814Cu)));
    TS32((uint32_t)(eax + 0x130u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97C3Cu)));
    TS32((uint32_t)(eax + 0x134u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97FCCu)));
    TS32((uint32_t)(eax + 0x138u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97F9Cu)));
    TS32((uint32_t)(eax + 0x13Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E978C4u)));
    TS32((uint32_t)(eax + 0x140u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E9793Cu)));
    TS32((uint32_t)(eax + 0x144u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97C0Cu)));
    TS32((uint32_t)(eax + 0x148u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E98044u)));
    TS32((uint32_t)(eax + 0x14Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9790Cu)));
    TS32((uint32_t)(eax + 0x150u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97B4Cu)));
    TS32((uint32_t)(eax + 0x154u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97A8Cu)));
    TS32((uint32_t)(eax + 0x158u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97834u)));
    TS32((uint32_t)(eax + 0x15Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97DECu)));
    TS32((uint32_t)(eax + 0x160u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E9778Cu)));
    TS32((uint32_t)(eax + 0x164u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E979E4u)));
    TS32((uint32_t)(eax + 0x168u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97A2Cu)));
    TS32((uint32_t)(eax + 0x16Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97A74u)));
    TS32((uint32_t)(eax + 0x170u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E976CCu)));
    TS32((uint32_t)(eax + 0x174u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97D8Cu)));
    TS32((uint32_t)(eax + 0x178u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E38BE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38BE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97804u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E38C25;
    goto L_1E38BF5;
L_1E38BF5:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E38C01;
    goto L_1E38BFB;
L_1E38BFB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1E38C01:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98074u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E69FA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E38C25;
    goto L_1E38C18;
L_1E38C18:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1E38BFB;
    goto L_1E38C25;
L_1E38C25:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0xEu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E38C40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38C40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97804u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E38C7F;
    goto L_1E38C55;
L_1E38C55:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98074u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E69FA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E38C7F;
    goto L_1E38C6C;
L_1E38C6C:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E38C7F;
    goto L_1E38C79;
L_1E38C79:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E38C7F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x15u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E38C90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38C90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97EF8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97D74u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97B34u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97AD4u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97E38u)));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E978ACu)));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97B7Cu)));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E9784Cu)));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9769Cu)));
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97BACu)));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97EB0u)));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E980BCu)));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F10u)));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E9796Cu)));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97D5Cu)));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97E50u)));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97FB4u)));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97D2Cu)));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(edx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9808Cu)));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E976B4u)));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(edx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E38D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1ECu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x180u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E38D74u; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1E38D85u; SPILL(); f_1E38800(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E38D9Cu; SPILL(); f_1E39D50(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1E97804u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E38DAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97804u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E38DC6;
    goto L_1E38DB8;
L_1E38DB8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E38DC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E38E27;
L_1E38DC6:
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E38E27;
    goto L_1E38DCF;
L_1E38DCF:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97ABCu)));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97EE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E98074u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E980D4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E977D4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(0x1E977A4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1E38E24u; SPILL(); f_1E070D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E38E27:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F54u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E38E37u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F54u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E38E4F;
    goto L_1E38E41;
L_1E38E41:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E38E4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E38EBB;
L_1E38E4F:
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E38EBB;
    goto L_1E38E58;
L_1E38E58:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9799Cu)));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97A44u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97894u)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E980ECu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E97E1Cu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(0x1E97714u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E976B4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1E38EB8u; SPILL(); f_1E0BE00(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E38EBB:
    edx = (uint32_t)(TL32((uint32_t)(0x1E9811Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E38ECBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E38EE9;
    goto L_1E38ECF;
L_1E38ECF:
    eax = (uint32_t)(TL32((uint32_t)(0x1E9811Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E38EE0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1E38EE9:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9811Cu)));
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E38F25;
    goto L_1E38EF8;
L_1E38EF8:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E38F08u; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1E38F16u; SPILL(); f_1E38C90(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E38F22u; SPILL(); f_1E12150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E38F25:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E38F30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38F30:
    eax = (uint32_t)(logic32(0, &f));
    esp += 8; SPILL(); return;
}

void f_1E38F40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38F40:
    eax = (uint32_t)(TL32((uint32_t)(0x1E8D6D0u)));
    esp += 4; SPILL(); return;
}

void f_1E38F50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38F50:
    eax = (uint32_t)(TL32((uint32_t)(0x1E97620u)));
    esp += 4; SPILL(); return;
}

void f_1E38F60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E38F60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1ECu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x180u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E38F83u; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E38F94u; SPILL(); f_1E38800(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E38FA7u; SPILL(); f_1E3A7C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1E97804u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3900F;
    goto L_1E38FB8;
L_1E38FB8:
    edx = (uint32_t)(TL32((uint32_t)(0x1E98074u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97EE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(0x1E980D4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E97ABCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E977D4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E977A4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E3900Cu; SPILL(); f_1E071D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1E3900F:
    eax = (uint32_t)(TL32((uint32_t)(0x1E97F54u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E39080;
    goto L_1E3901D;
L_1E3901D:
    edx = (uint32_t)(TL32((uint32_t)(0x1E980ECu)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97A44u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E9799Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E97894u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(0x1E97E1Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97714u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(0x1E976B4u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1E3907Du; SPILL(); f_1E0BED0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1E39080:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9811Cu)));
    edx = (uint32_t)(TL32((uint32_t)(edi + ecx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E390BB;
    goto L_1E3908F;
L_1E3908F:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3909Fu; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E390ADu; SPILL(); f_1E38C90(c); RELOAD();
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E390B8u; SPILL(); f_1E12400(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1E390BB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1E390D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E390D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0x1E97804u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1ECu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E39150;
    goto L_1E390F2;
L_1E390F2:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1E39150;
    goto L_1E390F6;
L_1E390F6:
    edx = (uint32_t)(TL32((uint32_t)(0x1E98074u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97EE0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(0x1E980D4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E97ABCu)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E977D4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E977A4u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E39149u; SPILL(); f_1E07790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39199;
    goto L_1E39150;
L_1E39150:
    { uint32_t v_ = 0x180u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E39166u; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E39177u; SPILL(); f_1E38800(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE14u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E39194u; SPILL(); f_1E3FCC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    goto L_1E391A2;
L_1E39199:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E391A2u; SPILL(); f_1E4B780(c); RELOAD();
L_1E391A2:
    eax = (uint32_t)(TL32((uint32_t)(0x1E97804u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E39241;
    goto L_1E391B4;
L_1E391B4:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98074u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1E391E7;
    goto L_1E391BE;
L_1E391BE:
    edx = (uint32_t)(TL32((uint32_t)(edi + ecx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E69FA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E391DC;
    goto L_1E391CF;
L_1E391CF:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[0].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1E391E7;
    goto L_1E391DC;
L_1E391DC:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E391E5u; SPILL(); f_1E4B780(c); RELOAD();
    goto L_1E39241;
L_1E391E7:
    edx = (uint32_t)(TL32((uint32_t)(0x1E980D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E97ABCu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97EE0u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E977D4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E977A4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3923Eu; SPILL(); f_1E07220(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1E39241:
    edx = (uint32_t)(TL32((uint32_t)(0x1E97F54u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E392E0;
    goto L_1E39254;
L_1E39254:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E980ECu)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (!f.zf) goto L_1E3927A;
    goto L_1E3925E;
L_1E3925E:
    edx = (uint32_t)(TL32((uint32_t)(edi + ecx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E69FA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1E3927A;
    goto L_1E3926F;
L_1E3926F:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E39278u; SPILL(); f_1E4B780(c); RELOAD();
    goto L_1E392E0;
L_1E3927A:
    edx = (uint32_t)(TL32((uint32_t)(0x1E97E1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E9799Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97A44u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x1E97894u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97714u)));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(0x1E976B4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E392DDu; SPILL(); f_1E0BF10(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1E392E0:
    eax = (uint32_t)(TL32((uint32_t)(0x1E9811Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E39323;
    goto L_1E392EE;
L_1E392EE:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0xFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E392FEu; SPILL(); f_1E4D010(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3930Cu; SPILL(); f_1E38C90(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E39320u; SPILL(); f_1E12470(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_1E39323:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E39330(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39330:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x1E97F38u)));
    esp -= 4; M32(esp) = 0x1E3933Cu; SPILL(); f_1E4A1D0(c); RELOAD();
    eax = (uint32_t)(add32(eax, esi, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E39340(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39340:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) goto L_1E393CA;
    goto L_1E3934E;
L_1E3934E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(add32(ecx, eax, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E39366;
    goto L_1E3935A;
L_1E3935A:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    edx = (uint32_t)((int32_t)eax >> 31);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)esi; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(inc32(eax, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)esi; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    goto L_1E39379;
L_1E39366:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1E3936F;
    goto L_1E3936A;
L_1E3936A:
    eax = (uint32_t)((uint32_t)0x8u);
L_1E3936F:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1E3939B;
    goto L_1E39373;
L_1E39373:
    eax = (uint32_t)(add32(eax, eax, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1E39373;
    goto L_1E39379;
L_1E39379:
    (void)sub32(eax, ecx, &f);
    if ((f.sf == f.of)) goto L_1E3939B;
    goto L_1E3937D;
L_1E3937D:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1E39390;
    goto L_1E39381;
L_1E39381:
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1E39390;
    goto L_1E39386;
L_1E39386:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    goto L_1E3939B;
L_1E39390:
    eax = (uint32_t)(add32(eax, ecx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x1u, &f));
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) goto L_1E39390;
    goto L_1E3939B;
L_1E3939B:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E68108u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_1E393C1;
    goto L_1E393B1;
L_1E393B1:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E393B9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E393C1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E393C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi), (uint32_t)(eax));
L_1E393CA:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E393D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E393D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    esp -= 4; M32(esp) = 0x1E393DBu; SPILL(); f_1E4A1D0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ecx, eax, &f);
    if ((f.sf == f.of)) goto L_1E393EF;
    goto L_1E393E2;
L_1E393E2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E393EAu; SPILL(); f_1E4A1E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_1E393EF:
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E97F2Cu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E39470(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39470:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(0x1E97F38u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xDu, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edx));
    eax = (uint32_t)(TL32((uint32_t)(0x1E97F38u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F30u)));
    edx = (uint32_t)((uint32_t)(eax + 0x1u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    (void)sub32(edx, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E394C7;
    goto L_1E394B4;
L_1E394B4:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E97F2Cu);
    esp -= 4; M32(esp) = 0x1E394C2u; SPILL(); f_1E39340(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x1E97F38u)));
L_1E394C7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F2Cu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(0x1E97F38u), (uint32_t)(eax));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(dec32(eax, &f));
    TS32((uint32_t)(0x1E97F3Cu), (uint32_t)(ecx));
    (void)logic32((uint32_t)(eax & eax), &f);
    if ((f.zf || f.sf != f.of)) goto L_1E394FB;
    goto L_1E394E0;
L_1E394E0:
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    ecx = (uint32_t)((uint32_t)(ecx + edi*4));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E394F2u; SPILL(); f_1E4B8E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x1E97F2Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_1E394FB:
    eax = (uint32_t)((uint32_t)(ecx + edi*4));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E39504;
    goto L_1E39502;
L_1E39502:
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_1E39504:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 24; SPILL(); return;
}

void f_1E39510(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39510:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39549u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E39561;
    goto L_1E3954E;
L_1E3954E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_1E39561;
    goto L_1E3955C;
L_1E3955C:
    edi = (uint32_t)((uint32_t)0x1u);
L_1E39561:
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39571u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E39590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39590:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x24u)), &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x1Cu)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_1E395F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E395F0:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    esp += 8; SPILL(); return;
}

void f_1E39610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39610:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x10u)), &f));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    esp += 4; SPILL(); return;
}

void f_1E39640(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39640:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39667u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3967F;
    goto L_1E3966C;
L_1E3966C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_1E3967F;
    goto L_1E3967A;
L_1E3967A:
    edi = (uint32_t)((uint32_t)0x1u);
L_1E3967F:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3968Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf != f.of));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E396B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E396B0:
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
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    esp += 12; SPILL(); return;
}

void f_1E396F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E396F0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x30u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_1E39760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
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
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x4Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E397C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E397C0:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x34u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x30u)), &f));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_1E39840(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39840:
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
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    esp += 12; SPILL(); return;
}

void f_1E39880(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39880:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x34u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x28u)), &f));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x24u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x10u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_1E398E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E398E0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x4u)), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    esp += 4; SPILL(); return;
}

void f_1E39900(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39900:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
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
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E39950(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39950:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x38u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x2Cu)), &f));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x28u)), &f));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x24u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x10u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_1E399C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E399C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x20u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x24u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x28u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x2Cu), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E399F9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E39A1F;
    goto L_1E399FE;
L_1E399FE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_1E39A1F;
    goto L_1E39A0C;
L_1E39A0C:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1E39A1F:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x34u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x30u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E39A30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39A30:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x28u)), &f));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x20u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    esp += 4; SPILL(); return;
}

void f_1E39A90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39A90:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x14u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)(ecx));
    esp += 8; SPILL(); return;
}

void f_1E39AB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39AB0:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x14u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x10u)), &f));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    esp += 4; SPILL(); return;
}

void f_1E39AE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39AE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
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
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x40u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x44u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x48u), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E39B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39B40:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x44u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x48u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x40u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x34u)), &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x30u)), &f));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x28u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x10u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_1E39BC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39BC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39BE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E39C0D;
    goto L_1E39BEC;
L_1E39BEC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_1E39C0D;
    goto L_1E39BFA;
L_1E39BFA:
    eax = (uint32_t)((uint32_t)0x1u);
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_1E39C0D:
    eax = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E39C20(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39C20:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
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
    TS32((uint32_t)(eax + 0x20u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x24u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x28u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x2Cu), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x30u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x34u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0x38u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x80000000u), &f));
    ecx = (uint32_t)(neg32(ecx, &f));
    ecx = (uint32_t)(sbb32(ecx, ecx, &f));
    ecx = (uint32_t)(inc32(ecx, &f));
    TS32((uint32_t)(eax + 0x3Cu), (uint32_t)(ecx));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_1E39C70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39C70:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    eax = (uint32_t)((uint32_t)(edx + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x2Cu)), &f));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(ecx + 0x28u)), &f));
    edx = (uint32_t)((uint32_t)(eax*8));
    edx = (uint32_t)(sub32(edx, eax, &f));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x24u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    edx = (uint32_t)(add32(edx, TL32((uint32_t)(ecx + 0x10u)), &f));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    edx = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)((uint32_t)(eax + edx*2));
    eax = (uint32_t)((uint32_t)(eax + eax*4));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    eax = (uint32_t)(add32(eax, eax, &f));
    esp += 4; SPILL(); return;
}

void f_1E39CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39CE0:
    eax = (uint32_t)(TL32((uint32_t)(0x1E9819Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1E39CEE;
    goto L_1E39CEB;
L_1E39CEB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp += 4; SPILL(); return;
L_1E39CEE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xA8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39CEB;
    goto L_1E39CF9;
L_1E39CF9:
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E39CEB;
    goto L_1E39D02;
L_1E39D02:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39D19;
    goto L_1E39D0D;
L_1E39D0D:
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_1E39D44;
    goto L_1E39D19;
L_1E39D19:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xACu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39D44;
    goto L_1E39D24;
L_1E39D24:
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_1E39D44;
    goto L_1E39D2D;
L_1E39D2D:
    (void)sub32(TL32((uint32_t)(ecx + 0x3Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39CEB;
    goto L_1E39D33;
L_1E39D33:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39D40u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E39CEB;
    goto L_1E39D44;
L_1E39D44:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    esp += 4; SPILL(); return;
}

void f_1E39D50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E39D50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x18u)));
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x104u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39D83;
    goto L_1E39D67;
L_1E39D67:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39D71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39D83;
    goto L_1E39D75;
L_1E39D75:
    ebx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39D83u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39D83:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xA8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39DA8;
    goto L_1E39D8E;
L_1E39D8E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39D98u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39DA8;
    goto L_1E39D9C;
L_1E39D9C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39DA8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39DA8:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39DCA;
    goto L_1E39DB0;
L_1E39DB0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39DBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39DCA;
    goto L_1E39DBE;
L_1E39DBE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39DCAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39DCA:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x58u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39DF0;
    goto L_1E39DD2;
L_1E39DD2:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39DDCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39DF0;
    goto L_1E39DE0;
L_1E39DE0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 0.0);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39DF0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39DF0:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x60u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39E12;
    goto L_1E39DF8;
L_1E39DF8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39E02u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39E12;
    goto L_1E39E06;
L_1E39E06:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39E12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39E12:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39E34;
    goto L_1E39E1A;
L_1E39E1A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39E24u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39E34;
    goto L_1E39E28;
L_1E39E28:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39E34u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39E34:
    (void)sub32(TL32((uint32_t)(edi + 0xF0u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39E71;
    goto L_1E39E3D;
L_1E39E3D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xF0u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39E4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39E71;
    goto L_1E39E51;
L_1E39E51:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xF0u)));
    fpush(c, 1.0);
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39E71u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39E71:
    (void)sub32(TL32((uint32_t)(edi + 0x38u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39EA5;
    goto L_1E39E77;
L_1E39E77:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39E84u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39EA5;
    goto L_1E39E88;
L_1E39E88:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    fpush(c, 1.0);
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39EA5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39EA5:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x28u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39EC7;
    goto L_1E39EAD;
L_1E39EAD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39EB7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39EC7;
    goto L_1E39EBB;
L_1E39EBB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39EC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39EC7:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x48u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39EE9;
    goto L_1E39ECF;
L_1E39ECF:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39ED9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39EE9;
    goto L_1E39EDD;
L_1E39EDD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39EE9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39EE9:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39F12;
    goto L_1E39EF4;
L_1E39EF4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39EFEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39F12;
    goto L_1E39F02;
L_1E39F02:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39F12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39F12:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xFCu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39F39;
    goto L_1E39F1D;
L_1E39F1D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39F27u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39F39;
    goto L_1E39F2B;
L_1E39F2B:
    ebx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39F39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39F39:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39F63;
    goto L_1E39F41;
L_1E39F41:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39F4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39F63;
    goto L_1E39F4F;
L_1E39F4F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E70E60u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39F63u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39F63:
    (void)sub32(TL32((uint32_t)(edi + 0x70u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39F97;
    goto L_1E39F69;
L_1E39F69:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39F76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E39F97;
    goto L_1E39F7A;
L_1E39F7A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    fpush(c, 1.0);
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39F97u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39F97:
    (void)sub32(TL32((uint32_t)(edi + 0xF8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E39FC7;
    goto L_1E39FA0;
L_1E39FA0:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E39FB0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E39FC7;
    goto L_1E39FB4;
L_1E39FB4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39FC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39FC7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax + 0x8u)) & (uint32_t)0x80000000u), &f);
    if (!f.zf) goto L_1E39FF1;
    goto L_1E39FD3;
L_1E39FD3:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E981ECu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E39FF1;
    goto L_1E39FDF;
L_1E39FDF:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x80000000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E39FF1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E39FF1:
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E39FFAu; SPILL(); f_1E39CE0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A026;
    goto L_1E39FFE;
L_1E39FFE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A00Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf == f.of)) goto L_1E3A0D7;
    goto L_1E3A014;
L_1E3A014:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xA8u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A026u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A026:
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(TL32((uint32_t)(edi + 0x68u)), ebx, &f);
    if (f.zf) goto L_1E3A03D;
    goto L_1E3A02E;
L_1E3A02E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    { uint32_t v_ = 0x1E6E8B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A03Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A03D:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), ebx, &f);
    if (f.zf) goto L_1E3A0AA;
    goto L_1E3A042;
L_1E3A042:
    eax = (uint32_t)(TL32((uint32_t)(0x1EA8790u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x8u, &f));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)ecx));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A0AA;
    goto L_1E3A054;
L_1E3A054:
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), ebx, &f);
    if (f.zf) goto L_1E3A0AA;
    goto L_1E3A059;
L_1E3A059:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A066u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A0AA;
    goto L_1E3A06A;
L_1E3A06A:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A077u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A0AA;
    goto L_1E3A07B;
L_1E3A07B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A087u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A0AA;
    goto L_1E3A08B;
L_1E3A08B:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    ebx = (uint32_t)(TL32((uint32_t)(edx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A09Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A0AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A0AA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x40000u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A0BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3A0EE;
    goto L_1E3A0C4;
L_1E3A0C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A0D5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E3A0FE;
L_1E3A0D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3A0E6u; SPILL(); f_1E24150(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1E3A0EE:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFBFu), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A0FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A0FE:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A122;
    goto L_1E3A106;
L_1E3A106:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A110u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A122;
    goto L_1E3A114;
L_1E3A114:
    ebx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A122u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A122:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x50u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A148;
    goto L_1E3A12A;
L_1E3A12A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A134u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A148;
    goto L_1E3A138;
L_1E3A138:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A148u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A148:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x54u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A16E;
    goto L_1E3A150;
L_1E3A150:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A15Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A16E;
    goto L_1E3A15E;
L_1E3A15E:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A16Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A16E:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A197;
    goto L_1E3A179;
L_1E3A179:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A183u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A197;
    goto L_1E3A187;
L_1E3A187:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 0.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A197u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A197:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A1D1;
    goto L_1E3A19E;
L_1E3A19E:
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A1AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A1D1;
    goto L_1E3A1AE;
L_1E3A1AE:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFBFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A1BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFEFFFFFu), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A1D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A1D1:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x10u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A1EB;
    goto L_1E3A1E0;
L_1E3A1E0:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x2u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A1EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A1EB:
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A215;
    goto L_1E3A1F1;
L_1E3A1F1:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA8790u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A215;
    goto L_1E3A204;
L_1E3A204:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A211u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A238;
    goto L_1E3A215;
L_1E3A215:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3A24B;
    goto L_1E3A21B;
L_1E3A21B:
    (void)sub32(TL32((uint32_t)(edi + 0x8Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A24B;
    goto L_1E3A224;
L_1E3A224:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A234u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A24B;
    goto L_1E3A238;
L_1E3A238:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x40u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A249u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E3A25E;
L_1E3A24B:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFBFFFFFu), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A25Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A25E:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x16u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0x1Bu)) = (uint8_t)(((uint8_t)edx));
    if (f.zf) goto L_1E3A28D;
    goto L_1E3A26E;
L_1E3A26E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A27Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFEFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A28Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A28D:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A2D6;
    goto L_1E3A29D;
L_1E3A29D:
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A2D6;
    goto L_1E3A2A3;
L_1E3A2A3:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A2B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A2D6;
    goto L_1E3A2B4;
L_1E3A2B4:
    (void)sub8(M8((uint32_t)(ebp + 0x1Bu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3A2D6;
    goto L_1E3A2BA;
L_1E3A2BA:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7B570u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1E68100u)); esp -= 4; M32(esp) = 0x1E3A2C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A2D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A2D6:
    (void)sub32(TL32((uint32_t)(edi + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A333;
    goto L_1E3A2DC;
L_1E3A2DC:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A2E9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A333;
    goto L_1E3A2ED;
L_1E3A2ED:
    (void)sub32(TL32((uint32_t)(edi + 0x3Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A333;
    goto L_1E3A2F3;
L_1E3A2F3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A300u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A333;
    goto L_1E3A304;
L_1E3A304:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A311u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x1Bu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3A333;
    goto L_1E3A317;
L_1E3A317:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7B518u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1E68100u)); esp -= 4; M32(esp) = 0x1E3A323u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A333u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A333:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA8790u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x7u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1E3A37A;
    goto L_1E3A346;
L_1E3A346:
    (void)sub32(TL32((uint32_t)(edi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A37A;
    goto L_1E3A34C;
L_1E3A34C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A359u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A37A;
    goto L_1E3A35D;
L_1E3A35D:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A369u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A37A;
    goto L_1E3A36D;
L_1E3A36D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A37Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A37A:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xA4u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A3A3;
    goto L_1E3A385;
L_1E3A385:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A38Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A3A3;
    goto L_1E3A393;
L_1E3A393:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A3A3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A3A3:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xE8u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A3C8;
    goto L_1E3A3AE;
L_1E3A3AE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A3B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A3C8;
    goto L_1E3A3BC;
L_1E3A3BC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A3C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A3C8:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xECu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A3ED;
    goto L_1E3A3D3;
L_1E3A3D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A3DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A3ED;
    goto L_1E3A3E1;
L_1E3A3E1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A3EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A3ED:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x11Cu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A414;
    goto L_1E3A3F8;
L_1E3A3F8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A402u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A414;
    goto L_1E3A406;
L_1E3A406:
    ebx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ebx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A414u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A414:
    (void)sub32(TL32((uint32_t)(edi + 0x120u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A45D;
    goto L_1E3A41D;
L_1E3A41D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A42Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A45D;
    goto L_1E3A431;
L_1E3A431:
    fpush(c, 0.0);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x120u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    fpush(c, (double)MF32((uint32_t)(0x1E6A4C0u)));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0); fpop(c);
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A45Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A45D:
    (void)sub32(TL32((uint32_t)(edi + 0x124u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A4A2;
    goto L_1E3A466;
L_1E3A466:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x124u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A476u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A4A2;
    goto L_1E3A47A;
L_1E3A47A:
    fpush(c, 0.0);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x124u)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x24u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    MF32((uint32_t)(esp + 0xCu)) = (float)ST(0);
    fpush(c, 1.0);
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    { double v_ = ST(0); ST(0) = ST(1); ST(1) = v_; }
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0); fpop(c);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A4A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A4A2:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x118u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A4CB;
    goto L_1E3A4AD;
L_1E3A4AD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A4B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A4CB;
    goto L_1E3A4BB;
L_1E3A4BB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 1.0);
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A4CBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A4CB:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E98234u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1E3A4ED;
    goto L_1E3A4D7;
L_1E3A4D7:
    (void)sub32(TL32((uint32_t)(edi + 0x12Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A514;
    goto L_1E3A4E0;
L_1E3A4E0:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x12Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    goto L_1E3A50D;
L_1E3A4ED:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x12Cu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A514;
    goto L_1E3A4F8;
L_1E3A4F8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A502u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A514;
    goto L_1E3A506;
L_1E3A506:
    ebx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(ebx);
L_1E3A50D:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A514u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A514:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x130u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A541;
    goto L_1E3A51F;
L_1E3A51F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A529u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A541;
    goto L_1E3A52D;
L_1E3A52D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E69FACu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A541u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A541:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x134u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A56E;
    goto L_1E3A54C;
L_1E3A54C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A556u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A56E;
    goto L_1E3A55A;
L_1E3A55A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6A4C4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A56Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A56E:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x138u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A59B;
    goto L_1E3A579;
L_1E3A579:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A583u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A59B;
    goto L_1E3A587;
L_1E3A587:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6CD68u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A59Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A59B:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x13Cu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A5C8;
    goto L_1E3A5A6;
L_1E3A5A6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A5B0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A5C8;
    goto L_1E3A5B4;
L_1E3A5B4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6CD64u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A5C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A5C8:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x140u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A5F1;
    goto L_1E3A5D3;
L_1E3A5D3:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A5DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A5F1;
    goto L_1E3A5E1;
L_1E3A5E1:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 1.0);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A5F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A5F1:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x144u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A61E;
    goto L_1E3A5FC;
L_1E3A5FC:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A606u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A61E;
    goto L_1E3A60A;
L_1E3A60A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6A4C0u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A61Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A61E:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x148u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A64B;
    goto L_1E3A629;
L_1E3A629:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A633u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A64B;
    goto L_1E3A637;
L_1E3A637:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6CD60u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A64Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A64B:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x14Cu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A678;
    goto L_1E3A656;
L_1E3A656:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A660u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A678;
    goto L_1E3A664;
L_1E3A664:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E70E5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A678u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A678:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x150u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A6A5;
    goto L_1E3A683;
L_1E3A683:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A68Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A6A5;
    goto L_1E3A691;
L_1E3A691:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6CD60u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A6A5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A6A5:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x154u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A6D2;
    goto L_1E3A6B0;
L_1E3A6B0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A6BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A6D2;
    goto L_1E3A6BE;
L_1E3A6BE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6CD5Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A6D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A6D2:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x158u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A6FF;
    goto L_1E3A6DD;
L_1E3A6DD:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A6E7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A6FF;
    goto L_1E3A6EB;
L_1E3A6EB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E7B514u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A6FFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A6FF:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x15Cu)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A728;
    goto L_1E3A70A;
L_1E3A70A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A714u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A728;
    goto L_1E3A718;
L_1E3A718:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, 1.0);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A728u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A728:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x160u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A755;
    goto L_1E3A733;
L_1E3A733:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A73Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A755;
    goto L_1E3A741;
L_1E3A741:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6CD6Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A755u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A755:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x164u)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A784;
    goto L_1E3A760;
L_1E3A760:
    ecx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A76Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A784;
    goto L_1E3A76E;
L_1E3A76E:
    ebx = (uint32_t)(TL32((uint32_t)(esi + ebx*4)));
    fpush(c, (double)MF32((uint32_t)(0x1E6CD58u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A784u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A784:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x17Cu)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A7B7;
    goto L_1E3A78F;
L_1E3A78F:
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A799u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A7B7;
    goto L_1E3A79D;
L_1E3A79D:
    fpush(c, 0.0);
    ecx = (uint32_t)(TL32((uint32_t)(esi + edi*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    MF32((uint32_t)(esp + 0x8u)) = (float)ST(0);
    MF32((uint32_t)(esp + 0x4u)) = (float)ST(0);
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A7B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A7B7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E3A7C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E3A7C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A812;
    goto L_1E3A7D7;
L_1E3A7D7:
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3A812;
    goto L_1E3A7E0;
L_1E3A7E0:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A7EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3A812;
    goto L_1E3A7F2;
L_1E3A7F2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E9819Cu)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3A812;
    goto L_1E3A7FE;
L_1E3A7FE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3A809u; SPILL(); f_1E24590(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_1E3A812:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A828;
    goto L_1E3A81A;
L_1E3A81A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x80000u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3A828u; SPILL(); f_1E4A370(c); RELOAD();
L_1E3A828:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A885;
    goto L_1E3A832;
L_1E3A832:
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A83Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A885;
    goto L_1E3A842;
L_1E3A842:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xECu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A85A;
    goto L_1E3A84D;
L_1E3A84D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1E3A85A;
    goto L_1E3A856;
L_1E3A856:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3A85F;
L_1E3A85A:
    eax = (uint32_t)((uint32_t)0x80000u);
L_1E3A85F:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3A86Bu; SPILL(); f_1E4A370(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A876u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x18u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A87Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A885;
    goto L_1E3A883;
L_1E3A883:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1E3A885:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A8B3;
    goto L_1E3A892;
L_1E3A892:
    (void)sub32(TL32((uint32_t)(esi + 0xF8u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A8B3;
    goto L_1E3A89B;
L_1E3A89B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A8ABu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3A8B7;
    goto L_1E3A8B3;
L_1E3A8B3:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
L_1E3A8B7:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1E3A8FE;
    goto L_1E3A8BB;
L_1E3A8BB:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A8DB;
    goto L_1E3A8CA;
L_1E3A8CA:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x74u)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A8DB;
    goto L_1E3A8D2;
L_1E3A8D2:
    edx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_1E3A8EC;
    goto L_1E3A8DB;
L_1E3A8DB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3A8EC;
    goto L_1E3A8E1;
L_1E3A8E1:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFBFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A8ECu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A8EC:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFEFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A8FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A8FE:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A95C;
    goto L_1E3A904;
L_1E3A904:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A911u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A95C;
    goto L_1E3A915;
L_1E3A915:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A935;
    goto L_1E3A920;
L_1E3A920:
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1E3A939;
    goto L_1E3A92B;
L_1E3A92B:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1E3A939;
    goto L_1E3A930;
L_1E3A930:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.zf) goto L_1E3A939;
    goto L_1E3A935;
L_1E3A935:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3A93E;
L_1E3A939:
    eax = (uint32_t)((uint32_t)0x1u);
L_1E3A93E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(neg32(edx, &f));
    edx = (uint32_t)(sbb32(edx, edx, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0x80000u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E3A95Au; SPILL(); f_1E4A370(c); RELOAD();
    goto L_1E3A95F;
L_1E3A95C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_1E3A95F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA8790u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x34u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x8u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(~((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A9C4;
    goto L_1E3A972;
L_1E3A972:
    (void)sub32(TL32((uint32_t)(esi + 0x3Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A996;
    goto L_1E3A978;
L_1E3A978:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A985u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A996;
    goto L_1E3A989;
L_1E3A989:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E3A994u; SPILL(); f_1E4A3C0(c); RELOAD();
    goto L_1E3A9B3;
L_1E3A996:
    (void)sub32(TL32((uint32_t)(esi + 0x8Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3A9C4;
    goto L_1E3A99F;
L_1E3A99F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A9AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3A9C4;
    goto L_1E3A9B3;
L_1E3A9B3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x10u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3A9C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A9C4:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A9E1;
    goto L_1E3A9D3;
L_1E3A9D3:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x16u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A9EB;
    goto L_1E3A9E1;
L_1E3A9E1:
    edx = (uint32_t)(eax);
    edx = (uint32_t)(shr32(edx, (uint8_t)0x14u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3A9F8;
    goto L_1E3A9EB;
L_1E3A9EB:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFEFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3A9F8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3A9F8:
    (void)sub32(TL32((uint32_t)(esi + 0x24u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AA39;
    goto L_1E3A9FE;
L_1E3A9FE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3AA0Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3AA39;
    goto L_1E3AA0F;
L_1E3AA0F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8Cu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3AA1Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFF80000u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x80000u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E3AA39u; SPILL(); f_1E4A410(c); RELOAD();
L_1E3AA39:
    (void)sub32(TL32((uint32_t)(esi + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AA5D;
    goto L_1E3AA3F;
L_1E3AA3F:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3AA4Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3AA5D;
    goto L_1E3AA50;
L_1E3AA50:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E3AA5Du; SPILL(); f_1E4A370(c); RELOAD();
L_1E3AA5D:
    (void)sub32(TL32((uint32_t)(esi + 0x8Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AA8A;
    goto L_1E3AA66;
L_1E3AA66:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + ecx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3AA76u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3AA8A;
    goto L_1E3AA7A;
L_1E3AA7A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E3AA8Au; SPILL(); f_1E4A370(c); RELOAD();
L_1E3AA8A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AAA0;
    goto L_1E3AA90;
L_1E3AA90:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0xF8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x1E3AAA0u; SPILL(); f_1E4A370(c); RELOAD();
L_1E3AAA0:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_1E3AAB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E3AAB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)logic8((uint8_t)(M8((uint32_t)(ebp + 0x8u)) & (uint8_t)0x1u), &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x1E70E54u));
    if (f.zf) goto L_1E3AACB;
    goto L_1E3AAC2;
L_1E3AAC2:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3AAC8u; SPILL(); f_1E20CC0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1E3AACB:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_1E3AAE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E3AAE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E8E8F0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA87D4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E6A4D0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    if ((!f.cf && !f.zf)) goto L_1E3AB38;
    goto L_1E3AB26;
L_1E3AB26:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1E3AB32u; SPILL(); f_1E49600(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFECu)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1E3AB38:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E6A4D0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1E3AB58;
    goto L_1E3AB46;
L_1E3AB46:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1E3AB52u; SPILL(); f_1E49600(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFF0u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1E3AB58:
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E6A4D0u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((!f.cf && !f.zf)) goto L_1E3AB78;
    goto L_1E3AB66;
L_1E3AB66:
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFFF4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    esp -= 4; M32(esp) = 0x1E3AB72u; SPILL(); f_1E49600(c); RELOAD();
    MF32((uint32_t)(ebp + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1E3AB78:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x3u));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)0x4u);
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), ecx, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1E3ABEEu; SPILL(); f_1E4D147(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_1E3AC10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_1E3AC10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4C4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x1E8E8F0u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x1Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFBCCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x24u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFB44u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    M32((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFBA8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBD8u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFB3Cu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFB48u)) = (uint32_t)(edx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AC7D;
    goto L_1E3AC68;
L_1E3AC68:
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFBF2u)) = (uint8_t)((uint8_t)0x1u);
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3u, &f);
    if (f.zf) goto L_1E3AC84;
    goto L_1E3AC7D;
L_1E3AC7D:
    M8((uint32_t)(ebp + 0xFFFFFBF2u)) = (uint8_t)((uint8_t)0x0u);
L_1E3AC84:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0xAu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x18u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFBDFu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3ACA2;
    goto L_1E3AC98;
L_1E3AC98:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1E3ACA5;
L_1E3ACA2:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_1E3ACA5:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA0u)));
    M32((uint32_t)(ebp + 0xFFFFFB40u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3ACC8;
    goto L_1E3ACB8;
L_1E3ACB8:
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFBA7u)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_1E3ACCF;
    goto L_1E3ACC8;
L_1E3ACC8:
    M8((uint32_t)(ebp + 0xFFFFFBA7u)) = (uint8_t)((uint8_t)0x0u);
L_1E3ACCF:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3ACF9;
    goto L_1E3ACD6;
L_1E3ACD6:
    M8((uint32_t)(ebp + 0xFFFFFBE6u)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AD02;
    goto L_1E3ACE1;
L_1E3ACE1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AD02;
    goto L_1E3ACE9;
L_1E3ACE9:
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_1E3AD02;
    goto L_1E3ACF5;
L_1E3ACF5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3AD04;
L_1E3ACF9:
    M8((uint32_t)(ebp + 0xFFFFFBE6u)) = (uint8_t)((uint8_t)0x0u);
    goto L_1E3ACE1;
L_1E3AD02:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3AD04:
    M8((uint32_t)(ebp + 0xFFFFFBA6u)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3AD24;
    goto L_1E3AD0E;
L_1E3AD0E:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3AD24;
    goto L_1E3AD12;
L_1E3AD12:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AD24;
    goto L_1E3AD16;
L_1E3AD16:
    { uint32_t v_ = 0x1E7B908u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x1E68100u)); esp -= 4; M32(esp) = 0x1E3AD21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_1E3AD24:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AD33;
    goto L_1E3AD2A;
L_1E3AD2A:
    M8((uint32_t)(ebp + 0xFFFFFBEAu)) = (uint8_t)((uint8_t)0x0u);
    goto L_1E3AD44;
L_1E3AD33:
    ecx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x5u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFBEAu)) = (uint8_t)(((uint8_t)edx));
L_1E3AD44:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x12Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AD5C;
    goto L_1E3AD4F;
L_1E3AD4F:
    eax = (uint32_t)(TL32((uint32_t)(edi + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3AD5C;
    goto L_1E3AD58;
L_1E3AD58:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3AD5E;
L_1E3AD5C:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3AD5E:
    (void)sub32(TL32((uint32_t)(0x1EA87D0u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFBE8u)) = (uint8_t)(((uint8_t)edx));
    edi = (uint32_t)((uint32_t)0x4u);
    if (!f.zf) goto L_1E3AD86;
    goto L_1E3AD72;
L_1E3AD72:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E3AD86;
    goto L_1E3AD7C;
L_1E3AD7C:
    (void)sub8(TL8((uint32_t)(eax + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3EC24;
    goto L_1E3AD86;
L_1E3AD86:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3ADA6;
    goto L_1E3AD93;
L_1E3AD93:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFBD7u)) = (uint8_t)((uint8_t)0x1u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_1E3ADAD;
    goto L_1E3ADA6;
L_1E3ADA6:
    M8((uint32_t)(ebp + 0xFFFFFBD7u)) = (uint8_t)((uint8_t)0x0u);
L_1E3ADAD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xD8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3ADCC;
    goto L_1E3ADB8;
L_1E3ADB8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3ADCC;
    goto L_1E3ADC1;
L_1E3ADC1:
    M8((uint32_t)(ebp + 0xFFFFFBEBu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3ADD3;
    goto L_1E3ADCC;
L_1E3ADCC:
    M8((uint32_t)(ebp + 0xFFFFFBEBu)) = (uint8_t)((uint8_t)0x0u);
L_1E3ADD3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xDCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3ADF2;
    goto L_1E3ADDE;
L_1E3ADDE:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3ADF2;
    goto L_1E3ADE7;
L_1E3ADE7:
    M8((uint32_t)(ebp + 0xFFFFFBEEu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3ADF9;
    goto L_1E3ADF2;
L_1E3ADF2:
    M8((uint32_t)(ebp + 0xFFFFFBEEu)) = (uint8_t)((uint8_t)0x0u);
L_1E3ADF9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AE11;
    goto L_1E3AE01;
L_1E3AE01:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_1E3AE11;
    goto L_1E3AE0D;
L_1E3AE0D:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3AE13;
L_1E3AE11:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3AE13:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10Cu)));
    M8((uint32_t)(ebp + 0xFFFFFBFCu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AE38;
    goto L_1E3AE24;
L_1E3AE24:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3AE38;
    goto L_1E3AE2D;
L_1E3AE2D:
    M8((uint32_t)(ebp + 0xFFFFFBFDu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AE3F;
    goto L_1E3AE38;
L_1E3AE38:
    M8((uint32_t)(ebp + 0xFFFFFBFDu)) = (uint8_t)((uint8_t)0x0u);
L_1E3AE3F:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AE4C;
    goto L_1E3AE46;
L_1E3AE46:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AEBE;
    goto L_1E3AE4C;
L_1E3AE4C:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x6u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_1E3AEBE;
    goto L_1E3AE58;
L_1E3AE58:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xF8u)));
    M8((uint32_t)(ebp + 0xFFFFFBF3u)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AE7D;
    goto L_1E3AE6A;
L_1E3AE6A:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFBCBu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_1E3AE84;
    goto L_1E3AE7D;
L_1E3AE7D:
    M8((uint32_t)(ebp + 0xFFFFFBCBu)) = (uint8_t)((uint8_t)0x0u);
L_1E3AE84:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AE8E;
    goto L_1E3AE88;
L_1E3AE88:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AEC7;
    goto L_1E3AE8E;
L_1E3AE8E:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AEC7;
    goto L_1E3AE96;
L_1E3AE96:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_1E3AEC7;
    goto L_1E3AEA2;
L_1E3AEA2:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    M8((uint32_t)(ebp + 0xFFFFFBFFu)) = (uint8_t)(((uint8_t)edx));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3AECF;
    goto L_1E3AEB6;
L_1E3AEB6:
    M8((uint32_t)(ebp + 0xFFFFFBE7u)) = (uint8_t)(((uint8_t)edx));
    goto L_1E3AEDE;
L_1E3AEBE:
    M8((uint32_t)(ebp + 0xFFFFFBF3u)) = (uint8_t)((uint8_t)0x0u);
    goto L_1E3AE7D;
L_1E3AEC7:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFBFFu)) = (uint8_t)(((uint8_t)edx));
L_1E3AECF:
    M8((uint32_t)(ebp + 0xFFFFFBE7u)) = (uint8_t)((uint8_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AFB4;
    goto L_1E3AEDE;
L_1E3AEDE:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AEEE;
    goto L_1E3AEE4;
L_1E3AEE4:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AFB4;
    goto L_1E3AEEE;
L_1E3AEEE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AFB4;
    goto L_1E3AEFA;
L_1E3AEFA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_1E3AFB4;
    goto L_1E3AF0A;
L_1E3AF0A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x9Cu)));
    M8((uint32_t)(ebp + 0xFFFFFBD5u)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AF38;
    goto L_1E3AF1C;
L_1E3AF1C:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E69FA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    M8((uint32_t)(ebp + 0xFFFFFBF1u)) = (uint8_t)((uint8_t)0x1u);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (f.pf) goto L_1E3AF3F;
    goto L_1E3AF38;
L_1E3AF38:
    M8((uint32_t)(ebp + 0xFFFFFBF1u)) = (uint8_t)((uint8_t)0x0u);
L_1E3AF3F:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(eax);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x16u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AF74;
    goto L_1E3AF59;
L_1E3AF59:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AF74;
    goto L_1E3AF64;
L_1E3AF64:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFBE9u)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_1E3AF7B;
    goto L_1E3AF74;
L_1E3AF74:
    M8((uint32_t)(ebp + 0xFFFFFBE9u)) = (uint8_t)((uint8_t)0x0u);
L_1E3AF7B:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AF88;
    goto L_1E3AF82;
L_1E3AF82:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AFC0;
    goto L_1E3AF88;
L_1E3AF88:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3AFC0;
    goto L_1E3AF91;
L_1E3AF91:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AFC0;
    goto L_1E3AF9A;
L_1E3AF9A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AFC0;
    goto L_1E3AFA2;
L_1E3AFA2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3AFC0;
    goto L_1E3AFAB;
L_1E3AFAB:
    M8((uint32_t)(ebp + 0xFFFFFBAFu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1E3AFF5;
L_1E3AFB4:
    M8((uint32_t)(ebp + 0xFFFFFBD5u)) = (uint8_t)((uint8_t)0x0u);
    goto L_1E3AF38;
L_1E3AFC0:
    M8((uint32_t)(ebp + 0xFFFFFBAFu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3AFD1;
    goto L_1E3AFCB;
L_1E3AFCB:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AFF5;
    goto L_1E3AFD1;
L_1E3AFD1:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3AFF5;
    goto L_1E3AFD7;
L_1E3AFD7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3AFF5;
    goto L_1E3AFE2;
L_1E3AFE2:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (f.zf) goto L_1E3AFFC;
    goto L_1E3AFF5;
L_1E3AFF5:
    M8((uint32_t)(ebp + 0xFFFFFBFBu)) = (uint8_t)((uint8_t)0x0u);
L_1E3AFFC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x64u)));
    M8((uint32_t)(ebp + 0xFFFFFBA5u)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B01B;
    goto L_1E3B00B;
L_1E3B00B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3B01B;
    goto L_1E3B014;
L_1E3B014:
    M8((uint32_t)(ebp + 0xFFFFFBA5u)) = (uint8_t)((uint8_t)0x1u);
L_1E3B01B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBBCu)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Bu, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFBEDu)) = (uint8_t)(((uint8_t)eax));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_1E3B07A;
    goto L_1E3B030;
L_1E3B030:
    (void)sub32(TL32((uint32_t)(ebx + 0x17Cu)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1E3B07A;
    goto L_1E3B039;
L_1E3B039:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x17Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B04Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3B07A;
    goto L_1E3B053;
L_1E3B053:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x17Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(eax + 0x10u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1E3B07A;
    goto L_1E3B071;
L_1E3B071:
    M8((uint32_t)(ebp + 0xFFFFFBFEu)) = (uint8_t)((uint8_t)0x1u);
    goto L_1E3B087;
L_1E3B07A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    M8((uint32_t)(ebp + 0xFFFFFBFEu)) = (uint8_t)((uint8_t)0x0u);
L_1E3B087:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B096;
    goto L_1E3B08D;
L_1E3B08D:
    M8((uint32_t)(ebp + 0xFFFFFBECu)) = (uint8_t)((uint8_t)0x0u);
    goto L_1E3B0A6;
L_1E3B096:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x4u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFBECu)) = (uint8_t)(((uint8_t)eax));
L_1E3B0A6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xE8u)));
    M8((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B0C8;
    goto L_1E3B0B8;
L_1E3B0B8:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1E3B0C8;
    goto L_1E3B0C1;
L_1E3B0C1:
    M8((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint8_t)((uint8_t)0x0u);
L_1E3B0C8:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B129;
    goto L_1E3B0D3;
L_1E3B0D3:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x6u, &f);
    if (!f.zf) goto L_1E3B106;
    goto L_1E3B0E4;
L_1E3B0E4:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3B0F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf == f.of)) goto L_1E3B100;
    goto L_1E3B0F6;
L_1E3B0F6:
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)((uint32_t)0x5u);
L_1E3B100:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
L_1E3B106:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_1E3B133;
    goto L_1E3B113;
L_1E3B113:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
    goto L_1E3B13B;
L_1E3B129:
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFBB8u)) = (uint32_t)(edx);
    goto L_1E3B106;
L_1E3B133:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1E3B13B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFCu)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = c->xmm[0].u[0];
    if (f.zf) goto L_1E3B167;
    goto L_1E3B14C;
L_1E3B14C:
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E69FA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    if ((f.cf || f.zf)) goto L_1E3B167;
    goto L_1E3B155;
L_1E3B155:
    (void)sub32(edx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1E3B164;
    goto L_1E3B15A;
L_1E3B15A:
    (void)sub32(edx, (uint32_t)0x8u, &f);
    if (f.zf) goto L_1E3B164;
    goto L_1E3B15F;
L_1E3B15F:
    (void)sub32(edx, (uint32_t)0x9u, &f);
    if (!f.zf) goto L_1E3B167;
    goto L_1E3B164;
L_1E3B164:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
L_1E3B167:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBD7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B178;
    goto L_1E3B170;
L_1E3B170:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    goto L_1E3B180;
L_1E3B178:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_1E3B180:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    esp -= 4; M32(esp) = 0x1E3B18Bu; SPILL(); f_1E03130(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x8u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    M8((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint8_t)(((uint8_t)eax));
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1E3B1C9;
    goto L_1E3B1B2;
L_1E3B1B2:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (f.zf) goto L_1E3B1C9;
    goto L_1E3B1B7;
L_1E3B1B7:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3B1C9;
    goto L_1E3B1BB;
L_1E3B1BB:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1E3B1C5;
    goto L_1E3B1C0;
L_1E3B1C0:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), ((uint8_t)eax), &f);
    if (f.zf) goto L_1E3B1C9;
    goto L_1E3B1C5;
L_1E3B1C5:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3B1CB;
L_1E3B1C9:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3B1CB:
    (void)sub32(TL32((uint32_t)(0x1EA87D0u)), (uint32_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint8_t)(((uint8_t)edx));
    if (f.zf) goto L_1E3D8DD;
    goto L_1E3B1DE;
L_1E3B1DE:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x1E3B20Eu; SPILL(); f_1E4ACA0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B23F;
    goto L_1E3B214;
L_1E3B214:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B226;
    goto L_1E3B21D;
L_1E3B21D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B238;
    goto L_1E3B226;
L_1E3B226:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3B22Fu; SPILL(); f_1E4ACC0(c); RELOAD();
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3B238u; SPILL(); f_1E4ACF0(c); RELOAD();
L_1E3B238:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3B23Fu; SPILL(); f_1E4AD20(c); RELOAD();
L_1E3B23F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x11Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B25E;
    goto L_1E3B24A;
L_1E3B24A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3B2BE;
    goto L_1E3B25E;
L_1E3B25E:
    (void)sub32(TL32((uint32_t)(ebx + 0xA4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B2A3;
    goto L_1E3B267;
L_1E3B267:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3B26Eu; SPILL(); f_1E4AA30(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3B2A3;
    goto L_1E3B272;
L_1E3B272:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBC0u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xA4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    fpush(c, (double)MF32((uint32_t)(edx + 0xCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    if (f.zf) goto L_1E3B29C;
    goto L_1E3B295;
L_1E3B295:
    esp -= 4; M32(esp) = 0x1E3B29Au; SPILL(); f_1E4ADA0(c); RELOAD();
    goto L_1E3B2C7;
L_1E3B29C:
    esp -= 4; M32(esp) = 0x1E3B2A1u; SPILL(); f_1E4AED0(c); RELOAD();
    goto L_1E3B2C7;
L_1E3B2A3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBC0u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    if (f.zf) goto L_1E3B2B7;
    goto L_1E3B2B0;
L_1E3B2B0:
    esp -= 4; M32(esp) = 0x1E3B2B5u; SPILL(); f_1E4B130(c); RELOAD();
    goto L_1E3B2C7;
L_1E3B2B7:
    esp -= 4; M32(esp) = 0x1E3B2BCu; SPILL(); f_1E4B250(c); RELOAD();
    goto L_1E3B2C7;
L_1E3B2BE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3B2C7u; SPILL(); f_1E4B5C0(c); RELOAD();
L_1E3B2C7:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3B2CEu; SPILL(); f_1E4B690(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x60u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B2EC;
    goto L_1E3B2D6;
L_1E3B2D6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E3B2EC;
    goto L_1E3B2E5;
L_1E3B2E5:
    M8((uint32_t)(ebp + 0xFFFFFBEAu)) = (uint8_t)((uint8_t)0x1u);
L_1E3B2EC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFCu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B3A6;
    goto L_1E3B2F9;
L_1E3B2F9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B3A6;
    goto L_1E3B306;
L_1E3B306:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x74u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B3A6;
    goto L_1E3B312;
L_1E3B312:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3B3A6;
    goto L_1E3B325;
L_1E3B325:
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFBFFFFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFBD6u)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B340u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint8_t)((uint8_t)0x0u);
L_1E3B347:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBB4u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1E3B402;
    goto L_1E3B35B;
L_1E3B35B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B368u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3B383;
    goto L_1E3B36D;
L_1E3B36D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xA4u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B37Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFBB4u)) = (uint32_t)(eax);
L_1E3B383:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B402;
    goto L_1E3B389;
L_1E3B389:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + 0x1Cu)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3u, &f);
    ecx = (uint32_t)(esi);
    if (!f.zf) goto L_1E3B3AF;
    goto L_1E3B3A1;
L_1E3B3A1:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    goto L_1E3B3B5;
L_1E3B3A6:
    M8((uint32_t)(ebp + 0xFFFFFBD6u)) = (uint8_t)((uint8_t)0x0u);
    goto L_1E3B347;
L_1E3B3AF:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
L_1E3B3B5:
    esp -= 4; M32(esp) = 0x1E3B3BAu; SPILL(); f_1E4A720(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE0u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    if (f.zf) goto L_1E3B3DF;
    goto L_1E3B3C9;
L_1E3B3C9:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B3D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B3DFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B3DF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B3EAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B3F5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B400u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E3B44A;
L_1E3B402:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3B410u; SPILL(); f_1E4A7D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x5Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B444;
    goto L_1E3B418;
L_1E3B418:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3B444;
    goto L_1E3B427;
L_1E3B427:
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3B431u; SPILL(); f_1E4A650(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B442u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E3B44A;
L_1E3B444:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
L_1E3B44A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B45Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x58u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B496;
    goto L_1E3B462;
L_1E3B462:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(0x1E69FA8u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = c->xmm[0].u[0];
    if ((f.cf || f.zf)) goto L_1E3B496;
    goto L_1E3B481;
L_1E3B481:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFBE0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B496u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B496:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)((uint32_t)0x3u);
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B4B7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBD7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B4EB;
    goto L_1E3B4C0;
L_1E3B4C0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xECu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B4DE;
    goto L_1E3B4CB;
L_1E3B4CB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_1E3B4DE;
    goto L_1E3B4DA;
L_1E3B4DA:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    goto L_1E3B4E0;
L_1E3B4DE:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
L_1E3B4E0:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B4EBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B4EB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B522;
    goto L_1E3B4F4;
L_1E3B4F4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B501u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B511u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_1E3B522;
    goto L_1E3B515;
L_1E3B515:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B522u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B522:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B567;
    goto L_1E3B528;
L_1E3B528:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B535u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x60u)));
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B540u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B54Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B55Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x4Cu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x7u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B567u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B567:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B5A6;
    goto L_1E3B570;
L_1E3B570:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B57Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
    (void)sub32(eax, (uint32_t)0x2u, &f);
    if (f.zf) goto L_1E3B595;
    goto L_1E3B588;
L_1E3B588:
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (f.zf) goto L_1E3B595;
    goto L_1E3B58D;
L_1E3B58D:
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_1E3B595;
    goto L_1E3B591;
L_1E3B591:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3B59A;
L_1E3B595:
    eax = (uint32_t)((uint32_t)0x1u);
L_1E3B59A:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4Cu)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3B5A6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B5A6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B5B8;
    goto L_1E3B5AF;
L_1E3B5AF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B5D8;
    goto L_1E3B5B8;
L_1E3B5B8:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3B5C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3B5D8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B5D8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBD5u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B5ED;
    goto L_1E3B5E1;
L_1E3B5E1:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3B5EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B5ED:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBECu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B61D;
    goto L_1E3B5F6;
L_1E3B5F6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEAu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B61D;
    goto L_1E3B5FF;
L_1E3B5FF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B627;
    goto L_1E3B608;
L_1E3B608:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B630;
    goto L_1E3B611;
L_1E3B611:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)((uint32_t)0x103u);
    goto L_1E3B63D;
L_1E3B61D:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)((uint32_t)0x7u);
L_1E3B627:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B63D;
    goto L_1E3B630;
L_1E3B630:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x9u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3B63Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B63D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B653;
    goto L_1E3B646;
L_1E3B646:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x50u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xBu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3B653u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3B653:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B667u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xE0u)));
    edi = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x3u);
    esi = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B69A;
    goto L_1E3B687;
L_1E3B687:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)sub32(TL32((uint32_t)(edx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3B69A;
    goto L_1E3B696;
L_1E3B696:
    esi = (uint32_t)(edi);
    goto L_1E3B6A1;
L_1E3B69A:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)((uint32_t)0x0u);
L_1E3B6A1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBDFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3B6C3;
    goto L_1E3B6AA;
L_1E3B6AA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B6BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3B6C3;
    goto L_1E3B6BE;
L_1E3B6BE:
    esi = (uint32_t)((uint32_t)0x3u);
L_1E3B6C3:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x1E98158u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1E3B6E4;
    goto L_1E3B6CC;
L_1E3B6CC:
    TS32((uint32_t)(0x1E98158u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x1E98158u)) | (uint32_t)0x1u), &f)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7B8F0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x1E98150u);
    esp -= 4; M32(esp) = 0x1E3B6E4u; SPILL(); f_1E4CAF0(c); RELOAD();
L_1E3B6E4:
    eax = (uint32_t)(TL32((uint32_t)(0x1E98154u)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x3u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x3Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    M8((uint32_t)(ebp + 0xFFFFFBEFu)) = (uint8_t)(f.zf);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B719u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x12Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B73C;
    goto L_1E3B72A;
L_1E3B72A:
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(eax, edi, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E3B73E;
    goto L_1E3B734;
L_1E3B734:
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(edi);
    goto L_1E3B74E;
L_1E3B73C:
    eax = (uint32_t)(logic32(0, &f));
L_1E3B73E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.sf);
    ecx = (uint32_t)(dec32(ecx, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(ecx);
L_1E3B74E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3CBA9;
    goto L_1E3B75B;
L_1E3B75B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3CBA9;
    goto L_1E3B768;
L_1E3B768:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
    ecx = (uint32_t)(eax);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x15u, &f));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x14u, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & (uint32_t)0x1u), &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
    edx = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B795u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3C3CA;
    goto L_1E3B79D;
L_1E3B79D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3B7AAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB64u));
    esp -= 4; M32(esp) = 0x1E3B7C3u; SPILL(); f_1E39510(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBECu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B7D9;
    goto L_1E3B7CC;
L_1E3B7CC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEAu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B7D9;
    goto L_1E3B7D5;
L_1E3B7D5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1E3B7DB;
L_1E3B7D9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1E3B7DB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3B824;
    goto L_1E3B7F1;
L_1E3B7F1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBECu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B807;
    goto L_1E3B7FA;
L_1E3B7FA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEAu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3B807;
    goto L_1E3B803;
L_1E3B803:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3B80C;
L_1E3B807:
    eax = (uint32_t)((uint32_t)0x1u);
L_1E3B80C:
    { uint32_t v_ = 0x1E755A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3B821u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3B824:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFFu)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = (uint32_t)(edi);
    if (f.zf) goto L_1E3B85F;
    goto L_1E3B840;
L_1E3B840:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBFFu)));
    { uint32_t v_ = 0x1E74980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7228Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3B85Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3B85F:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEDu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB6Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3B898;
    goto L_1E3B879;
L_1E3B879:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEDu)));
    { uint32_t v_ = 0x1E70F74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3B895u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3B898:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFB70u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3B8D1;
    goto L_1E3B8B5;
L_1E3B8B5:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1E70894u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3B8CEu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3B8D1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEBu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFB74u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3B910;
    goto L_1E3B8F1;
L_1E3B8F1:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEBu)));
    { uint32_t v_ = 0x1E7B8E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AB08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3B90Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3B910:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEEu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFB78u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3B94F;
    goto L_1E3B930;
L_1E3B930:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEEu)));
    { uint32_t v_ = 0x1E7B8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3B94Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3B94F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xE0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B96A;
    goto L_1E3B95A;
L_1E3B95A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3B96A;
    goto L_1E3B963;
L_1E3B963:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_1E3B96C;
L_1E3B96A:
    ecx = (uint32_t)(logic32(0, &f));
L_1E3B96C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3B9B4;
    goto L_1E3B982;
L_1E3B982:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3B997;
    goto L_1E3B987;
L_1E3B987:
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3B997;
    goto L_1E3B990;
L_1E3B990:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3B999;
L_1E3B997:
    eax = (uint32_t)(logic32(0, &f));
L_1E3B999:
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B8A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3B9B1u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3B9B4:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEFu)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3B9ED;
    goto L_1E3B9CE;
L_1E3B9CE:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEFu)));
    { uint32_t v_ = 0x1E7B888u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3B9EAu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3B9ED:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BA1C;
    goto L_1E3BA02;
L_1E3BA02:
    { uint32_t v_ = 0x1E7299Cu; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ecx);
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C3D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BA19u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BA1C:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3BA49;
    goto L_1E3BA31;
L_1E3BA31:
    { uint32_t v_ = 0x1E6CDB8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CBA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BA46u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BA49:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3BA68;
    goto L_1E3BA52;
L_1E3BA52:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3BA5Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf == f.of)) goto L_1E3BA68;
    goto L_1E3BA64;
L_1E3BA64:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3BA6A;
L_1E3BA68:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3BA6A:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BABC;
    goto L_1E3BA80;
L_1E3BA80:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3BAA2;
    goto L_1E3BA89;
L_1E3BA89:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3BA96u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf == f.of)) goto L_1E3BAA2;
    goto L_1E3BA9B;
L_1E3BA9B:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3BAA4;
L_1E3BAA2:
    eax = (uint32_t)(logic32(0, &f));
L_1E3BAA4:
    { uint32_t v_ = 0x1E7B848u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BAB9u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BABC:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF0u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BAF3;
    goto L_1E3BAD8;
L_1E3BAD8:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6BC0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B9ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BAF0u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BAF3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB64u));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1E3BB0Cu; SPILL(); f_1E39590(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x1E7AAA4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3BB25u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3BB32u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf == f.of)) goto L_1E3BF4D;
    goto L_1E3BB3D;
L_1E3BB3D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB54u));
    esp -= 4; M32(esp) = 0x1E3BB48u; SPILL(); f_1E396B0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF1u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB74u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BB7F;
    goto L_1E3BB64;
L_1E3BB64:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B82Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BB7Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BB7F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB54u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BBB6;
    goto L_1E3BB9B;
L_1E3BB9B:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70F60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BBB3u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BBB6:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFFu)));
    M32((uint32_t)(ebp + 0xFFFFFB58u)) = (uint32_t)(edi);
    if (f.zf) goto L_1E3BBE6;
    goto L_1E3BBCB;
L_1E3BBCB:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x1E74980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7228Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BBE3u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BBE6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB5Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BC1A;
    goto L_1E3BBFF;
L_1E3BBFF:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B818u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BC17u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BC1A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBD5u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB60u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BC51;
    goto L_1E3BC36;
L_1E3BC36:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E77190u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72280u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BC4Eu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BC51:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBE7u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3BC63;
    goto L_1E3BC5B;
L_1E3BC5B:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3BC63;
    goto L_1E3BC5F;
L_1E3BC5F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3BC65;
L_1E3BC63:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3BC65:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3BCA4;
    goto L_1E3BC7B;
L_1E3BC7B:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3BC8A;
    goto L_1E3BC7F;
L_1E3BC7F:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3BC8A;
    goto L_1E3BC83;
L_1E3BC83:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3BC8C;
L_1E3BC8A:
    eax = (uint32_t)(logic32(0, &f));
L_1E3BC8C:
    { uint32_t v_ = 0x1E7B7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7226Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BCA1u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BCA4:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBE9u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3BCB6;
    goto L_1E3BCAE;
L_1E3BCAE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3BCB6;
    goto L_1E3BCB2;
L_1E3BCB2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3BCB8;
L_1E3BCB6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3BCB8:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3BCF7;
    goto L_1E3BCCE;
L_1E3BCCE:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3BCDD;
    goto L_1E3BCD2;
L_1E3BCD2:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3BCDD;
    goto L_1E3BCD6;
L_1E3BCD6:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3BCDF;
L_1E3BCDD:
    eax = (uint32_t)(logic32(0, &f));
L_1E3BCDF:
    { uint32_t v_ = 0x1E7B7D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BCF4u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BCF7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF3u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BD2E;
    goto L_1E3BD13;
L_1E3BD13:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B7C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BD2Bu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BD2E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBECu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB6Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BD65;
    goto L_1E3BD4A;
L_1E3BD4A:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7716Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BD62u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BD65:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFB70u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3BD96;
    goto L_1E3BD7A;
L_1E3BD7A:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1E70894u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BD93u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BD96:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
    M32((uint32_t)(ebp + 0xFFFFFB78u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3BDC3;
    goto L_1E3BDAB;
L_1E3BDAB:
    { uint32_t v_ = 0x1E6A5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BDC0u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BDC3:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3BDF7;
    goto L_1E3BDD8;
L_1E3BDD8:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEBu)));
    { uint32_t v_ = 0x1E7B8E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AB08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BDF4u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BDF7:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BE2B;
    goto L_1E3BE0C;
L_1E3BE0C:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEEu)));
    { uint32_t v_ = 0x1E7B8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BE28u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BE2B:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1E3BE57;
    goto L_1E3BE3E;
L_1E3BE3E:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BE54u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BE57:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BE8E;
    goto L_1E3BE73;
L_1E3BE73:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6A590u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A098u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BE8Bu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BE8E:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3BEBB;
    goto L_1E3BEA3;
L_1E3BEA3:
    { uint32_t v_ = 0x1E7299Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C3D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BEB8u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BEBB:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFEu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3BEDB;
    goto L_1E3BEC5;
L_1E3BEC5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3BED2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3BEDB;
    goto L_1E3BED7;
L_1E3BED7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3BEDD;
L_1E3BEDB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3BEDD:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BF2A;
    goto L_1E3BEF3;
L_1E3BEF3:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3BF10;
    goto L_1E3BEF7;
L_1E3BEF7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3BF04u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3BF10;
    goto L_1E3BF09;
L_1E3BF09:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3BF12;
L_1E3BF10:
    eax = (uint32_t)(logic32(0, &f));
L_1E3BF12:
    { uint32_t v_ = 0x1E7B780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BF27u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BF2A:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB54u));
    esp -= 4; M32(esp) = 0x1E3BF3Du; SPILL(); f_1E396F0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA00u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    goto L_1E3D88C;
L_1E3BF4D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB4Cu));
    esp -= 4; M32(esp) = 0x1E3BF58u; SPILL(); f_1E39760(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF1u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB6Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BF8F;
    goto L_1E3BF74;
L_1E3BF74:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B82Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BF8Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BF8F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB4Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3BFC6;
    goto L_1E3BFAB;
L_1E3BFAB:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70F60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BFC3u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BFC6:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFFu)));
    M32((uint32_t)(ebp + 0xFFFFFB50u)) = (uint32_t)(edi);
    if (f.zf) goto L_1E3BFF6;
    goto L_1E3BFDB;
L_1E3BFDB:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x1E74980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7228Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3BFF3u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3BFF6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB54u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C02A;
    goto L_1E3C00F;
L_1E3C00F:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B818u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C027u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C02A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBD5u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C03C;
    goto L_1E3C034;
L_1E3C034:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C03C;
    goto L_1E3C038;
L_1E3C038:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3C03E;
L_1E3C03C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3C03E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB58u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C07D;
    goto L_1E3C054;
L_1E3C054:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C063;
    goto L_1E3C058;
L_1E3C058:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C063;
    goto L_1E3C05C;
L_1E3C05C:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C065;
L_1E3C063:
    eax = (uint32_t)(logic32(0, &f));
L_1E3C065:
    { uint32_t v_ = 0x1E7B760u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72280u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C07Au; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C07D:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBE7u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C08F;
    goto L_1E3C087;
L_1E3C087:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C08F;
    goto L_1E3C08B;
L_1E3C08B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3C091;
L_1E3C08F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3C091:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB5Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C0D0;
    goto L_1E3C0A7;
L_1E3C0A7:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C0B6;
    goto L_1E3C0AB;
L_1E3C0AB:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C0B6;
    goto L_1E3C0AF;
L_1E3C0AF:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C0B8;
L_1E3C0B6:
    eax = (uint32_t)(logic32(0, &f));
L_1E3C0B8:
    { uint32_t v_ = 0x1E7B7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7226Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C0CDu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C0D0:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBE9u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C0E2;
    goto L_1E3C0DA;
L_1E3C0DA:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C0E2;
    goto L_1E3C0DE;
L_1E3C0DE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3C0E4;
L_1E3C0E2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3C0E4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C123;
    goto L_1E3C0FA;
L_1E3C0FA:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C109;
    goto L_1E3C0FE;
L_1E3C0FE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C109;
    goto L_1E3C102;
L_1E3C102:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C10B;
L_1E3C109:
    eax = (uint32_t)(logic32(0, &f));
L_1E3C10B:
    { uint32_t v_ = 0x1E7B7D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C120u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C123:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF3u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB60u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C15A;
    goto L_1E3C13F;
L_1E3C13F:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B7C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C157u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C15A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBECu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C191;
    goto L_1E3C176;
L_1E3C176:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7716Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C18Eu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C191:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C1C2;
    goto L_1E3C1A6;
L_1E3C1A6:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1E70894u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C1BFu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C1C2:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
    M32((uint32_t)(ebp + 0xFFFFFB70u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C1EF;
    goto L_1E3C1D7;
L_1E3C1D7:
    { uint32_t v_ = 0x1E6A5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C1ECu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C1EF:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    M32((uint32_t)(ebp + 0xFFFFFB74u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C223;
    goto L_1E3C204;
L_1E3C204:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEBu)));
    { uint32_t v_ = 0x1E7B8E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AB08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C220u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C223:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    M32((uint32_t)(ebp + 0xFFFFFB78u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C257;
    goto L_1E3C238;
L_1E3C238:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEEu)));
    { uint32_t v_ = 0x1E7B8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C254u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C257:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB4u)));
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C284;
    goto L_1E3C26C;
L_1E3C26C:
    { uint32_t v_ = 0x1E6A5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C281u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C284:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E3C2AD;
    goto L_1E3C295;
L_1E3C295:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C2AAu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C2AD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C2E4;
    goto L_1E3C2C9;
L_1E3C2C9:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6A590u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A098u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C2E1u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C2E4:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C311;
    goto L_1E3C2F9;
L_1E3C2F9:
    { uint32_t v_ = 0x1E7299Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C3D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C30Eu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C311:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFEu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C331;
    goto L_1E3C31B;
L_1E3C31B:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3C328u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3C331;
    goto L_1E3C32D;
L_1E3C32D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3C333;
L_1E3C331:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3C333:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C380;
    goto L_1E3C349;
L_1E3C349:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C366;
    goto L_1E3C34D;
L_1E3C34D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3C35Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3C366;
    goto L_1E3C35F;
L_1E3C35F:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C368;
L_1E3C366:
    eax = (uint32_t)(logic32(0, &f));
L_1E3C368:
    { uint32_t v_ = 0x1E7B780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C37Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C380:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E3C3A7;
    goto L_1E3C38F;
L_1E3C38F:
    { uint32_t v_ = 0x1E7B744u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7A9ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C3A4u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C3A7:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB4Cu));
    esp -= 4; M32(esp) = 0x1E3C3BAu; SPILL(); f_1E397C0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7A9C8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    goto L_1E3D88C;
L_1E3C3CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3C3DEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3C3F1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB64u));
    esp -= 4; M32(esp) = 0x1E3C404u; SPILL(); f_1E399C0(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBECu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3C41A;
    goto L_1E3C40D;
L_1E3C40D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEAu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3C41A;
    goto L_1E3C416;
L_1E3C416:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_1E3C41C;
L_1E3C41A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_1E3C41C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C465;
    goto L_1E3C432;
L_1E3C432:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBECu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3C448;
    goto L_1E3C43B;
L_1E3C43B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEAu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3C448;
    goto L_1E3C444;
L_1E3C444:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3C44D;
L_1E3C448:
    eax = (uint32_t)((uint32_t)0x1u);
L_1E3C44D:
    { uint32_t v_ = 0x1E755A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C462u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C465:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFFu)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = (uint32_t)(edi);
    if (f.zf) goto L_1E3C4A0;
    goto L_1E3C481;
L_1E3C481:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBFFu)));
    { uint32_t v_ = 0x1E74980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7228Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C49Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C4A0:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEDu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB6Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C4D9;
    goto L_1E3C4BA;
L_1E3C4BA:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEDu)));
    { uint32_t v_ = 0x1E70F74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C4D6u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C4D9:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB9Cu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFB70u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C512;
    goto L_1E3C4F6;
L_1E3C4F6:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1E70894u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C50Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C512:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEBu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFB74u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C551;
    goto L_1E3C532;
L_1E3C532:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEBu)));
    { uint32_t v_ = 0x1E7B8E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AB08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C54Eu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C551:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEEu)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFB78u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C590;
    goto L_1E3C571;
L_1E3C571:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEEu)));
    { uint32_t v_ = 0x1E7B8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C58Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C590:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xE0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3C5AB;
    goto L_1E3C59B;
L_1E3C59B:
    ecx = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)sub32(TL32((uint32_t)(ecx + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3C5AB;
    goto L_1E3C5A4;
L_1E3C5A4:
    ecx = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C5AD;
L_1E3C5AB:
    ecx = (uint32_t)(logic32(0, &f));
L_1E3C5AD:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C5F5;
    goto L_1E3C5C3;
L_1E3C5C3:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3C5D8;
    goto L_1E3C5C8;
L_1E3C5C8:
    eax = (uint32_t)(TL32((uint32_t)(esi + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3C5D8;
    goto L_1E3C5D1;
L_1E3C5D1:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C5DA;
L_1E3C5D8:
    eax = (uint32_t)(logic32(0, &f));
L_1E3C5DA:
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B8A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C5F2u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C5F5:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBDFu)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C62E;
    goto L_1E3C60F;
L_1E3C60F:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBDFu)));
    { uint32_t v_ = 0x1E7495Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E744A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C62Bu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C62E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEFu)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C667;
    goto L_1E3C648;
L_1E3C648:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEFu)));
    { uint32_t v_ = 0x1E7B888u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C664u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C667:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C696;
    goto L_1E3C67C;
L_1E3C67C:
    { uint32_t v_ = 0x1E7299Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C3D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C693u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C696:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C6C5;
    goto L_1E3C6AB;
L_1E3C6AB:
    { uint32_t v_ = 0x1E6CDB8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CBA4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C6C2u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C6C5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3C6E4;
    goto L_1E3C6CE;
L_1E3C6CE:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3C6DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf == f.of)) goto L_1E3C6E4;
    goto L_1E3C6E0;
L_1E3C6E0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3C6E6;
L_1E3C6E4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3C6E6:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C738;
    goto L_1E3C6FC;
L_1E3C6FC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3C71E;
    goto L_1E3C705;
L_1E3C705:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3C712u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf == f.of)) goto L_1E3C71E;
    goto L_1E3C717;
L_1E3C717:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C720;
L_1E3C71E:
    eax = (uint32_t)(logic32(0, &f));
L_1E3C720:
    { uint32_t v_ = 0x1E7B848u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C735u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C738:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB64u));
    M32((uint32_t)(ebp + 0xFFFFFBC0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x1E3C751u; SPILL(); f_1E39A30(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC0u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    { uint32_t v_ = 0x1E7A954u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3C76Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB50u));
    esp -= 4; M32(esp) = 0x1E3C777u; SPILL(); f_1E39AE0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF1u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB70u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C7AE;
    goto L_1E3C793;
L_1E3C793:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B82Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA34u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C7ABu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C7AE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB50u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C7E5;
    goto L_1E3C7CA;
L_1E3C7CA:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70F60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C7E2u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C7E5:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFFu)));
    M32((uint32_t)(ebp + 0xFFFFFB54u)) = (uint32_t)(edi);
    if (f.zf) goto L_1E3C815;
    goto L_1E3C7FA;
L_1E3C7FA:
    eax = (uint32_t)(((uint8_t)ebx));
    { uint32_t v_ = 0x1E74980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7228Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C812u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C815:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB58u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C849;
    goto L_1E3C82E;
L_1E3C82E:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B818u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C846u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C849:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBD5u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB5Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C880;
    goto L_1E3C865;
L_1E3C865:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E77190u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72280u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C87Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C880:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBE7u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C892;
    goto L_1E3C88A;
L_1E3C88A:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C892;
    goto L_1E3C88E;
L_1E3C88E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3C894;
L_1E3C892:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3C894:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB60u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C8D3;
    goto L_1E3C8AA;
L_1E3C8AA:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C8B9;
    goto L_1E3C8AE;
L_1E3C8AE:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C8B9;
    goto L_1E3C8B2;
L_1E3C8B2:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C8BB;
L_1E3C8B9:
    eax = (uint32_t)(logic32(0, &f));
L_1E3C8BB:
    { uint32_t v_ = 0x1E7B7F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7226Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C8D0u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C8D3:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBE9u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C8E5;
    goto L_1E3C8DD;
L_1E3C8DD:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C8E5;
    goto L_1E3C8E1;
L_1E3C8E1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3C8E7;
L_1E3C8E5:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3C8E7:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3C926;
    goto L_1E3C8FD;
L_1E3C8FD:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3C90C;
    goto L_1E3C901;
L_1E3C901:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3C90C;
    goto L_1E3C905;
L_1E3C905:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3C90E;
L_1E3C90C:
    eax = (uint32_t)(logic32(0, &f));
L_1E3C90E:
    { uint32_t v_ = 0x1E7B7D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C923u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C926:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF3u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C95D;
    goto L_1E3C942;
L_1E3C942:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B7C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C95Au; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C95D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBECu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3C994;
    goto L_1E3C979;
L_1E3C979:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7716Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69A74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C991u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C994:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB9Cu)));
    M32((uint32_t)(ebp + 0xFFFFFB6Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C9C5;
    goto L_1E3C9A9;
L_1E3C9A9:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x14u)));
    { uint32_t v_ = 0x1E70894u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C9C2u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C9C5:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
    M32((uint32_t)(ebp + 0xFFFFFB74u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3C9F2;
    goto L_1E3C9DA;
L_1E3C9DA:
    { uint32_t v_ = 0x1E6A5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3C9EFu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3C9F2:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA0u)));
    M32((uint32_t)(ebp + 0xFFFFFB78u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3CA26;
    goto L_1E3CA07;
L_1E3CA07:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEBu)));
    { uint32_t v_ = 0x1E7B8E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AB08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CA23u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CA26:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CA5A;
    goto L_1E3CA3B;
L_1E3CA3B:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEEu)));
    { uint32_t v_ = 0x1E7B8D0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAF8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CA57u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CA5A:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB4u)));
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3CA87;
    goto L_1E3CA6F;
L_1E3CA6F:
    { uint32_t v_ = 0x1E6A5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CA84u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CA87:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1E3CAB3;
    goto L_1E3CA9A;
L_1E3CA9A:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CAB0u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CAB3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CAEA;
    goto L_1E3CACF;
L_1E3CACF:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6A590u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A098u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CAE7u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CAEA:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3CB17;
    goto L_1E3CAFF;
L_1E3CAFF:
    { uint32_t v_ = 0x1E7299Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6C3D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CB14u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CB17:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFEu)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3CB37;
    goto L_1E3CB21;
L_1E3CB21:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3CB2Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3CB37;
    goto L_1E3CB33;
L_1E3CB33:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3CB39;
L_1E3CB37:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3CB39:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CB86;
    goto L_1E3CB4F;
L_1E3CB4F:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3CB6C;
    goto L_1E3CB53;
L_1E3CB53:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3CB60u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3CB6C;
    goto L_1E3CB65;
L_1E3CB65:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3CB6E;
L_1E3CB6C:
    eax = (uint32_t)(logic32(0, &f));
L_1E3CB6E:
    { uint32_t v_ = 0x1E7B780u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CB83u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CB86:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB50u));
    esp -= 4; M32(esp) = 0x1E3CB99u; SPILL(); f_1E39B40(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x44u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7A930u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    goto L_1E3D88C;
L_1E3CBA9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBD6u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3CBCB;
    goto L_1E3CBB2;
L_1E3CBB2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3CBBFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFBE9u)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.sf != f.of)) goto L_1E3CBD2;
    goto L_1E3CBCB;
L_1E3CBCB:
    M8((uint32_t)(ebp + 0xFFFFFBE9u)) = (uint8_t)((uint8_t)0x0u);
L_1E3CBD2:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3CBE2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3D3D4;
    goto L_1E3CBEA;
L_1E3CBEA:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3CBF7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M8((uint32_t)(ebp + 0xFFFFFBE7u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB7Cu));
    esp -= 4; M32(esp) = 0x1E3CC10u; SPILL(); f_1E39640(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBEDu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CC47;
    goto L_1E3CC2C;
L_1E3CC2C:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70F74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CC44u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CC47:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3CC54u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3CC92;
    goto L_1E3CC65;
L_1E3CC65:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t v_ = 0x1E7B714u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3CC77u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((f.sf == f.of));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CC8Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CC92:
    edx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEFu)), ((uint8_t)edx), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3CCCB;
    goto L_1E3CCAC;
L_1E3CCAC:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEFu)));
    { uint32_t v_ = 0x1E7B888u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CCC8u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CCCB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE9u)), ((uint8_t)ecx), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CD22;
    goto L_1E3CCE1;
L_1E3CCE1:
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBE9u)));
    { uint32_t v_ = 0x1E7B6FCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CCFDu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3CD22;
    goto L_1E3CD09;
L_1E3CD09:
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E550u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CD1Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CD22:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE7u)), ((uint8_t)eax), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(eax);
    if (f.zf) goto L_1E3CD57;
    goto L_1E3CD38;
L_1E3CD38:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBE7u)));
    { uint32_t v_ = 0x1E6BC0Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B9ACu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CD54u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CD57:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB94u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx)));
    eax = (uint32_t)((uint32_t)(ecx + eax*2));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    ecx = (uint32_t)((uint32_t)(esi + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    ecx = (uint32_t)((uint32_t)(eax + ecx*2));
    eax = (uint32_t)((uint32_t)(edi + ecx*2));
    ecx = (uint32_t)((uint32_t)(ebx + eax*2));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    eax = (uint32_t)((uint32_t)(eax + ecx*2));
    ecx = (uint32_t)((uint32_t)(eax + eax*2));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    ecx = (uint32_t)(add32(ecx, ecx, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    { uint32_t v_ = 0x1E7AA60u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3CDA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3CDAEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    if ((f.sf == f.of)) goto L_1E3D0B6;
    goto L_1E3CDC5;
L_1E3CDC5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB60u));
    esp -= 4; M32(esp) = 0x1E3CDD0u; SPILL(); f_1E39840(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFFu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB60u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CE07;
    goto L_1E3CDEC;
L_1E3CDEC:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E74980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7228Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CE04u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CE07:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CE3B;
    goto L_1E3CE20;
L_1E3CE20:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B818u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CE38u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CE3B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFBu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CE72;
    goto L_1E3CE57;
L_1E3CE57:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B6ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B970u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CE6Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CE72:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF3u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB6Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CEA9;
    goto L_1E3CE8E;
L_1E3CE8E:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B7C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CEA6u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CEA9:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBD6u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB70u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CEE0;
    goto L_1E3CEC5;
L_1E3CEC5:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B6D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E744E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CEDDu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CEE0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF0u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB74u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CF17;
    goto L_1E3CEFC;
L_1E3CEFC:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E728C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72244u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CF14u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CF17:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    M32((uint32_t)(ebp + 0xFFFFFB78u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3CF4B;
    goto L_1E3CF2C;
L_1E3CF2C:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEDu)));
    { uint32_t v_ = 0x1E70F74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CF48u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CF4B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3CF7F;
    goto L_1E3CF64;
L_1E3CF64:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70894u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CF7Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CF7F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3CFB6;
    goto L_1E3CF9B;
L_1E3CF9B:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70F60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CFB3u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CFB6:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3CFE3;
    goto L_1E3CFCB;
L_1E3CFCB:
    { uint32_t v_ = 0x1E6A5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3CFE0u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3CFE3:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E3D00C;
    goto L_1E3CFF4;
L_1E3CFF4:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D009u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D00C:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D040;
    goto L_1E3D021;
L_1E3D021:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEFu)));
    { uint32_t v_ = 0x1E7B888u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D03Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D040:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3D077;
    goto L_1E3D05C;
L_1E3D05C:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6A590u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A098u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D074u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D077:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E3D09E;
    goto L_1E3D086;
L_1E3D086:
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E550u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D09Bu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D09E:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB60u));
    esp -= 4; M32(esp) = 0x1E3D0ABu; SPILL(); f_1E39880(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7A9A0u; esp -= 4; M32(esp) = v_; }
    goto L_1E3D887;
L_1E3D0B6:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB5Cu));
    esp -= 4; M32(esp) = 0x1E3D0C1u; SPILL(); f_1E39900(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFFu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB5Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D0F8;
    goto L_1E3D0DD;
L_1E3D0DD:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E74980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7228Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D0F5u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D0F8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB60u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D12C;
    goto L_1E3D111;
L_1E3D111:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B818u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D129u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D12C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFBu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D163;
    goto L_1E3D148;
L_1E3D148:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B6ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B970u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D160u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D163:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF3u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D19A;
    goto L_1E3D17F;
L_1E3D17F:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B7C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D197u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D19A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBD6u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB6Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D1D1;
    goto L_1E3D1B6;
L_1E3D1B6:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B6D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E744E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D1CEu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D1D1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF0u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB70u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D208;
    goto L_1E3D1ED;
L_1E3D1ED:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E728C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72244u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D205u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D208:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    M32((uint32_t)(ebp + 0xFFFFFB74u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D23C;
    goto L_1E3D21D;
L_1E3D21D:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEDu)));
    { uint32_t v_ = 0x1E70F74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D239u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D23C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB78u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3D270;
    goto L_1E3D255;
L_1E3D255:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70894u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D26Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D270:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D2A7;
    goto L_1E3D28C;
L_1E3D28C:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70F60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D2A4u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D2A7:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D2D4;
    goto L_1E3D2BC;
L_1E3D2BC:
    { uint32_t v_ = 0x1E6A5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D2D1u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D2D4:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB4u)));
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D301;
    goto L_1E3D2E9;
L_1E3D2E9:
    { uint32_t v_ = 0x1E6A5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D2FEu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D301:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E3D32A;
    goto L_1E3D312;
L_1E3D312:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D327u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D32A:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D35E;
    goto L_1E3D33F;
L_1E3D33F:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEFu)));
    { uint32_t v_ = 0x1E7B888u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D35Bu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D35E:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3D395;
    goto L_1E3D37A;
L_1E3D37A:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6A590u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A098u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D392u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D395:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(esi);
    if (f.zf) goto L_1E3D3BC;
    goto L_1E3D3A4;
L_1E3D3A4:
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E550u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D3B9u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D3BC:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB5Cu));
    esp -= 4; M32(esp) = 0x1E3D3C9u; SPILL(); f_1E39950(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7A978u; esp -= 4; M32(esp) = v_; }
    goto L_1E3D887;
L_1E3D3D4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x20000u), &f));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3D3E8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x800000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3D3FBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB7Cu));
    esp -= 4; M32(esp) = 0x1E3D40Eu; SPILL(); f_1E39BC0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBEDu)));
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3D461;
    goto L_1E3D424;
L_1E3D424:
    ecx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70F74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D43Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3D461;
    goto L_1E3D448;
L_1E3D448:
    { uint32_t v_ = 0x1E796D8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D45Eu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D461:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBDFu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edx);
    if (f.zf) goto L_1E3D4B6;
    goto L_1E3D479;
L_1E3D479:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7495Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E744A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D491u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3D4B6;
    goto L_1E3D49D;
L_1E3D49D:
    { uint32_t v_ = 0x1E6AC4Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D4B3u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D4B6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBEFu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBD0u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D4ED;
    goto L_1E3D4D2;
L_1E3D4D2:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B888u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D4EAu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D4ED:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFB9Cu)), (uint32_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D520;
    goto L_1E3D508;
L_1E3D508:
    { uint32_t v_ = 0x1E7B6B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E550u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A63Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D51Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D520:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB94u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB98u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*2));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*2));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)((uint32_t)(edx + ecx*2));
    edx = (uint32_t)((uint32_t)(esi + ecx*4));
    ecx = (uint32_t)((uint32_t)(ebx + edx*4));
    edx = (uint32_t)((uint32_t)(ecx*4 + 0x8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7A908u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3D563u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB5Cu));
    esp -= 4; M32(esp) = 0x1E3D576u; SPILL(); f_1E39C20(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFFu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB5Cu)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3D5AD;
    goto L_1E3D592;
L_1E3D592:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E74980u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7228Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D5AAu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D5AD:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB60u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D5E1;
    goto L_1E3D5C6;
L_1E3D5C6:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B818u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AA50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D5DEu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D5E1:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFBu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB64u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D618;
    goto L_1E3D5FD;
L_1E3D5FD:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B6ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B970u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D615u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D618:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF3u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB68u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D64F;
    goto L_1E3D634;
L_1E3D634:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B7C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72260u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D64Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D64F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBD6u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB6Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D686;
    goto L_1E3D66B;
L_1E3D66B:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E7B6D4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E744E4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D683u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D686:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF0u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB70u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D6BD;
    goto L_1E3D6A2;
L_1E3D6A2:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E728C8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72244u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D6BAu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D6BD:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB74u)) = (uint32_t)(ebx);
    if (f.zf) goto L_1E3D6EB;
    goto L_1E3D6CC;
L_1E3D6CC:
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEDu)));
    { uint32_t v_ = 0x1E70F74u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E56Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D6E8u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D6EB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB78u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D71F;
    goto L_1E3D704;
L_1E3D704:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70894u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E560u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D71Cu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D71F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB7Cu)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3D756;
    goto L_1E3D73B;
L_1E3D73B:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70F60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0E0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D753u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D756:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB8u)));
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D783;
    goto L_1E3D76B;
L_1E3D76B:
    { uint32_t v_ = 0x1E6A5BCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D780u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D783:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB4u)));
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D7B0;
    goto L_1E3D798;
L_1E3D798:
    { uint32_t v_ = 0x1E6A5A8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A0B0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D7ADu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D7B0:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1E3D7DC;
    goto L_1E3D7C3;
L_1E3D7C3:
    { uint32_t v_ = 0x1E727DCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E72174u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D7D9u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D7DC:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD0u)));
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D810;
    goto L_1E3D7F1;
L_1E3D7F1:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBEFu)));
    { uint32_t v_ = 0x1E7B888u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7AAD4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D80Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D810:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3D847;
    goto L_1E3D82C;
L_1E3D82C:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6A590u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A098u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D844u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D847:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3D874;
    goto L_1E3D85C;
L_1E3D85C:
    { uint32_t v_ = 0x1E7B6B8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E550u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A5D8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D871u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3D874:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB5Cu));
    esp -= 4; M32(esp) = 0x1E3D881u; SPILL(); f_1E39C70(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E7A8E0u; esp -= 4; M32(esp) = v_; }
L_1E3D887:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    ecx = (uint32_t)(edi);
L_1E3D88C:
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3D88Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3D8A7;
    goto L_1E3D894;
L_1E3D894:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3D8A7;
    goto L_1E3D89A;
L_1E3D89A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    esp -= 4; M32(esp) = 0x1E3D8A5u; SPILL(); f_1E4A8B0(c); RELOAD();
    goto L_1E3D8B2;
L_1E3D8A7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    esp -= 4; M32(esp) = 0x1E3D8B2u; SPILL(); f_1E4A970(c); RELOAD();
L_1E3D8B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBD8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC4u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3D8C6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB3Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBC4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    edi = (uint32_t)((uint32_t)0x4u);
L_1E3D8DD:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E3FC95;
    goto L_1E3D8E5;
L_1E3D8E5:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E3D8FB;
    goto L_1E3D8EF;
L_1E3D8EF:
    (void)sub8(TL8((uint32_t)(eax + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3EC24;
    goto L_1E3D8F9;
L_1E3D8F9:
    goto L_1E3D93E;
L_1E3D8FB:
    { uint32_t v_ = 0x334u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3D905u; SPILL(); f_1E20CA0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E3D928;
    goto L_1E3D90C;
L_1E3D90C:
    ecx = (uint32_t)((uint32_t)(eax + 0xCu));
    TS8((uint32_t)(eax + 0x8u), (uint8_t)((uint8_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1E7B5E4u));
    TS32((uint32_t)(ecx + 0x320u), (uint32_t)(ecx));
    goto L_1E3D92A;
L_1E3D928:
    eax = (uint32_t)(logic32(0, &f));
L_1E3D92A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB44u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBC4u)));
    M32((uint32_t)(ebp + 0xFFFFFB48u)) = (uint32_t)(eax);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_1E3D93E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB48u)));
    esi = (uint32_t)((uint32_t)(ecx + 0xCu));
    TS8((uint32_t)(ecx + 0x8u), (uint8_t)((uint8_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(esi));
    eax = (uint32_t)(esi);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x15u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFBu)));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), ((uint8_t)eax), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x330u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0xFCu), &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)edx)), &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBD7u)), (uint8_t)0x0u, &f);
    TS8((uint32_t)(ecx + 0x330u), (uint8_t)(((uint8_t)eax)));
    if (f.zf) goto L_1E3D9DC;
    goto L_1E3D99A;
L_1E3D99A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    esp -= 4; M32(esp) = 0x1E3D9AEu; SPILL(); f_1E4A460(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1E3DA43;
L_1E3D9DC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3DA17;
    goto L_1E3D9E5;
L_1E3D9E5:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5u));
    goto L_1E3DA43;
L_1E3DA17:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
L_1E3DA43:
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3DA99;
    goto L_1E3DA52;
L_1E3DA52:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    esp -= 4; M32(esp) = 0x1E3DA67u; SPILL(); f_1E4A460(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3DA99:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3DB29;
    goto L_1E3DAA6;
L_1E3DAA6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBCBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3DAF3;
    goto L_1E3DAAF;
L_1E3DAAF:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xF8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3DAC5u; SPILL(); f_1E4A460(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1E3DB23;
L_1E3DAF3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5u));
L_1E3DB23:
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3DB29:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEEu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3DB3B;
    goto L_1E3DB32;
L_1E3DB32:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3DBA3;
    goto L_1E3DB3B;
L_1E3DB3B:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xD4u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + edx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x33u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
    goto L_1E3DBA9;
L_1E3DBA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
L_1E3DBA9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3DC79;
    goto L_1E3DBB6;
L_1E3DBB6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x144u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3DBCB;
    goto L_1E3DBC1;
L_1E3DBC1:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    goto L_1E3DBD3;
L_1E3DBCB:
    c->xmm[3].u[0] = M32((uint32_t)(0x1E6A4C0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1E3DBD3:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x15Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3DBE8;
    goto L_1E3DBDE;
L_1E3DBDE:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    goto L_1E3DBF0;
L_1E3DBE8:
    c->xmm[2].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_1E3DBF0:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x158u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3DC05;
    goto L_1E3DBFB;
L_1E3DBFB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1E3DC0D;
L_1E3DC05:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_1E3DC0D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3DC22;
    goto L_1E3DC18;
L_1E3DC18:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1E3DC2A;
L_1E3DC22:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6CD6Cu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1E3DC2A:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x33u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
L_1E3DC79:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3DC8B;
    goto L_1E3DC81;
L_1E3DC81:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x30u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3DC8Bu; SPILL(); f_1E24B50(c); RELOAD();
L_1E3DC8B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3DC9Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1E3DD67;
    goto L_1E3DCA3;
L_1E3DCA3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3DCB4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3DCC4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFB44u)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFB44u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x32u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
L_1E3DD67:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3DE36;
    goto L_1E3DD74;
L_1E3DD74:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3DDBE;
    goto L_1E3DD7D;
L_1E3DD7D:
    (void)sub32(TL32((uint32_t)(ebx + 0xE4u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1E3DDAD;
    goto L_1E3DD86;
L_1E3DD86:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xE4u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3DD9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3DDAD;
    goto L_1E3DDA0;
L_1E3DDA0:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0xE4u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    goto L_1E3DDB5;
L_1E3DDAD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x20u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x10u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
L_1E3DDB5:
    { uint32_t v_ = 0x34u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3DDBEu; SPILL(); f_1E17B80(c); RELOAD();
L_1E3DDBE:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xF0u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3DDDB;
    goto L_1E3DDC9;
L_1E3DDC9:
    fpush(c, 1.0);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    MF32((uint32_t)(esp)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3DDD9u; SPILL(); f_1E3AAE0(c); RELOAD();
    goto L_1E3DE36;
L_1E3DDDB:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
L_1E3DE36:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    if (f.zf) goto L_1E3DF2E;
    goto L_1E3DE4C;
L_1E3DE4C:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x17Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] - MF32((uint32_t)(eax + 0xCu));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[1].f[0];
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[5] = c->xmm[0];
    c->xmm[5].f[0] = c->xmm[5].f[0] * MF32((uint32_t)(eax + 0xCu));
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1E6D070u))); c->xmm[5].q[0] ^= s_.q[0]; c->xmm[5].q[1] ^= s_.q[1]; }
    { Xmm s_ = (*(Xmm *)(MEM + (uint32_t)(0x1E6D070u))); c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[5].f[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x36u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
L_1E3DF2E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3DFC4;
    goto L_1E3DF3B;
L_1E3DF3B:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x160u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3DF50;
    goto L_1E3DF46;
L_1E3DF46:
    ecx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[1].u[0] = M32((uint32_t)(ecx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1E3DF58;
L_1E3DF50:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6CD6Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_1E3DF58:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x164u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3DF6D;
    goto L_1E3DF63;
L_1E3DF63:
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1E3DF75;
L_1E3DF6D:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6CD58u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1E3DF75:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x34u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[2].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
L_1E3DFC4:
    (void)sub32(TL32((uint32_t)(ebx + 0x124u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3E056;
    goto L_1E3DFD1;
L_1E3DFD1:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x124u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    c->xmm[1].f[0] = c->xmm[1].f[0] - c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[1].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), (uint32_t)0x10u, &f)));
L_1E3E056:
    eax = (uint32_t)(TL32((uint32_t)(0x1EA8790u)));
    (void)sub8(TL8((uint32_t)(eax + 0x4Au)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3E0CD;
    goto L_1E3E061;
L_1E3E061:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E0B6;
    goto L_1E3E06A;
L_1E3E06A:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x48u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    esp -= 4; M32(esp) = 0x1E3E07Fu; SPILL(); f_1E4A460(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    goto L_1E3E106;
L_1E3E0B6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E10C;
    goto L_1E3E0BF;
L_1E3E0BF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    goto L_1E3E0E2;
L_1E3E0CD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E10C;
    goto L_1E3E0D6;
L_1E3E0D6:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
L_1E3E0E2:
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
L_1E3E106:
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3E10C:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x54u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3E14C;
    goto L_1E3E12B;
L_1E3E12B:
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
L_1E3E14C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBCBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E15C;
    goto L_1E3E155;
L_1E3E155:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    goto L_1E3E161;
L_1E3E15C:
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
L_1E3E161:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), (uint32_t)0x10u, &f)));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E27E;
    goto L_1E3E1C8;
L_1E3E1C8:
    eax = (uint32_t)(TL32((uint32_t)(0x1EA8790u)));
    (void)sub8(TL8((uint32_t)(eax + 0x4Cu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E270;
    goto L_1E3E1D7;
L_1E3E1D7:
    ecx = (uint32_t)(TL32((uint32_t)(0x1E982C4u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x30u)), (uint32_t)0x2u, &f);
    if (f.zf) goto L_1E3E270;
    goto L_1E3E1E7;
L_1E3E1E7:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    eax = (uint32_t)(TL32((uint32_t)(0x1EA87D4u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFB40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x34u)));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3E20Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0xCu)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1E3E2CB;
L_1E3E270:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    goto L_1E3E28A;
L_1E3E27E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
L_1E3E28A:
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFB40u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
L_1E3E2CB:
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
    if (f.zf) goto L_1E3E2E5;
    goto L_1E3E2DF;
L_1E3E2DF:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E342;
    goto L_1E3E2E5;
L_1E3E2E5:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x2Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3E342;
    goto L_1E3E2ED;
L_1E3E2ED:
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x1Cu)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0xFu), &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x3u, &f);
    if (!f.zf) goto L_1E3E342;
    goto L_1E3E2F9;
L_1E3E2F9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x30u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    esp -= 4; M32(esp) = 0x1E3E30Bu; SPILL(); f_1E4A460(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3E342:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E408;
    goto L_1E3E34F;
L_1E3E34F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3E408;
    goto L_1E3E35E;
L_1E3E35E:
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3E408;
    goto L_1E3E36B;
L_1E3E36B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x120u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x124u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[1].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[3].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3E3B3;
    goto L_1E3E3A6;
L_1E3E3A6:
    edx = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
L_1E3E3B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(ecx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(edx));
    goto L_1E3E482;
L_1E3E408:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x124u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3E489;
    goto L_1E3E413;
L_1E3E413:
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[2].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[2].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[2].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)(ecx));
L_1E3E482:
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), (uint32_t)0x10u, &f)));
L_1E3E489:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBAFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E5D3;
    goto L_1E3E496;
L_1E3E496:
    (void)sub32(TL32((uint32_t)(ebx + 0x78u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1E3E4D1;
    goto L_1E3E49C;
L_1E3E49C:
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3E4AFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3E4D1;
    goto L_1E3E4B6;
L_1E3E4B6:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = c->xmm[0].u[0];
    goto L_1E3E4D9;
L_1E3E4D1:
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = c->xmm[2].u[0];
L_1E3E4D9:
    (void)sub32(TL32((uint32_t)(ebx + 0x78u)), (uint32_t)0x0u, &f);
    if ((f.sf != f.of)) goto L_1E3E50C;
    goto L_1E3E4DF;
L_1E3E4DF:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x44u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3E4F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3E50C;
    goto L_1E3E4F9;
L_1E3E4F9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1E3E514;
L_1E3E50C:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_1E3E514:
    (void)sub32(TL32((uint32_t)(ebx + 0x78u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = c->xmm[1].u[0];
    if ((f.sf != f.of)) goto L_1E3E557;
    goto L_1E3E522;
L_1E3E522:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x44u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3E535u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFBC4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3E557;
    goto L_1E3E544;
L_1E3E544:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x78u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + ecx*4)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    goto L_1E3E55F;
L_1E3E557:
    c->xmm[3].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1E3E55F:
    { float a_ = c->xmm[1].f[0], b_ = c->xmm[2].f[0]; if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (eax & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((f.cf | 2 | (f.pf << 2) | (f.zf << 6) | (f.sf << 7))) << 8);
    (void)logic8((uint8_t)(((uint8_t)(eax >> 8)) & (uint8_t)0x44u), &f);
    if (!f.pf) goto L_1E3E574;
    goto L_1E3E568;
L_1E3E568:
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFBE0u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    c->xmm[2].f[0] = c->xmm[2].f[0] / c->xmm[1].f[0];
L_1E3E574:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    c->xmm[0].f[0] = c->xmm[0].f[0] - c->xmm[2].f[0];
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[1].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
L_1E3E5D3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3E5E2u; SPILL(); f_1E4A540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3E5F0;
    goto L_1E3E5E6;
L_1E3E5E6:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1E3E5F3;
L_1E3E5F0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
L_1E3E5F3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x14u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
    if (f.zf) goto L_1E3E6B7;
    goto L_1E3E632;
L_1E3E632:
    eax = (uint32_t)(TL32((uint32_t)(0x1E9827Cu)));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_1E3E66F;
    goto L_1E3E63D;
L_1E3E63D:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x17u));
    goto L_1E3E6B1;
L_1E3E66F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8Cu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3E685u; SPILL(); f_1E4A460(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_1E3E6B1:
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3E6B7:
    (void)sub8(M8((uint32_t)(ebp + 0x14u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E85F;
    goto L_1E3E6C1;
L_1E3E6C1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3E6EE;
    goto L_1E3E6CA;
L_1E3E6CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x36u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3E6EE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xEu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x8u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Cu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    edx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFBA5u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x17u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0x18u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1Fu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x18u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)(edx));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3E7D6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((f.zf || f.sf != f.of)) goto L_1E3E859;
    goto L_1E3E7DB;
L_1E3E7DB:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x21u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x22u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x23u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x24u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x25u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x26u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3E859:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E8C7;
    goto L_1E3E85F;
L_1E3E85F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x50u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3E8C7;
    goto L_1E3E867;
L_1E3E867:
    edx = (uint32_t)(TL32((uint32_t)(0x1EA87D4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    fpush(c, (double)MF32((uint32_t)(eax + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    MF32((uint32_t)(ecx + 0x4u)) = (float)ST(0); fpop(c);
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x14u, &f));
    fpush(c, (double)MF32((uint32_t)(eax + 0x10u)));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(ecx));
    MF32((uint32_t)(ecx + 0xFFFFFFF4u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x14u)));
    MF32((uint32_t)(ecx + 0xFFFFFFF8u)) = (float)ST(0); fpop(c);
    fpush(c, (double)MF32((uint32_t)(eax + 0x18u)));
    MF32((uint32_t)(ecx + 0xFFFFFFFCu)) = (float)ST(0); fpop(c);
L_1E3E8C7:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E9BB;
    goto L_1E3E8D1;
L_1E3E8D1:
    edx = (uint32_t)(TL32((uint32_t)(0x1E982C4u)));
    (void)sub32(TL32((uint32_t)(edx + 0x30u)), (uint32_t)0x2u, &f);
    if (!f.zf) goto L_1E3E9BB;
    goto L_1E3E8E1;
L_1E3E8E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    edx = (uint32_t)(shr32(edx, (uint8_t)0x1u, &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_1E3E9C1;
    goto L_1E3E8F7;
L_1E3E8F7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBD7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E97A;
    goto L_1E3E900;
L_1E3E900:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF3u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E944;
    goto L_1E3E909;
L_1E3E909:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF1u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3E944;
    goto L_1E3E912;
L_1E3E912:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x7u));
    goto L_1E3E974;
L_1E3E944:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6u));
L_1E3E974:
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3E97A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3E9C1;
    goto L_1E3E983;
L_1E3E983:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    goto L_1E3E9C1;
L_1E3E9BB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
L_1E3E9C1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3E9D3;
    goto L_1E3E9CA;
L_1E3E9CA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3EA09;
    goto L_1E3E9D3;
L_1E3E9D3:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
L_1E3EA09:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3EB95;
    goto L_1E3EA16;
L_1E3EA16:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x130u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EA2B;
    goto L_1E3EA21;
L_1E3EA21:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[3].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    goto L_1E3EA33;
L_1E3EA2B:
    c->xmm[3].u[0] = M32((uint32_t)(0x1E69FACu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1E3EA33:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x134u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EA48;
    goto L_1E3EA3E;
L_1E3EA3E:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[2].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    goto L_1E3EA50;
L_1E3EA48:
    c->xmm[2].u[0] = M32((uint32_t)(0x1E6A4C4u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
L_1E3EA50:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x138u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EA65;
    goto L_1E3EA5B;
L_1E3EA5B:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1E3EA6D;
L_1E3EA65:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6CD68u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_1E3EA6D:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x13Cu)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EA82;
    goto L_1E3EA78;
L_1E3EA78:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1E3EA8A;
L_1E3EA82:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6CD64u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1E3EA8A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xEu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x140u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EAEE;
    goto L_1E3EAE4;
L_1E3EAE4:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[3].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
    goto L_1E3EAF6;
L_1E3EAEE:
    c->xmm[3].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[3].u[1] = c->xmm[3].u[2] = c->xmm[3].u[3] = 0;
L_1E3EAF6:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x148u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6CD60u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EB13;
    goto L_1E3EB09;
L_1E3EB09:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    goto L_1E3EB16;
L_1E3EB13:
    c->xmm[2] = c->xmm[0];
L_1E3EB16:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x154u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EB2B;
    goto L_1E3EB21;
L_1E3EB21:
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[1].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    goto L_1E3EB33;
L_1E3EB2B:
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6CD5Cu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
L_1E3EB33:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x150u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EB46;
    goto L_1E3EB3E;
L_1E3EB3E:
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1E3EB46:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[3].u[0];
    M32((uint32_t)(eax + 0x8u)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
L_1E3EB95:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x70u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EC0C;
    goto L_1E3EB9D;
L_1E3EB9D:
    edx = (uint32_t)(TL32((uint32_t)(0x1EA87D4u)));
    eax = (uint32_t)(TL32((uint32_t)(edx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(eax + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(eax + 0x10u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[2].u[0] = M32((uint32_t)(eax + 0x14u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    M32((uint32_t)(eax + 0x4u)) = c->xmm[0].u[0];
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFBBCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    M32((uint32_t)(eax + 0x8u)) = c->xmm[1].u[0];
    M32((uint32_t)(eax + 0xCu)) = c->xmm[2].u[0];
    M32((uint32_t)(eax + 0x10u)) = c->xmm[0].u[0];
    eax = (uint32_t)(add32(eax, (uint32_t)0x14u, &f));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(eax));
L_1E3EC0C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x320u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x320u), (uint32_t)(add32(TL32((uint32_t)(esi + 0x320u)), edi, &f)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
L_1E3EC24:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_1E3FC95;
    goto L_1E3EC2C;
L_1E3EC2C:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB48u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC08u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x118u)));
    edx = (uint32_t)(add32(edx, (uint32_t)0xCu, &f));
    M32((uint32_t)(ebp + 0xFFFFFC00u)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFC04u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_1E3EC76;
    goto L_1E3EC66;
L_1E3EC66:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBF4u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    c->xmm[0].u[0] = M32((uint32_t)(edx + 0xCu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    goto L_1E3EC7E;
L_1E3EC76:
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
L_1E3EC7E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xECu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB44u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB3Cu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3EC9Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFB44u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] - MF32((uint32_t)(ebp + 0xFFFFFB3Cu));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    c->xmm[1].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x13u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)(edx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    c->xmm[1].f[0] = c->xmm[1].f[0] / c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x10u, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBA6u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3ED51;
    goto L_1E3ED18;
L_1E3ED18:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x24u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    esp -= 4; M32(esp) = 0x1E3ED2Du; SPILL(); f_1E4A460(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xAu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edi, &f));
L_1E3ED51:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFFBF1u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFBFEu)) = (uint8_t)((uint8_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3ED99;
    goto L_1E3ED66;
L_1E3ED66:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBFEu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF1u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3ED80u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x48u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3ED8Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    if ((!f.zf && f.sf == f.of)) goto L_1E3ED99;
    goto L_1E3ED92;
L_1E3ED92:
    M8((uint32_t)(ebp + 0xFFFFFBFEu)) = (uint8_t)((uint8_t)0x0u);
L_1E3ED99:
    (void)sub8(M8((uint32_t)(ebp + 0x10u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBB0u)) = (uint32_t)((uint32_t)0x0u);
    M16((uint32_t)(ebp + 0xFFFFFBB4u)) = (uint16_t)((uint16_t)0x0u);
    if (f.zf) goto L_1E3EDCC;
    goto L_1E3EDB2;
L_1E3EDB2:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3EDBC;
    goto L_1E3EDB6;
L_1E3EDB6:
    (void)sub8(M8((uint32_t)(ebp + 0x18u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3EDCC;
    goto L_1E3EDBC;
L_1E3EDBC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x7Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EDCCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3EDCC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EDD5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB48u)));
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x330u)) & (uint8_t)0x1u), &f);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3EE09;
    goto L_1E3EDEA;
L_1E3EDEA:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EDF5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E3EE09;
    goto L_1E3EDF9;
L_1E3EDF9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE6u)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFBFDu)) = (uint8_t)((uint8_t)0x1u);
    if (f.zf) goto L_1E3EE10;
    goto L_1E3EE09;
L_1E3EE09:
    M8((uint32_t)(ebp + 0xFFFFFBFDu)) = (uint8_t)((uint8_t)0x0u);
L_1E3EE10:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EE1Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xE4u)));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFBF0u)) = (uint8_t)(f.zf);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EE31u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFBE0u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_1E3EF18;
    goto L_1E3EE3F;
L_1E3EE3F:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EE4Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3EF18;
    goto L_1E3EE57;
L_1E3EE57:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x84u)));
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EE67u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xE8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB9Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBA0u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBBCu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3EE8Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { Xmm s_ = c->xmm[1]; c->xmm[1].q[0] ^= s_.q[0]; c->xmm[1].q[1] ^= s_.q[1]; }
    c->xmm[1].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFBA0u));
    { Xmm s_ = c->xmm[2]; c->xmm[2].q[0] ^= s_.q[0]; c->xmm[2].q[1] ^= s_.q[1]; }
    c->xmm[2].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFB9Cu));
    { Xmm s_ = c->xmm[3]; c->xmm[3].q[0] ^= s_.q[0]; c->xmm[3].q[1] ^= s_.q[1]; }
    c->xmm[3].f[0] = (float)(int32_t)M32((uint32_t)(ebp + 0xFFFFFBBCu));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x33u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[3].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    c->xmm[0].f[0] = c->xmm[0].f[0] / c->xmm[3].f[0];
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    c->xmm[2].f[0] = c->xmm[2].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edi, &f));
L_1E3EF18:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x70u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3EF23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x3u, &f);
    if (!f.zf) goto L_1E3EFE7;
    goto L_1E3EF2C;
L_1E3EF2C:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EF39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3EF45u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFBBCu)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFBBCu));
    c->xmm[1] = c->xmm[0];
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    c->xmm[1] = c->xmm[0];
    c->xmm[0].f[0] = c->xmm[0].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF4u));
    c->xmm[1].f[0] = c->xmm[1].f[0] * MF32((uint32_t)(ebp + 0xFFFFFFF0u));
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x32u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edi, &f));
L_1E3EFE7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3F5CD;
    goto L_1E3EFF4;
L_1E3EFF4:
    (void)logic8((uint8_t)(TL8((uint32_t)(ebx + 0x330u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_1E3F5CD;
    goto L_1E3F001;
L_1E3F001:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBA7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F01D;
    goto L_1E3F00A;
L_1E3F00A:
    M16((uint32_t)(ebp + 0xFFFFFBB4u)) = (uint16_t)((uint16_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFBB0u)) = (uint32_t)((uint32_t)0x0u);
L_1E3F01D:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xB0u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3F02Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3F283;
    goto L_1E3F035;
L_1E3F035:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0xCu)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3F042u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB80u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    esp -= 4; M32(esp) = 0x1E3F056u; SPILL(); f_1E395F0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBB5u)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(edx);
    if (f.zf) goto L_1E3F08D;
    goto L_1E3F072;
L_1E3F072:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70EC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70A3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F08Au; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F08D:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB0u));
    esp -= 4; M32(esp) = 0x1E3F098u; SPILL(); f_1E0E5D0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F0BF;
    goto L_1E3F0A7;
L_1E3F0A7:
    { uint32_t v_ = 0x1E6E97Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E578u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F0BCu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F0BF:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFBB0u))), &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F0F4;
    goto L_1E3F0DC;
L_1E3F0DC:
    { uint32_t v_ = 0x1E6BBC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B9CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F0F1u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F0F4:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F126;
    goto L_1E3F10E;
L_1E3F10E:
    { uint32_t v_ = 0x1E70F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F123u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F126:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F150;
    goto L_1E3F138;
L_1E3F138:
    { uint32_t v_ = 0x1E69FB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F14Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F150:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB90u)) = (uint32_t)((uint32_t)0x0u);
    if (f.zf) goto L_1E3F17C;
    goto L_1E3F163;
L_1E3F163:
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CBC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F179u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F17C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xCu));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)((uint32_t)0x4u);
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB80u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3F19Du; SPILL(); f_1E39610(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edi, &f));
    esp -= 4; M32(esp) = 0x1E3F1ADu; SPILL(); f_1E01020(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3F1FF;
    goto L_1E3F1B3;
L_1E3F1B3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edx);
    if (f.zf) goto L_1E3F1E4;
    goto L_1E3F1C9;
L_1E3F1C9:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6BB98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F1E1u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F1E4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xBu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)(esi));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edi, &f));
    goto L_1E3FB4F;
L_1E3F1FF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(edx);
    if (f.zf) goto L_1E3F230;
    goto L_1E3F215;
L_1E3F215:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6E92Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F22Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F230:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1E3F263;
    goto L_1E3F248;
L_1E3F248:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6BB98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F260u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F263:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xBu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(edi + esi*2));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x4u, &f));
    goto L_1E3FB4F;
L_1E3F283:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3F29D;
    goto L_1E3F28C;
L_1E3F28C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F29Du; SPILL(); f_1E02FE0(c); RELOAD();
L_1E3F29D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF0u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3F36C;
    goto L_1E3F2AB;
L_1E3F2AB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x20u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3F2B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCCu)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3F2C4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFBBCu)) = (float)ST(0); fpop(c);
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(0x1E6A4D0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[0].f[0] = c->xmm[0].f[0] / MF32((uint32_t)(ebp + 0xFFFFFBBCu));
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[1].u[0];
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    c->xmm[1].f[0] = c->xmm[1].f[0] * c->xmm[0].f[0];
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[1].u[0];
    TS32((uint32_t)(eax), (uint32_t)(edi));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x32u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFECu)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF8u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    eax = (uint32_t)(add32(eax, edi, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edi, &f));
L_1E3F36C:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB80u));
    esp -= 4; M32(esp) = 0x1E3F378u; SPILL(); f_1E39A90(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBB5u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB88u)) = (uint32_t)(ecx);
    if (f.zf) goto L_1E3F3AF;
    goto L_1E3F394;
L_1E3F394:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E70EC0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E70A3Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F3ACu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F3AF:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFBB0u));
    esp -= 4; M32(esp) = 0x1E3F3BAu; SPILL(); f_1E0E5D0(c); RELOAD();
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB84u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F3E1;
    goto L_1E3F3C9;
L_1E3F3C9:
    { uint32_t v_ = 0x1E6E97Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6E578u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F3DEu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F3E1:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F413;
    goto L_1E3F3FB;
L_1E3F3FB:
    { uint32_t v_ = 0x1E70F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F410u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F413:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFFB80u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F43D;
    goto L_1E3F425;
L_1E3F425:
    { uint32_t v_ = 0x1E69FB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F43Au; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F43D:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    M32((uint32_t)(ebp + 0xFFFFFB94u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F46A;
    goto L_1E3F452;
L_1E3F452:
    { uint32_t v_ = 0x1E6CD88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CBC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F467u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F46A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esi = (uint32_t)(add32(esi, edi, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFB80u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x1E3F486u; SPILL(); f_1E39AB0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edi, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF1u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3F499;
    goto L_1E3F495;
L_1E3F495:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1E3F49C;
L_1E3F499:
    ebx = (uint32_t)(((uint8_t)eax));
L_1E3F49C:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F4CD;
    goto L_1E3F4A5;
L_1E3F4A5:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F4B2;
    goto L_1E3F4AE;
L_1E3F4AE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3F4B5;
L_1E3F4B2:
    eax = (uint32_t)(((uint8_t)eax));
L_1E3F4B5:
    { uint32_t v_ = 0x1E7B690u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F4CAu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F4CD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F4E3;
    goto L_1E3F4D6;
L_1E3F4D6:
    esp -= 4; M32(esp) = 0x1E3F4DBu; SPILL(); f_1E03440(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3F4E3;
    goto L_1E3F4DF;
L_1E3F4DF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3F4E5;
L_1E3F4E3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3F4E5:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1E3F52A;
    goto L_1E3F4F7;
L_1E3F4F7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F510;
    goto L_1E3F500;
L_1E3F500:
    esp -= 4; M32(esp) = 0x1E3F505u; SPILL(); f_1E03440(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3F510;
    goto L_1E3F509;
L_1E3F509:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3F512;
L_1E3F510:
    eax = (uint32_t)(logic32(0, &f));
L_1E3F512:
    { uint32_t v_ = 0x1E74834u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A10Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F527u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F52A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(edx);
    if (f.zf) goto L_1E3F55D;
    goto L_1E3F542;
L_1E3F542:
    eax = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6BB98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F55Au; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F55D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(ecx), (uint32_t)((uint32_t)0xBu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    edx = (uint32_t)((uint32_t)(esi + edi*2));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    ecx = (uint32_t)((uint32_t)(ebx + edx*2));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint16_t)((uint16_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3F596u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3F5AA;
    goto L_1E3F59A;
L_1E3F59A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBDFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFBF6u)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_1E3F5B1;
    goto L_1E3F5AA;
L_1E3F5AA:
    M8((uint32_t)(ebp + 0xFFFFFBF6u)) = (uint8_t)((uint8_t)0x1u);
L_1E3F5B1:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3F5C8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_1E3FB4F;
L_1E3F5CD:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xB0u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3F5DDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_1E3F8A1;
    goto L_1E3F5E5;
L_1E3F5E5:
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3F5F2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), eax, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(eax);
    if (f.zf) goto L_1E3F668;
    goto L_1E3F60A;
L_1E3F60A:
    { uint32_t v_ = 0x1E70F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F61Fu; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F668;
    goto L_1E3F62B;
L_1E3F62B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = 0x1E69FB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F643u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F668;
    goto L_1E3F64F;
L_1E3F64F:
    { uint32_t v_ = 0x1E69DBCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CBC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F665u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F668:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    esi = (uint32_t)((uint32_t)(edx + 0xFFFFFFFFu));
    esi = (uint32_t)(logic32((uint32_t)(esi & M32((uint32_t)(ebp + 0xFFFFFBB0u))), &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F699;
    goto L_1E3F681;
L_1E3F681:
    { uint32_t v_ = 0x1E6BBC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B9CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F696u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F699:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ebx = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)(add32(eax, ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(edi + esi*2));
    ecx = (uint32_t)((uint32_t)(edx + ecx*2));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x1EA878Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ebx, &f));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x48u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3F6CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x5Cu, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBB0u)));
    if ((f.sf == f.of)) goto L_1E3F7A3;
    goto L_1E3F6D9;
L_1E3F6D9:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F704;
    goto L_1E3F6EC;
L_1E3F6EC:
    { uint32_t v_ = 0x1E6BBB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B9CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F701u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F704:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBE6u)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBB4u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3F718;
    goto L_1E3F714;
L_1E3F714:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3F71B;
L_1E3F718:
    eax = (uint32_t)(((uint8_t)ecx));
L_1E3F71B:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F74A;
    goto L_1E3F727;
L_1E3F727:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_1E3F72F;
    goto L_1E3F72B;
L_1E3F72B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3F732;
L_1E3F72F:
    eax = (uint32_t)(((uint8_t)ecx));
L_1E3F732:
    { uint32_t v_ = 0x1E7B65Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E754A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F747u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F74A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(esi);
    if (f.zf) goto L_1E3F780;
    goto L_1E3F765;
L_1E3F765:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6BB98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F77Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F780:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xBu));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(add32(edi, ebx, &f));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x1E3F799u; SPILL(); f_1E398E0(c); RELOAD();
    TS32((uint32_t)(edi), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), ebx, &f));
    goto L_1E3FB39;
L_1E3F7A3:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFB8Cu)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F7CA;
    goto L_1E3F7B2;
L_1E3F7B2:
    { uint32_t v_ = 0x1E6BBB0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B9CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F7C7u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F7CA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBE6u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBB4u)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3F7DE;
    goto L_1E3F7DA;
L_1E3F7DA:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1E3F7E1;
L_1E3F7DE:
    ebx = (uint32_t)(((uint8_t)eax));
L_1E3F7E1:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F80D;
    goto L_1E3F7EA;
L_1E3F7EA:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_1E3F7F2;
    goto L_1E3F7EE;
L_1E3F7EE:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3F7F5;
L_1E3F7F2:
    eax = (uint32_t)(((uint8_t)eax));
L_1E3F7F5:
    { uint32_t v_ = 0x1E7B65Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E754A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F80Au; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F80D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF1u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(ecx);
    if (f.zf) goto L_1E3F840;
    goto L_1E3F825;
L_1E3F825:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6E92Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F83Du; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F840:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1E3F873;
    goto L_1E3F858;
L_1E3F858:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6BB98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F870u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F873:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFB8Cu)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xBu));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)((uint32_t)(ebx + edi*2));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(add32(edx, eax, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    eax = (uint32_t)((uint32_t)(esi + edx*2));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x4u, &f));
    goto L_1E3FB39;
L_1E3F8A1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE8u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3F8BB;
    goto L_1E3F8AA;
L_1E3F8AA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F8BBu; SPILL(); f_1E02FE0(c); RELOAD();
L_1E3F8BB:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFBC4u)), ecx, &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1E3F934;
    goto L_1E3F8D1;
L_1E3F8D1:
    { uint32_t v_ = 0x1E70F04u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69EFCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F8E6u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F934;
    goto L_1E3F8F2;
L_1E3F8F2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    { uint32_t v_ = 0x1E69FB4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69F08u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F90Au; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F934;
    goto L_1E3F916;
L_1E3F916:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    { uint32_t v_ = 0x1E6CD88u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6CBC8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E69FCCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F931u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F934:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBE0u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x2Cu)));
    eax = (uint32_t)((uint32_t)(esi + eax*2));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x20u)));
    eax = (uint32_t)((uint32_t)(esi + eax*2));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3F951u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF0u)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & M32((uint32_t)(ebp + 0xFFFFFBB0u))), &f));
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFBC4u)) = (uint32_t)(eax);
    if (f.zf) goto L_1E3F98C;
    goto L_1E3F974;
L_1E3F974:
    { uint32_t v_ = 0x1E7B630u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B9CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F989u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F98C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBB4u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1E3F9AA;
    goto L_1E3F996;
L_1E3F996:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE6u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_1E3F9AA;
    goto L_1E3F99F;
L_1E3F99F:
    ecx = (uint32_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)(ecx);
    goto L_1E3F9B4;
L_1E3F9AA:
    M32((uint32_t)(ebp + 0xFFFFFBBCu)) = (uint32_t)((uint32_t)0x0u);
L_1E3F9B4:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3F9E8;
    goto L_1E3F9BD;
L_1E3F9BD:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_1E3F9C9;
    goto L_1E3F9C1;
L_1E3F9C1:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE6u)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_1E3F9CD;
    goto L_1E3F9C9;
L_1E3F9C9:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3F9D0;
L_1E3F9CD:
    eax = (uint32_t)(((uint8_t)eax));
L_1E3F9D0:
    { uint32_t v_ = 0x1E7B5E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E754A4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3F9E5u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3F9E8:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBF1u)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_1E3F9F6;
    goto L_1E3F9F2;
L_1E3F9F2:
    ebx = (uint32_t)(logic32(0, &f));
    goto L_1E3F9F9;
L_1E3F9F6:
    ebx = (uint32_t)(((uint8_t)eax));
L_1E3F9F9:
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3FA2A;
    goto L_1E3FA02;
L_1E3FA02:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF0u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3FA0F;
    goto L_1E3FA0B;
L_1E3FA0B:
    eax = (uint32_t)(logic32(0, &f));
    goto L_1E3FA12;
L_1E3FA0F:
    eax = (uint32_t)(((uint8_t)eax));
L_1E3FA12:
    { uint32_t v_ = 0x1E7B690u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A118u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3FA27u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3FA2A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3FA40;
    goto L_1E3FA33;
L_1E3FA33:
    esp -= 4; M32(esp) = 0x1E3FA38u; SPILL(); f_1E03440(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3FA40;
    goto L_1E3FA3C;
L_1E3FA3C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_1E3FA42;
L_1E3FA40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_1E3FA42:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    edi = (uint32_t)(edx);
    if (f.zf) goto L_1E3FA87;
    goto L_1E3FA54;
L_1E3FA54:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBFEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3FA6D;
    goto L_1E3FA5D;
L_1E3FA5D:
    esp -= 4; M32(esp) = 0x1E3FA62u; SPILL(); f_1E03440(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3FA6D;
    goto L_1E3FA66;
L_1E3FA66:
    eax = (uint32_t)((uint32_t)0x1u);
    goto L_1E3FA6F;
L_1E3FA6D:
    eax = (uint32_t)(logic32(0, &f));
L_1E3FA6F:
    { uint32_t v_ = 0x1E74834u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A10Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3FA84u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3FA87:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFBFDu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)sub8(TL8((uint32_t)(0x1EA87F1u)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_1E3FABA;
    goto L_1E3FA9F;
L_1E3FA9F:
    edx = (uint32_t)(((uint8_t)eax));
    { uint32_t v_ = 0x1E6BB98u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6B984u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1E6A520u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3FAB7u; SPILL(); f_1E4D08A(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_1E3FABA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xBu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBBCu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edx = (uint32_t)((uint32_t)(ebx + edi*2));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    eax = (uint32_t)((uint32_t)(eax + edx*2));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBC4u)));
    edx = (uint32_t)((uint32_t)(edx + eax*4));
    edx = (uint32_t)(add32(edx, eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(esi + edx*2));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x88u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x4u, &f));
    ecx = (uint32_t)(edi);
    M16((uint32_t)(ebp + 0xFFFFFBF4u)) = (uint16_t)((uint16_t)0x0u);
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x1E3FB07u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_1E3FB1B;
    goto L_1E3FB0B;
L_1E3FB0B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBDFu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFBF6u)) = (uint8_t)((uint8_t)0x0u);
    if (!f.zf) goto L_1E3FB22;
    goto L_1E3FB1B;
L_1E3FB1B:
    M8((uint32_t)(ebp + 0xFFFFFBF6u)) = (uint8_t)((uint8_t)0x1u);
L_1E3FB22:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB4u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFBF4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3FB39u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3FB39:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBF2u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3FB4F;
    goto L_1E3FB42;
L_1E3FB42:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBE8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_1E3FBE9;
    goto L_1E3FB4F;
L_1E3FB4F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3FB5Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    MF32((uint32_t)(ebp + 0xFFFFFB90u)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x74u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3FB72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    fpush(c, (double)MF32((uint32_t)(ebp + 0xFFFFFB90u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[0].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF0u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    c->xmm[1].u[0] = M32((uint32_t)(ebp + 0xFFFFFFF4u)); c->xmm[1].u[1] = c->xmm[1].u[2] = c->xmm[1].u[3] = 0;
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x4u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    c->xmm[2].u[0] = M32((uint32_t)(ebp + 0xFFFFFB40u)); c->xmm[2].u[1] = c->xmm[2].u[2] = c->xmm[2].u[3] = 0;
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[2].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    MF32((uint32_t)(eax)) = (float)ST(0); fpop(c);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(eax)) = c->xmm[1].u[0];
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x4u, &f));
    goto L_1E3FBEF;
L_1E3FBE9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBA8u)));
L_1E3FBEF:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    TS32((uint32_t)(edx), (uint32_t)((uint32_t)0x3u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFBEAu)), ((uint8_t)ecx), &f);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = c->xmm[0].u[0];
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0xCu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = c->xmm[0].u[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    c->xmm[0].f[0] = (float)(int32_t)esi;
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = c->xmm[0].u[0];
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    c->xmm[0].f[0] = (float)(int32_t)ecx;
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(edx));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = c->xmm[0].u[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0xB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFC00u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x1E3FC95u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_1E3FC95:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFBCCu)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x1E3FCA2u; SPILL(); f_1E4B780(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x1E3FCAFu; SPILL(); f_1E4D147(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

