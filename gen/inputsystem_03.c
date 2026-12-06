#include "funcs_inputsystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_E43530(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43530:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFFFu));
    (void)sub32(ecx, (uint32_t)0x40u, &f);
    if ((!f.cf && !f.zf)) goto L_E43563;
    goto L_E4353E;
L_E4353E:
    (void)sub32(eax, (uint32_t)0x24u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E43563;
    goto L_E43543;
L_E43543:
    (void)sub32(eax, (uint32_t)0x40u, &f);
    if (f.zf) goto L_E43563;
    goto L_E43548;
L_E43548:
    (void)sub32(eax, (uint32_t)0x43u, &f);
    if (f.zf) goto L_E43563;
    goto L_E4354D;
L_E4354D:
    (void)sub32(eax, (uint32_t)0x41u, &f);
    if (f.zf) goto L_E43563;
    goto L_E43552;
L_E43552:
    (void)sub32(eax, (uint32_t)0x6Bu, &f);
    if ((f.sf != f.of)) goto L_E4355C;
    goto L_E43557;
L_E43557:
    (void)sub32(eax, (uint32_t)0x34u, &f);
    if ((f.zf || f.sf != f.of)) goto L_E43563;
    goto L_E4355C;
L_E4355C:
    eax = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43563:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E43570(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43570:
    { uint32_t v_ = 0x400u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE5FDC8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE43581u; SPILL(); f_E485D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(0xE5FE88u), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(0xE5FE8Cu), (uint32_t)((uint32_t)0x2u));
    TS32((uint32_t)(0xE5FE90u), (uint32_t)((uint32_t)0x3u));
    TS32((uint32_t)(0xE5FE94u), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(0xE5FE98u), (uint32_t)((uint32_t)0x5u));
    TS32((uint32_t)(0xE5FE9Cu), (uint32_t)((uint32_t)0x6u));
    TS32((uint32_t)(0xE5FEA0u), (uint32_t)((uint32_t)0x7u));
    TS32((uint32_t)(0xE5FEA4u), (uint32_t)((uint32_t)0x8u));
    TS32((uint32_t)(0xE5FEA8u), (uint32_t)((uint32_t)0x9u));
    TS32((uint32_t)(0xE5FEACu), (uint32_t)((uint32_t)0xAu));
    TS32((uint32_t)(0xE5FECCu), (uint32_t)((uint32_t)0xBu));
    TS32((uint32_t)(0xE5FED0u), (uint32_t)((uint32_t)0xCu));
    TS32((uint32_t)(0xE5FED4u), (uint32_t)((uint32_t)0xDu));
    TS32((uint32_t)(0xE5FED8u), (uint32_t)((uint32_t)0xEu));
    TS32((uint32_t)(0xE5FEDCu), (uint32_t)((uint32_t)0xFu));
    TS32((uint32_t)(0xE5FEE0u), (uint32_t)((uint32_t)0x10u));
    TS32((uint32_t)(0xE5FEE4u), (uint32_t)((uint32_t)0x11u));
    TS32((uint32_t)(0xE5FEE8u), (uint32_t)((uint32_t)0x12u));
    TS32((uint32_t)(0xE5FEECu), (uint32_t)((uint32_t)0x13u));
    TS32((uint32_t)(0xE5FEF0u), (uint32_t)((uint32_t)0x14u));
    TS32((uint32_t)(0xE5FEF4u), (uint32_t)((uint32_t)0x15u));
    TS32((uint32_t)(0xE5FEF8u), (uint32_t)((uint32_t)0x16u));
    TS32((uint32_t)(0xE5FEFCu), (uint32_t)((uint32_t)0x17u));
    TS32((uint32_t)(0xE5FF00u), (uint32_t)((uint32_t)0x18u));
    TS32((uint32_t)(0xE5FF04u), (uint32_t)((uint32_t)0x19u));
    TS32((uint32_t)(0xE5FF08u), (uint32_t)((uint32_t)0x1Au));
    TS32((uint32_t)(0xE5FF0Cu), (uint32_t)((uint32_t)0x1Bu));
    TS32((uint32_t)(0xE5FF10u), (uint32_t)((uint32_t)0x1Cu));
    TS32((uint32_t)(0xE5FF14u), (uint32_t)((uint32_t)0x1Du));
    TS32((uint32_t)(0xE5FF18u), (uint32_t)((uint32_t)0x1Eu));
    TS32((uint32_t)(0xE5FF1Cu), (uint32_t)((uint32_t)0x1Fu));
    TS32((uint32_t)(0xE5FF20u), (uint32_t)((uint32_t)0x20u));
    TS32((uint32_t)(0xE5FF24u), (uint32_t)((uint32_t)0x21u));
    TS32((uint32_t)(0xE5FF28u), (uint32_t)((uint32_t)0x22u));
    TS32((uint32_t)(0xE5FF2Cu), (uint32_t)((uint32_t)0x23u));
    TS32((uint32_t)(0xE5FF30u), (uint32_t)((uint32_t)0x24u));
    TS32((uint32_t)(0xE5FF48u), (uint32_t)((uint32_t)0x25u));
    TS32((uint32_t)(0xE5FF4Cu), (uint32_t)((uint32_t)0x26u));
    TS32((uint32_t)(0xE5FF50u), (uint32_t)((uint32_t)0x27u));
    TS32((uint32_t)(0xE5FF54u), (uint32_t)((uint32_t)0x28u));
    TS32((uint32_t)(0xE5FF58u), (uint32_t)((uint32_t)0x29u));
    TS32((uint32_t)(0xE5FF5Cu), (uint32_t)((uint32_t)0x2Au));
    TS32((uint32_t)(0xE5FF60u), (uint32_t)((uint32_t)0x2Bu));
    TS32((uint32_t)(0xE5FF64u), (uint32_t)((uint32_t)0x2Cu));
    TS32((uint32_t)(0xE5FF68u), (uint32_t)((uint32_t)0x2Du));
    TS32((uint32_t)(0xE5FF6Cu), (uint32_t)((uint32_t)0x2Eu));
    TS32((uint32_t)(0xE5FF84u), (uint32_t)((uint32_t)0x2Fu));
    TS32((uint32_t)(0xE5FF70u), (uint32_t)((uint32_t)0x30u));
    TS32((uint32_t)(0xE5FF7Cu), (uint32_t)((uint32_t)0x31u));
    TS32((uint32_t)(0xE5FF74u), (uint32_t)((uint32_t)0x32u));
    TS32((uint32_t)(0xE5FF80u), (uint32_t)((uint32_t)0x34u));
    TS32((uint32_t)(0xE60134u), (uint32_t)((uint32_t)0x35u));
    TS32((uint32_t)(0xE6013Cu), (uint32_t)((uint32_t)0x36u));
    TS32((uint32_t)(0xE600B0u), (uint32_t)((uint32_t)0x37u));
    TS32((uint32_t)(0xE60140u), (uint32_t)((uint32_t)0x38u));
    TS32((uint32_t)(0xE600C8u), (uint32_t)((uint32_t)0x39u));
    TS32((uint32_t)(0xE600B8u), (uint32_t)((uint32_t)0x3Au));
    TS32((uint32_t)(0xE600C0u), (uint32_t)((uint32_t)0x3Bu));
    TS32((uint32_t)(0xE600C4u), (uint32_t)((uint32_t)0x3Cu));
    TS32((uint32_t)(0xE60138u), (uint32_t)((uint32_t)0x3Du));
    TS32((uint32_t)(0xE600BCu), (uint32_t)((uint32_t)0x3Eu));
    TS32((uint32_t)(0xE600B4u), (uint32_t)((uint32_t)0x3Fu));
    TS32((uint32_t)(0xE5FDFCu), (uint32_t)((uint32_t)0x40u));
    TS32((uint32_t)(0xE5FE48u), (uint32_t)((uint32_t)0x41u));
    TS32((uint32_t)(0xE5FDE8u), (uint32_t)((uint32_t)0x42u));
    TS32((uint32_t)(0xE5FDECu), (uint32_t)((uint32_t)0x43u));
    TS32((uint32_t)(0xE5FE18u), (uint32_t)((uint32_t)0x44u));
    TS32((uint32_t)(0xE60008u), (uint32_t)((uint32_t)0x45u));
    TS32((uint32_t)(0xE5FE34u), (uint32_t)((uint32_t)0x46u));
    TS32((uint32_t)(0xE6000Cu), (uint32_t)((uint32_t)0x47u));
    TS32((uint32_t)(0xE5FE7Cu), (uint32_t)((uint32_t)0x48u));
    TS32((uint32_t)(0xE5FE80u), (uint32_t)((uint32_t)0x49u));
    TS32((uint32_t)(0xE5FE58u), (uint32_t)((uint32_t)0x4Au));
    TS32((uint32_t)(0xE5FE54u), (uint32_t)((uint32_t)0x4Bu));
    TS32((uint32_t)(0xE5FE4Cu), (uint32_t)((uint32_t)0x4Cu));
    TS32((uint32_t)(0xE5FE50u), (uint32_t)((uint32_t)0x4Du));
    TS32((uint32_t)(0xE5FE14u), (uint32_t)((uint32_t)0x4Eu));
    TS32((uint32_t)(0xE5FE08u), (uint32_t)((uint32_t)0x4Fu));
    TS32((uint32_t)(0xE5FE10u), (uint32_t)((uint32_t)0x51u));
    TS32((uint32_t)(0xE5FE0Cu), (uint32_t)((uint32_t)0x53u));
    TS32((uint32_t)(0xE5FF34u), (uint32_t)((uint32_t)0x55u));
    TS32((uint32_t)(0xE5FF38u), (uint32_t)((uint32_t)0x56u));
    TS32((uint32_t)(0xE5FF3Cu), (uint32_t)((uint32_t)0x57u));
    TS32((uint32_t)(0xE5FE60u), (uint32_t)((uint32_t)0x58u));
    TS32((uint32_t)(0xE5FE5Cu), (uint32_t)((uint32_t)0x59u));
    TS32((uint32_t)(0xE5FE68u), (uint32_t)((uint32_t)0x5Au));
    TS32((uint32_t)(0xE5FE64u), (uint32_t)((uint32_t)0x5Bu));
    TS32((uint32_t)(0xE5FF88u), (uint32_t)((uint32_t)0x5Cu));
    TS32((uint32_t)(0xE5FF8Cu), (uint32_t)((uint32_t)0x5Du));
    TS32((uint32_t)(0xE5FF90u), (uint32_t)((uint32_t)0x5Eu));
    TS32((uint32_t)(0xE5FF94u), (uint32_t)((uint32_t)0x5Fu));
    TS32((uint32_t)(0xE5FF98u), (uint32_t)((uint32_t)0x60u));
    TS32((uint32_t)(0xE5FF9Cu), (uint32_t)((uint32_t)0x61u));
    TS32((uint32_t)(0xE5FFA0u), (uint32_t)((uint32_t)0x62u));
    TS32((uint32_t)(0xE5FFA4u), (uint32_t)((uint32_t)0x63u));
    TS32((uint32_t)(0xE5FFA8u), (uint32_t)((uint32_t)0x64u));
    TS32((uint32_t)(0xE5FFACu), (uint32_t)((uint32_t)0x65u));
    TS32((uint32_t)(0xE5FFB0u), (uint32_t)((uint32_t)0x66u));
    TS32((uint32_t)(0xE5FFB4u), (uint32_t)((uint32_t)0x67u));
    TS32((uint32_t)(0xE60E50u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0xE60E54u), (uint32_t)((uint32_t)0xF2u));
    TS32((uint32_t)(0xE60E58u), (uint32_t)((uint32_t)0xF4u));
    TS32((uint32_t)(0xE60E5Cu), (uint32_t)((uint32_t)0xF5u));
    TS32((uint32_t)(0xE60E60u), (uint32_t)((uint32_t)0xF3u));
    TS32((uint32_t)(0xE60E64u), (uint32_t)((uint32_t)0x79u));
    TS32((uint32_t)(0xE60E68u), (uint32_t)((uint32_t)0x78u));
    TS32((uint32_t)(0xE60E6Cu), (uint32_t)((uint32_t)0x7Au));
    TS32((uint32_t)(0xE60E70u), (uint32_t)((uint32_t)0x7Bu));
    TS32((uint32_t)(0xE60E74u), (uint32_t)((uint32_t)0x72u));
    TS32((uint32_t)(0xE60E78u), (uint32_t)((uint32_t)0x73u));
    TS32((uint32_t)(0xE60E7Cu), (uint32_t)((uint32_t)0x74u));
    TS32((uint32_t)(0xE60E80u), (uint32_t)((uint32_t)0x75u));
    TS32((uint32_t)(0xE60E84u), (uint32_t)((uint32_t)0x76u));
    TS32((uint32_t)(0xE60E88u), (uint32_t)((uint32_t)0x77u));
    TS32((uint32_t)(0xE60E8Cu), (uint32_t)((uint32_t)0x106u));
    TS32((uint32_t)(0xE60E90u), (uint32_t)((uint32_t)0x107u));
    TS32((uint32_t)(0xE60E94u), (uint32_t)((uint32_t)0x105u));
    TS32((uint32_t)(0xE60E98u), (uint32_t)((uint32_t)0x104u));
    TS32((uint32_t)(0xE60E9Cu), (uint32_t)((uint32_t)0x103u));
    TS32((uint32_t)(0xE60EA0u), (uint32_t)((uint32_t)0x102u));
    TS32((uint32_t)(0xE60EA4u), (uint32_t)((uint32_t)0x10Bu));
    TS32((uint32_t)(0xE60EA8u), (uint32_t)((uint32_t)0x10Au));
    TS32((uint32_t)(0xE60EACu), (uint32_t)((uint32_t)0x109u));
    TS32((uint32_t)(0xE60EB0u), (uint32_t)((uint32_t)0x108u));
    TS32((uint32_t)(0xE60EB4u), (uint32_t)((uint32_t)0x7Cu));
    TS32((uint32_t)(0xE60EB8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(0xE60EBCu), (uint32_t)((uint32_t)0x132u));
    TS32((uint32_t)(0xE60EC0u), (uint32_t)((uint32_t)0x133u));
    TS32((uint32_t)(0xE60EC4u), (uint32_t)((uint32_t)0x134u));
    TS32((uint32_t)(0xE60EC8u), (uint32_t)((uint32_t)0x135u));
    TS32((uint32_t)(0xE60ECCu), (uint32_t)((uint32_t)0x136u));
    TS32((uint32_t)(0xE60ED0u), (uint32_t)((uint32_t)0x137u));
    TS32((uint32_t)(0xE60ED4u), (uint32_t)((uint32_t)0x138u));
    TS32((uint32_t)(0xE60ED8u), (uint32_t)((uint32_t)0x139u));
    TS32((uint32_t)(0xE60EDCu), (uint32_t)((uint32_t)0x13Au));
    TS32((uint32_t)(0xE60EE0u), (uint32_t)((uint32_t)0x13Bu));
    TS32((uint32_t)(0xE60EE4u), (uint32_t)((uint32_t)0x13Cu));
    TS32((uint32_t)(0xE60EE8u), (uint32_t)((uint32_t)0x13Du));
    TS32((uint32_t)(0xE60EECu), (uint32_t)((uint32_t)0x13Eu));
    TS32((uint32_t)(0xE60EF0u), (uint32_t)((uint32_t)0x13Fu));
    TS32((uint32_t)(0xE60EF4u), (uint32_t)((uint32_t)0x140u));
    TS32((uint32_t)(0xE60EF8u), (uint32_t)((uint32_t)0x141u));
    TS32((uint32_t)(0xE60EFCu), (uint32_t)((uint32_t)0x142u));
    TS32((uint32_t)(0xE60F00u), (uint32_t)((uint32_t)0x143u));
    TS32((uint32_t)(0xE60F04u), (uint32_t)((uint32_t)0x144u));
    TS32((uint32_t)(0xE60F08u), (uint32_t)((uint32_t)0x145u));
    TS32((uint32_t)(0xE60F0Cu), (uint32_t)((uint32_t)0x146u));
    TS32((uint32_t)(0xE60F10u), (uint32_t)((uint32_t)0x147u));
    TS32((uint32_t)(0xE60F14u), (uint32_t)((uint32_t)0x148u));
    TS32((uint32_t)(0xE60F18u), (uint32_t)((uint32_t)0x149u));
    TS32((uint32_t)(0xE60F1Cu), (uint32_t)((uint32_t)0x14Au));
    TS32((uint32_t)(0xE60F20u), (uint32_t)((uint32_t)0x14Bu));
    TS32((uint32_t)(0xE60F24u), (uint32_t)((uint32_t)0x14Cu));
    TS32((uint32_t)(0xE60F28u), (uint32_t)((uint32_t)0x14Du));
    TS32((uint32_t)(0xE60F2Cu), (uint32_t)((uint32_t)0x14Eu));
    TS32((uint32_t)(0xE60F30u), (uint32_t)((uint32_t)0x14Fu));
    eax = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(edi);
L_E43BA0:
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE5FDC8u)));
    TS32((uint32_t)(ecx*4 + 0xE601C8u), (uint32_t)(eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if (f.cf) goto L_E43BA0;
    goto L_E43BB6;
L_E43BB6:
    TS32((uint32_t)(0xE601C8u), (uint32_t)((uint32_t)0x0u));
    esp += 4; SPILL(); return;
}

void f_E43BD0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43BD0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E43BEA;
    goto L_E43BDA;
L_E43BDA:
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_E43BEA;
    goto L_E43BE1;
L_E43BE1:
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE5FDC8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43BEA:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E43BF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43BF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE601C8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E43C00(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43C00:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.sf) goto L_E43C55;
    goto L_E43C0A;
L_E43C0A:
    (void)sub32(eax, (uint32_t)0x1Au, &f);
    if (!f.cf) goto L_E43C55;
    goto L_E43C0F;
L_E43C0F:
    ecx = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE60E50u)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF8Eu));
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E43C28;
    goto L_E43C1E;
L_E43C1E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x5u, &f));
    eax = (uint32_t)(add32(eax, ecx, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43C28:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFF0Eu));
    (void)sub32(edx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_E43C3B;
    goto L_E43C33;
L_E43C33:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43C3B:
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFEFEu));
    (void)sub32(edx, (uint32_t)0x2Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E43C51;
    goto L_E43C46;
L_E43C46:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)((uint32_t)(eax + eax*2));
    eax = (uint32_t)((uint32_t)(ecx + eax*4));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43C51:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43C55:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E43C60(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43C60:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFECEu));
    (void)sub32(ecx, (uint32_t)0x16Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E43CB6;
    goto L_E43C74;
L_E43C74:
    (void)sub32(eax, (uint32_t)0x221u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E43C91;
    goto L_E43C7B;
L_E43C7B:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFECEu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0x1Eu);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0xE59F28u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43C91:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFDDEu));
    (void)sub32(edx, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E43CB6;
    goto L_E43C9C;
L_E43C9C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFDDEu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000000Fu), &f));
    if (!f.sf) goto L_E43CAD;
    goto L_E43CA8;
L_E43CA8:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFF0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_E43CAD:
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE5A2E8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43CB6:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E43D22;
    goto L_E43CBC;
L_E43CBC:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF8Eu));
    (void)sub32(ecx, (uint32_t)0x7Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E43CDC;
    goto L_E43CC4;
L_E43CC4:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF8Eu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x8000001Fu), &f));
    if (!f.sf) goto L_E43CD3;
    goto L_E43CCE;
L_E43CCE:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFE0u), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_E43CD3:
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE59C28u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43CDC:
    edx = (uint32_t)((uint32_t)(eax + 0xFFFFFF0Eu));
    (void)sub32(edx, (uint32_t)0xFu, &f);
    if ((!f.cf && !f.zf)) goto L_E43D01;
    goto L_E43CE7;
L_E43CE7:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFF0Eu, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x80000003u), &f));
    if (!f.sf) goto L_E43CF8;
    goto L_E43CF3;
L_E43CF3:
    eax = (uint32_t)(dec32(eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFCu), &f));
    eax = (uint32_t)(inc32(eax, &f));
L_E43CF8:
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE59E28u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43D01:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFEFEu));
    (void)sub32(ecx, (uint32_t)0x2Fu, &f);
    if ((!f.cf && !f.zf)) goto L_E43D22;
    goto L_E43D0C;
L_E43D0C:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFEFEu, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    ecx = (uint32_t)((uint32_t)0xCu);
    { int64_t n_ = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d_ = (int32_t)ecx; eax = (uint32_t)(int32_t)(n_ / d_); edx = (uint32_t)(int32_t)(n_ % d_); }
    eax = (uint32_t)(TL32((uint32_t)(edx*4 + 0xE59E68u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43D22:
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE59130u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E43D30(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43D30:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE59BB8u)));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E43D40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43D40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E43D88;
    goto L_E43D4B;
L_E43D4B:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E43D88;
    goto L_E43D50;
L_E43D50:
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xE54E50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE43D5Du; SPILL(); f_E474B0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_E43D8E;
    goto L_E43D64;
L_E43D64:
    edi = (uint32_t)(add32(edi, (uint32_t)0x3u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE43D6Du; SPILL(); f_E48B81(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)sub32(eax, (uint32_t)0x1Du, &f);
    if ((f.sf == f.of)) goto L_E43D7B;
    goto L_E43D75;
L_E43D75:
    eax = (uint32_t)(add32(eax, (uint32_t)0x72u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43D7B:
    (void)sub32(eax, (uint32_t)0x20u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_E43D88;
    goto L_E43D80;
L_E43D80:
    eax = (uint32_t)(add32(eax, (uint32_t)0xD5u, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43D88:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43D8E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_E43D91:
    eax = (uint32_t)(TL32((uint32_t)(esi*4 + 0xE59130u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE43D9Fu; SPILL(); f_E473D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E43DDC;
    goto L_E43DA6;
L_E43DA6:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x2A2u, &f);
    if ((f.sf != f.of)) goto L_E43D91;
    goto L_E43DAF;
L_E43DAF:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E43DD5;
    goto L_E43DB5;
L_E43DB5:
    esi = (uint32_t)(logic32(0, &f));
L_E43DB7:
    ecx = (uint32_t)(TL32((uint32_t)(esi*4 + 0xE59C28u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE43DC5u; SPILL(); f_E473D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E43DE2;
    goto L_E43DCC;
L_E43DCC:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0xC0u, &f);
    if (f.cf) goto L_E43DB7;
    goto L_E43DD5;
L_E43DD5:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43DDC:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43DE2:
    eax = (uint32_t)((uint32_t)(esi + 0x72u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E43DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_E43E2B;
    goto L_E43DFB;
L_E43DFB:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_E43E2B;
    goto L_E43E00;
L_E43E00:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
L_E43E03:
    eax = (uint32_t)(TL32((uint32_t)(esi*4 + 0xE59BB8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE43E11u; SPILL(); f_E473D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_E43E25;
    goto L_E43E18;
L_E43E18:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x1Cu, &f);
    if ((f.sf != f.of)) goto L_E43E03;
    goto L_E43E1E;
L_E43E1E:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43E25:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43E2B:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E43E40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43E40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(sar32(eax, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    (void)sub32(eax, (uint32_t)0x7Fu, &f);
    if ((f.zf || f.sf != f.of)) goto L_E43E59;
    goto L_E43E55;
L_E43E55:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43E59:
    eax = (uint32_t)(TL32((uint32_t)(eax*4 + 0xE60C50u)));
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x18u, &f));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_E43EC8;
    goto L_E43E68;
L_E43E68:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFB8u));
    (void)sub32(ecx, (uint32_t)0x13u, &f);
    if ((!f.cf && !f.zf)) goto L_E43EFF;
    goto L_E43E74;
L_E43E74:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xE43F30u)));
    { jt_ = TL32((uint32_t)(ecx*4 + 0xE43F04u)); goto L_dispatch; }
L_E43E82:
    eax = (uint32_t)((uint32_t)0x2Cu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43E89:
    eax = (uint32_t)((uint32_t)0x2Du);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43E90:
    eax = (uint32_t)((uint32_t)0x2Eu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43E97:
    eax = (uint32_t)((uint32_t)0x29u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43E9E:
    eax = (uint32_t)((uint32_t)0x2Bu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EA5:
    eax = (uint32_t)((uint32_t)0x26u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EAC:
    eax = (uint32_t)((uint32_t)0x27u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EB3:
    eax = (uint32_t)((uint32_t)0x28u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EBA:
    eax = (uint32_t)((uint32_t)0x25u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EC1:
    eax = (uint32_t)((uint32_t)0x34u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EC8:
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFFC4u));
    (void)sub32(ecx, (uint32_t)0x17u, &f);
    if ((!f.cf && !f.zf)) goto L_E43EFF;
    goto L_E43ED0;
L_E43ED0:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xE43F5Cu)));
    { jt_ = TL32((uint32_t)(edx*4 + 0xE43F44u)); goto L_dispatch; }
L_E43EDE:
    eax = (uint32_t)((uint32_t)0x33u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EE5:
    eax = (uint32_t)((uint32_t)0x52u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EEC:
    eax = (uint32_t)((uint32_t)0x54u);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EF3:
    eax = (uint32_t)((uint32_t)0x2Fu);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E43EFA:
    eax = (uint32_t)((uint32_t)0x32u);
L_E43EFF:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0xE43E40u: goto L_E43E40; case 0xE43E55u: goto L_E43E55; case 0xE43E59u: goto L_E43E59; case 0xE43E68u: goto L_E43E68; case 0xE43E74u: goto L_E43E74; case 0xE43E82u: goto L_E43E82; case 0xE43E89u: goto L_E43E89; case 0xE43E90u: goto L_E43E90; case 0xE43E97u: goto L_E43E97; case 0xE43E9Eu: goto L_E43E9E; case 0xE43EA5u: goto L_E43EA5; case 0xE43EACu: goto L_E43EAC; case 0xE43EB3u: goto L_E43EB3; case 0xE43EBAu: goto L_E43EBA; case 0xE43EC1u: goto L_E43EC1; case 0xE43EC8u: goto L_E43EC8; case 0xE43ED0u: goto L_E43ED0; case 0xE43EDEu: goto L_E43EDE; case 0xE43EE5u: goto L_E43EE5; case 0xE43EECu: goto L_E43EEC; case 0xE43EF3u: goto L_E43EF3; case 0xE43EFAu: goto L_E43EFA; case 0xE43EFFu: goto L_E43EFF; default: SPILL(); rt_call(c, jt_); return; }
}

void f_E43F5C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43F5C:
    TS8((uint32_t)(0x5010505u), (uint8_t)(add8(TL8((uint32_t)(0x5010505u)), ((uint8_t)eax), &f)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050205u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5050505u, &f));
    eax = (uint32_t)(add32(eax, TL32((uint32_t)(0xCCCCCC04u)), &f));
    SPILL(); rt_int3(c, 0xE43F77u);
    { SPILL(); rt_call(c, 0xE43F78u); return; }
}

void f_E43F80(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E43F80:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)0x80u);
    esi = (uint32_t)((uint32_t)0xE5A4E8u);
    edi = (uint32_t)((uint32_t)0xE60C50u);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0xE54104u)); esp -= 4; M32(esp) = 0xE43FA2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0xE54E54u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(0xE54108u)); esp -= 4; M32(esp) = 0xE43FB3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_E44020;
    goto L_E43FBA;
L_E43FBA:
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_E44020;
    goto L_E43FBE;
L_E43FBE:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0xE5410Cu)));
L_E43FC5:
    esi = (uint32_t)(TL32((uint32_t)(edi*4 + 0xE5A4E8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_E44006;
    goto L_E43FD0;
L_E43FD0:
    (void)sub32(esi, (uint32_t)0x39u, &f);
    if (f.zf) goto L_E44006;
    goto L_E43FD5;
L_E43FD5:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFFu));
    (void)sub32(eax, (uint32_t)0x23u, &f);
    if ((f.cf || f.zf)) goto L_E43FEA;
    goto L_E43FDD;
L_E43FDD:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE43FE3u; SPILL(); f_E43530(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_E44006;
    goto L_E43FEA;
L_E43FEA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE43FF3u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0xE43FFCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x7Fu), &f));
    TS32((uint32_t)(eax*4 + 0xE60C50u), (uint32_t)(esi));
L_E44006:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x80u, &f);
    if (f.cf) goto L_E43FC5;
    goto L_E4400F;
L_E4400F:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    TS32((uint32_t)(0xE60C50u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_E44020:
    TS32((uint32_t)(0xE60C50u), (uint32_t)(edi));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E44030(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E44030:
    { SPILL(); f_E43F80(c); return; }
}

void f_E44040(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E44040:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE54174u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE44055u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E44060(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E44060:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE54174u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x14u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE44075u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E44080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E44080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE54174u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { int64_t r_ = (int64_t)(int32_t)esi * (int32_t)M32((uint32_t)(ebp + 0xCu)); esi = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0xE4409Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0xE440A6u; SPILL(); f_E485D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_E440B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_E440B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(TL32((uint32_t)(0xE54174u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0xE440C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

