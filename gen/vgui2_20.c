#include "funcs_vgui2.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2837FB3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2837FB3:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2838327;
    goto L_2837FC4;
L_2837FC4:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837FCCu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837FD4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837FDCu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837FE4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837FECu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837FF4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2837FFBu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838003u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283800Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838013u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283801Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838023u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x34u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283802Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838033u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283803Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838043u; SPILL(); f_280A8D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283804Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838056u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283805Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838066u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x50u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283806Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838076u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283807Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838086u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283808Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838096u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283809Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380A6u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380AEu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x74u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380B6u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380BEu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380C6u; SPILL(); f_280A8D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380D4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x84u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380DFu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380EAu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28380F5u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x90u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838100u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283810Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838116u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838121u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283812Cu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838137u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838142u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283814Du; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838158u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838163u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283816Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838179u; SPILL(); f_280A8D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838187u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838192u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283819Du; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28381A8u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28381B3u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28381BEu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28381C9u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xECu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28381D4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28381DFu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28381EAu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28381F5u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838200u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283820Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x100u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838216u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x104u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838221u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x108u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283822Cu; SPILL(); f_280A8D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283823Au; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x110u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838245u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x114u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838250u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x118u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283825Bu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x11Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838266u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x120u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838271u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x124u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283827Cu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x128u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838287u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x12Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838292u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x130u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283829Du; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x134u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28382A8u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x138u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28382B3u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x13Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28382BEu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x140u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28382C9u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x144u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28382D4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x148u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28382DFu; SPILL(); f_280A8D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x40u, &f));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28382EDu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x150u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28382F8u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x154u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838303u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x158u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283830Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x15Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838319u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x160u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838324u; SPILL(); f_280A8D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x18u, &f));
L_2838327:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_283832A(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_283832A:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x2855CC8u);
    if (f.zf) goto L_2838382;
    goto L_2838340;
L_2838340:
    { uint32_t v_ = 0x164u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283834Cu; SPILL(); f_280A940(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2838359;
    goto L_2838354;
L_2838354:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_28383A2;
L_2838359:
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2838362u; SPILL(); f_28377B4(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2838376;
    goto L_2838366;
L_2838366:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283836Cu; SPILL(); f_2837FB3(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838372u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2838354;
L_2838376:
    TS32((uint32_t)(edi + 0xB4u), (uint32_t)((uint32_t)0x1u));
    goto L_2838384;
L_2838382:
    edi = (uint32_t)(ebx);
L_2838384:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_283839A;
    goto L_283838E;
L_283838E:
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431ACu)); esp -= 4; M32(esp) = 0x283839Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_283839A:
    TS32((uint32_t)(esi + 0xD4u), (uint32_t)(edi));
    eax = (uint32_t)(logic32(0, &f));
L_28383A2:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28383A7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28383A7:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_283840D;
    goto L_28383B4;
L_28383B4:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F48u)), &f);
    if (f.zf) goto L_28383C5;
    goto L_28383BE;
L_28383BE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28383C4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28383C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F4Cu)), &f);
    if (f.zf) goto L_28383D7;
    goto L_28383D0;
L_28383D0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28383D6u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28383D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F50u)), &f);
    if (f.zf) goto L_28383E9;
    goto L_28383E2;
L_28383E2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28383E8u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28383E9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x30u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F78u)), &f);
    if (f.zf) goto L_28383FB;
    goto L_28383F4;
L_28383F4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28383FAu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28383FB:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)sub32(esi, TL32((uint32_t)(0x2855F7Cu)), &f);
    if (f.zf) goto L_283840D;
    goto L_2838406;
L_2838406:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283840Cu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283840D:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2838410(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838410:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if (!f.zf) goto L_2838440;
    goto L_283842B;
L_283842B:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), edi, &f);
    if (!f.zf) goto L_2838440;
    goto L_2838430;
L_2838430:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)0x2855F48u);
    goto L_28385A5;
L_2838440:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838449u; SPILL(); f_280A940(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_2838459;
    goto L_2838451;
L_2838451:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_28385FB;
L_2838459:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    edi = (uint32_t)(ebx);
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    esp -= 4; M32(esp) = 0x283846Du; SPILL(); f_280A920(c); RELOAD();
    edi = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2838480;
    goto L_2838477;
L_2838477:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283847Du; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2838451;
L_2838480:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if (f.zf) goto L_2838567;
    goto L_283848E;
L_283848E:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838495u; SPILL(); f_280A920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_28384B7;
    goto L_283849D;
L_283849D:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(inc32(esi, &f));
L_28384A0:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28384A6u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28384AEu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    goto L_28385FB;
L_28384B7:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esi = (uint32_t)(TL16((uint32_t)(esi + 0x3Eu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28384CCu; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28384E0u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28384F4u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x30u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xEu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838508u; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x34u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283851Fu; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_2838535;
    goto L_2838526;
L_2838526:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283852Cu; SPILL(); f_28383A7(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xFFFFFFFFu), &f));
    goto L_28384A0;
L_2838535:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    goto L_283854C;
L_283853A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_2838553;
    goto L_2838541;
L_2838541:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2838553;
    goto L_2838546;
L_2838546:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_283854B:
    eax = (uint32_t)(inc32(eax, &f));
L_283854C:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_283853A;
    goto L_2838551;
L_2838551:
    goto L_2838591;
L_2838553:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3Bu, &f);
    if (!f.zf) goto L_283854B;
    goto L_2838558;
L_2838558:
    esi = (uint32_t)(eax);
L_283855A:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_283855A;
    goto L_2838565;
L_2838565:
    goto L_283854C;
L_2838567:
    eax = (uint32_t)(TL32((uint32_t)(0x2855F48u)));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2855F4Cu)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2855F50u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2855F78u)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x2855F7Cu)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
L_2838591:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_28385A5;
    goto L_28385A3;
L_28385A3:
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_28385A5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    edi = (uint32_t)(TL32((uint32_t)(0x28431ACu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28385B8;
    goto L_28385B5;
L_28385B5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x28385B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_28385B8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28385E1;
    goto L_28385C2;
L_28385C2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x28385C5u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28385E1;
    goto L_28385C9;
L_28385C9:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28385D4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28385DFu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28385E1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
L_28385FB:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2838600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838600:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_28386FB;
    goto L_2838611;
L_2838611:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F54u)), &f);
    if (f.zf) goto L_2838623;
    goto L_283861C;
L_283861C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838622u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2838623:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F58u)), &f);
    if (f.zf) goto L_2838635;
    goto L_283862E;
L_283862E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838634u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2838635:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F5Cu)), &f);
    if (f.zf) goto L_2838647;
    goto L_2838640;
L_2838640:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838646u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2838647:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F60u)), &f);
    if (f.zf) goto L_2838659;
    goto L_2838652;
L_2838652:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838658u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2838659:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F64u)), &f);
    if (f.zf) goto L_283866B;
    goto L_2838664;
L_2838664:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283866Au; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283866B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F68u)), &f);
    if (f.zf) goto L_283867D;
    goto L_2838676;
L_2838676:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283867Cu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283867D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F6Cu)), &f);
    if (f.zf) goto L_283868F;
    goto L_2838688;
L_2838688:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283868Eu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_283868F:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F80u)), &f);
    if (f.zf) goto L_28386A1;
    goto L_283869A;
L_283869A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28386A0u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28386A1:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F84u)), &f);
    if (f.zf) goto L_28386B3;
    goto L_28386AC;
L_28386AC:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28386B2u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28386B3:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F88u)), &f);
    if (f.zf) goto L_28386C5;
    goto L_28386BE;
L_28386BE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28386C4u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28386C5:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F8Cu)), &f);
    if (f.zf) goto L_28386D7;
    goto L_28386D0;
L_28386D0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28386D6u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28386D7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F90u)), &f);
    if (f.zf) goto L_28386E9;
    goto L_28386E2;
L_28386E2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28386E8u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28386E9:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4Cu)));
    (void)sub32(esi, TL32((uint32_t)(0x2855F94u)), &f);
    if (f.zf) goto L_28386FB;
    goto L_28386F4;
L_28386F4:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28386FAu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_28386FB:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28386FE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28386FE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), edi, &f);
    if (!f.zf) goto L_2838731;
    goto L_283871C;
L_283871C:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), edi, &f);
    if (!f.zf) goto L_2838731;
    goto L_2838721;
L_2838721:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    ebx = (uint32_t)((uint32_t)0x2855F48u);
    goto L_2838A01;
L_2838731:
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283873Au; SPILL(); f_280A940(c); RELOAD();
    ebx = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(ebx, edi, &f);
    if (!f.zf) goto L_283874A;
    goto L_2838742;
L_2838742:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2838A59;
L_283874A:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838751u; SPILL(); f_280A920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_2838762;
    goto L_2838759;
L_2838759:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283875Fu; SPILL(); f_280A8D0(c); RELOAD();
L_283875F:
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2838742;
L_2838762:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), edi, &f);
    if (f.zf) goto L_28389A1;
    goto L_283876D;
L_283876D:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838774u; SPILL(); f_280A920(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    (void)sub32(eax, edi, &f);
    if (!f.zf) goto L_283878D;
    goto L_283877C;
L_283877C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838782u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283878Au; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_283875F;
L_283878D:
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esi = (uint32_t)(TL16((uint32_t)(esi + 0x38u)));
    eax = (uint32_t)((uint32_t)(ebx + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28387A5u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28387B9u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x14u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28387CDu; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28387E1u; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x18u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28387F8u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283880Cu; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x24u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838820u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1Au; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838834u; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x29u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x19u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283884Bu; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Au));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x54u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283885Fu; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Bu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x55u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838873u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x56u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838887u; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Du));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x57u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283889Eu; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Eu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x52u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28388B2u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x2Fu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x53u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28388C6u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x15u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28388DAu; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x3Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28388F1u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838905u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x44u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x17u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838919u; SPILL(); f_282DEAA(c); RELOAD();
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283892Du; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x50u, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x51u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838944u; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_283896F;
    goto L_283894B;
L_283894B:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838951u; SPILL(); f_2838600(c); RELOAD();
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838957u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283895Fu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFFCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838967u; SPILL(); f_280A8D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    goto L_2838742;
L_283896F:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    goto L_2838986;
L_2838974:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x30u, &f);
    if ((f.sf != f.of)) goto L_283898D;
    goto L_283897B;
L_283897B:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x39u, &f);
    if ((!f.zf && f.sf == f.of)) goto L_283898D;
    goto L_2838980;
L_2838980:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), (uint8_t)0x30u, &f));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ecx)));
L_2838985:
    eax = (uint32_t)(inc32(eax, &f));
L_2838986:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2838974;
    goto L_283898B;
L_283898B:
    goto L_28389AD;
L_283898D:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x3Bu, &f);
    if (!f.zf) goto L_2838985;
    goto L_2838992;
L_2838992:
    esi = (uint32_t)(eax);
L_2838994:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    TS8((uint32_t)(esi), (uint8_t)(((uint8_t)ecx)));
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2838994;
    goto L_283899F;
L_283899F:
    goto L_2838986;
L_28389A1:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)((uint32_t)0x2855F48u);
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
L_28389AD:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(ecx));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x30u)));
    TS32((uint32_t)(ebx + 0x30u), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx + 0x34u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), edi, &f);
    if (f.zf) goto L_2838A01;
    goto L_28389FC;
L_28389FC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(ecx), (uint32_t)(eax));
L_2838A01:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2838A12;
    goto L_2838A0B;
L_2838A0B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431ACu)); esp -= 4; M32(esp) = 0x2838A12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2838A12:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(eax, edi, &f);
    if (f.zf) goto L_2838A3F;
    goto L_2838A1C;
L_2838A1C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431ACu)); esp -= 4; M32(esp) = 0x2838A23u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2838A3F;
    goto L_2838A27;
L_2838A27:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838A32u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838A3Du; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2838A3F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(esi + 0xB0u), (uint32_t)(eax));
    TS32((uint32_t)(esi + 0xBCu), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
L_2838A59:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2838A5E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838A5E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFB4u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), ebx, &f);
    if (f.zf) goto L_2838DAF;
    goto L_2838A96;
L_2838A96:
    eax = (uint32_t)((uint32_t)(esi + 0x4u));
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2838ABD;
    goto L_2838A9D;
L_2838A9D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL16((uint32_t)(esi + 0x30u)));
    { uint32_t v_ = 0x1004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB4u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838AB2u; SPILL(); f_282DEAA(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2838D87;
    goto L_2838ABD;
L_2838ABD:
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838AC4u; SPILL(); f_280A920(c); RELOAD();
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0x180u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2838AD4u; SPILL(); f_280A940(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2838ADFu; SPILL(); f_280A940(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2838AEAu; SPILL(); f_280A940(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2838AF9u; SPILL(); f_280A940(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), ebx, &f);
    if (f.zf) goto L_2838D87;
    goto L_2838B08;
L_2838B08:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), ebx, &f);
    if (f.zf) goto L_2838D87;
    goto L_2838B11;
L_2838B11:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2838D87;
    goto L_2838B19;
L_2838B19:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), ebx, &f);
    if (f.zf) goto L_2838D87;
    goto L_2838B22;
L_2838B22:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), ebx, &f);
    if (f.zf) goto L_2838D87;
    goto L_2838B2B;
L_2838B2B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax), (uint32_t)(ebx));
    eax = (uint32_t)(logic32(0, &f));
L_2838B32:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS8((uint32_t)(eax + ecx), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf != f.of)) goto L_2838B32;
    goto L_2838B40;
L_2838B40:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843124u)); esp -= 4; M32(esp) = 0x2838B4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2838D87;
    goto L_2838B55;
L_2838B55:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_2838D87;
    goto L_2838B5F;
L_2838B5F:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFE8u)));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2838B99;
    goto L_2838B6B;
L_2838B6B:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2838B99;
    goto L_2838B70;
L_2838B70:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
L_2838B73:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax)));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2838B99;
    goto L_2838B79;
L_2838B79:
    edi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_2838B8D;
L_2838B82:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS8((uint32_t)(edi + ecx), (uint8_t)((uint8_t)0x20u));
    ecx = (uint32_t)(TL8((uint32_t)(eax)));
    edi = (uint32_t)(inc32(edi, &f));
L_2838B8D:
    (void)sub32(edi, ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2838B82;
    goto L_2838B91;
L_2838B91:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(eax + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2838B73;
    goto L_2838B99;
L_2838B99:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x100u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838BBAu; SPILL(); f_283AD54(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2838D87;
    goto L_2838BC5;
L_2838BC5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)0xFFu);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x81u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x100u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838BEDu; SPILL(); f_28361B9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2838D87;
    goto L_2838BF8;
L_2838BF8:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(add32(eax, (uint32_t)0x81u, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838C1Au; SPILL(); f_28361B9(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2838D87;
    goto L_2838C25;
L_2838C25:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFEu));
    edx = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x1u, &f);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x80u));
    TS8((uint32_t)(edi + 0x7Fu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(edx + 0x7Fu), (uint8_t)(((uint8_t)ebx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edx + 0x80u));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(ecx);
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
    if ((f.zf || f.sf != f.of)) goto L_2838CB3;
    goto L_2838C5E;
L_2838C5E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2838CB3;
    goto L_2838C63;
L_2838C63:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
L_2838C69:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2838CB3;
    goto L_2838C6F;
L_2838C6F:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    edx = (uint32_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    (void)sub32(ecx, edx, &f);
    if ((!f.zf && f.sf == f.of)) goto L_2838CA5;
    goto L_2838C7D;
L_2838C7D:
    ecx = (uint32_t)((uint32_t)(eax + ecx*2 + 0x100u));
    goto L_2838C89;
L_2838C86:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
L_2838C89:
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    edx = (uint32_t)((uint32_t)0x8000u);
    TS16((uint32_t)(ecx), (uint16_t)(((uint16_t)edx)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), ecx, &f);
    if ((f.zf || f.sf != f.of)) goto L_2838C86;
    goto L_2838CA5;
L_2838CA5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ecx + 0xFFFFFFFFu)), ((uint8_t)ebx), &f);
    if (!f.zf) goto L_2838C69;
    goto L_2838CB3;
L_2838CB3:
    { uint32_t v_ = 0xFEu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x200u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838CC5u; SPILL(); f_282A6D0(c); RELOAD();
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0x100u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838CD4u; SPILL(); f_282A6D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    { uint32_t v_ = 0x7Fu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x100u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838CE6u; SPILL(); f_282A6D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2838D3E;
    goto L_2838CF3;
L_2838CF3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431ACu)); esp -= 4; M32(esp) = 0x2838CFAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2838D3E;
    goto L_2838CFE;
L_2838CFE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838D0Fu; SPILL(); f_280A8D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838D22u; SPILL(); f_280A8D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838D30u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838D3Bu; SPILL(); f_280A8D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2838D3E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC0u)));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFBCu)));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)(eax));
L_2838D7A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838D82u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    goto L_2838DF6;
L_2838D87:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838D8Fu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838D97u; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838D9Fu; SPILL(); f_280A8D0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838DA7u; SPILL(); f_280A8D0(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (uint32_t)(inc32(ebx, &f));
    goto L_2838D7A;
L_2838DAF:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2838DC0;
    goto L_2838DB9;
L_2838DB9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x28431ACu)); esp -= 4; M32(esp) = 0x2838DC0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2838DC0:
    TS32((uint32_t)(esi + 0xC0u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC4u), (uint32_t)(ebx));
    TS32((uint32_t)(esi + 0xC8u), (uint32_t)((uint32_t)0x2849E80u));
    TS32((uint32_t)(esi + 0xCCu), (uint32_t)((uint32_t)0x284A308u));
    TS32((uint32_t)(esi + 0xD0u), (uint32_t)((uint32_t)0x284A488u));
    TS32((uint32_t)(esi + 0xACu), (uint32_t)((uint32_t)0x1u));
    eax = (uint32_t)(logic32(0, &f));
L_2838DF6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2838E03u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2838E05(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838E05:
    esp -= 4; M32(esp) = 0x2838E0Au; SPILL(); f_28355C9(c); RELOAD();
    ecx = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x6Cu)));
    (void)sub32(eax, TL32((uint32_t)(0x2855F08u)), &f);
    if (f.zf) goto L_2838E27;
    goto L_2838E17;
L_2838E17:
    edx = (uint32_t)(TL32((uint32_t)(0x2855CC0u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & edx), &f);
    if (!f.zf) goto L_2838E27;
    goto L_2838E22;
L_2838E22:
    esp -= 4; M32(esp) = 0x2838E27u; SPILL(); f_28353A0(c); RELOAD();
L_2838E27:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esp += 4; SPILL(); return;
}

void f_2838E2B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838E2B:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_2838E2E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838E2E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_2838E43;
    goto L_2838E3C;
L_2838E3C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2838E56;
    goto L_2838E43;
L_2838E43:
    esp -= 4; M32(esp) = 0x2838E48u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2838E4D:
    esp -= 4; M32(esp) = 0x2838E52u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2838E97;
L_2838E56:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2838E62;
    goto L_2838E5D;
L_2838E5D:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    goto L_2838E43;
L_2838E62:
    esi = (uint32_t)(ecx);
L_2838E64:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2838E6D;
    goto L_2838E69;
L_2838E69:
    esi = (uint32_t)(inc32(esi, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2838E64;
    goto L_2838E6D;
L_2838E6D:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2838E5D;
    goto L_2838E71;
L_2838E71:
    esi = (uint32_t)(sub32(esi, edx, &f));
L_2838E73:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)eax)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2838E80;
    goto L_2838E7D;
L_2838E7D:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2838E73;
    goto L_2838E80;
L_2838E80:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2838E95;
    goto L_2838E84;
L_2838E84:
    TS8((uint32_t)(ecx), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x2838E8Cu; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2838E4D;
L_2838E95:
    eax = (uint32_t)(logic32(0, &f));
L_2838E97:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2838EA0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838EA0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2838EB4:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2838EC3;
    goto L_2838EBA;
L_2838EBA:
    edx = (uint32_t)(add32(edx, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    M32(w_) |= 1u << (eax & 31);
    }
    goto L_2838EB4;
L_2838EC3:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xFFFFFFFFu), &f));
    ecx = (uint32_t)((uint32_t)(ecx));
L_2838ECC:
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1u, &f));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)eax) | ((uint8_t)eax)), &f));
    if (f.zf) goto L_2838EDE;
    goto L_2838ED5;
L_2838ED5:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1u, &f));
    { uint32_t w_ = ((uint32_t)(esp) + (uint32_t)(((int32_t)eax >> 5) * 4)); f.cf = (M32(w_) >> (eax & 31)) & 1;
    }
    if (!f.cf) goto L_2838ECC;
    goto L_2838EDE;
L_2838EDE:
    eax = (uint32_t)(ecx);
    esp = (uint32_t)(add32(esp, (uint32_t)0x20u, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2838EE6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838EE6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2838F08;
    goto L_2838EF8;
L_2838EF8:
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_2838F0C;
    goto L_2838EFC;
L_2838EFC:
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if (!f.zf) goto L_2838F13;
    goto L_2838F01;
L_2838F01:
    eax = (uint32_t)(logic32(0, &f));
L_2838F03:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2838F08:
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2838F13;
    goto L_2838F0C;
L_2838F0C:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)sub32(edi, ebx, &f);
    if ((!f.cf && !f.zf)) goto L_2838F26;
    goto L_2838F13;
L_2838F13:
    esp -= 4; M32(esp) = 0x2838F18u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(esi));
L_2838F1D:
    esp -= 4; M32(esp) = 0x2838F22u; SPILL(); f_282B26E(c); RELOAD();
    eax = (uint32_t)(esi);
    goto L_2838F03;
L_2838F26:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2838F2F;
    goto L_2838F2B;
L_2838F2B:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_2838F01;
L_2838F2F:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)sub32(edx, ebx, &f);
    if (!f.zf) goto L_2838F3A;
    goto L_2838F36;
L_2838F36:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    goto L_2838F13;
L_2838F3A:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    ecx = (uint32_t)(eax);
    if (!f.zf) goto L_2838F55;
    goto L_2838F42;
L_2838F42:
    esi = (uint32_t)(eax);
    esi = (uint32_t)(sub32(esi, edx, &f));
L_2838F46:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    TS8((uint32_t)(esi + edx), (uint8_t)(((uint8_t)ecx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(((uint8_t)ecx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2838F72;
    goto L_2838F50;
L_2838F50:
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2838F46;
    goto L_2838F53;
L_2838F53:
    goto L_2838F72;
L_2838F55:
    esi = (uint32_t)(edx);
    esi = (uint32_t)(sub32(esi, eax, &f));
L_2838F59:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + ecx)));
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)edx)));
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2838F6B;
    goto L_2838F63;
L_2838F63:
    edi = (uint32_t)(dec32(edi, &f));
    if (f.zf) goto L_2838F6B;
    goto L_2838F66;
L_2838F66:
    M32((uint32_t)(ebp + 0x14u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x14u)), &f));
    if (!f.zf) goto L_2838F59;
    goto L_2838F6B;
L_2838F6B:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), ebx, &f);
    if (!f.zf) goto L_2838F72;
    goto L_2838F70;
L_2838F70:
    TS8((uint32_t)(ecx), (uint8_t)(((uint8_t)ebx)));
L_2838F72:
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_2838F01;
    goto L_2838F76;
L_2838F76:
    (void)sub32(M32((uint32_t)(ebp + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_2838F8B;
    goto L_2838F7C;
L_2838F7C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = 0x50u; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(eax + ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)ebx)));
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_2838F03;
L_2838F8B:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)ebx)));
    esp -= 4; M32(esp) = 0x2838F92u; SPILL(); f_282ED5D(c); RELOAD();
    { uint32_t v_ = 0x22u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    esi = (uint32_t)(ecx);
    goto L_2838F1D;
}

void f_2838F9B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838F9B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xCu)), ebx, &f);
    if ((f.sf != f.of)) goto L_2838FF1;
    goto L_2838FAB;
L_2838FAB:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2838FAD:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2838FEF;
    goto L_2838FB1;
L_2838FB1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(add32(eax, ebx, &f));
    edx = (uint32_t)((int32_t)eax >> 31);
    eax = (uint32_t)(sub32(eax, edx, &f));
    esi = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(sar32(esi, (uint8_t)0x1u, &f));
    edi = (uint32_t)((uint32_t)(eax + esi*8));
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = TL32((uint32_t)(eax)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2838FCFu; SPILL(); f_2840DAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2838FDF;
    goto L_2838FD5;
L_2838FD5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    goto L_2838FEA;
L_2838FDF:
    if (!f.sf) goto L_2838FE7;
    goto L_2838FE1;
L_2838FE1:
    esi = (uint32_t)(dec32(esi, &f));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(esi);
    goto L_2838FEA;
L_2838FE7:
    ebx = (uint32_t)((uint32_t)(esi + 0x1u));
L_2838FEA:
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xCu)), &f);
    if ((f.zf || f.sf != f.of)) goto L_2838FAD;
    goto L_2838FEF;
L_2838FEF:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2838FF1:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2838FFD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2838FFD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2839057;
    goto L_2839007;
L_2839007:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2839057;
    goto L_283900C;
L_283900C:
    { uint32_t v_ = 0x284AD60u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839017u; SPILL(); f_282DBC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2839057;
    goto L_283901D;
L_283901D:
    { uint32_t v_ = 0x284AD5Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839028u; SPILL(); f_282DBC0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283904B;
    goto L_283902E;
L_283902E:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2000000Bu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x284316Cu)); esp -= 4; M32(esp) = 0x2839042u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283906F;
    goto L_2839046;
L_2839046:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_283904B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839051u; SPILL(); f_282C188(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    goto L_2839046;
L_2839057:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20001004u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x284316Cu)); esp -= 4; M32(esp) = 0x283906Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2839073;
    goto L_283906F;
L_283906F:
    eax = (uint32_t)(logic32(0, &f));
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
L_2839073:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2839046;
    goto L_2839079;
L_2839079:
    { uint32_t t_ = TL32((uint32_t)(0x2843178u)); esp -= 4; M32(esp) = 0x283907Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2839081(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2839081:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    eax = (uint32_t)(logic32(0, &f));
L_2839088:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(M16((uint32_t)(ebp + 0x8u)));
    (void)sub16(((uint16_t)ecx), TL16((uint32_t)(eax + 0x284AD48u)), &f);
    if (f.zf) goto L_28390A2;
    goto L_2839095;
L_2839095:
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    (void)sub32(eax, (uint32_t)0x14u, &f);
    if (f.cf) goto L_2839088;
    goto L_283909D;
L_283909D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_28390A2:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28390A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28390A6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(logic32(0, &f));
    goto L_28390CD;
L_28390AD:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFF9Fu));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_28390BA;
    goto L_28390B5;
L_28390B5:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0xD9u, &f));
    goto L_28390C4;
L_28390BA:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFBFu));
    (void)sub8(((uint8_t)eax), (uint8_t)0x5u, &f);
    if ((!f.cf && !f.zf)) goto L_28390C4;
    goto L_28390C1;
L_28390C1:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)ecx), (uint8_t)0xF9u, &f));
L_28390C4:
    eax = (uint32_t)((uint32_t)(int8_t)((uint8_t)ecx));
    esi = (uint32_t)(add32(esi, esi, &f));
    esi = (uint32_t)((uint32_t)(eax + esi*8 + 0xFFFFFFD0u));
L_28390CD:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (!f.zf) goto L_28390AD;
    goto L_28390D3;
L_28390D3:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_28390D7(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28390D7:
    eax = (uint32_t)(logic32(0, &f));
L_28390D9:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx)));
    edx = (uint32_t)(inc32(edx, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x41u, &f);
    if ((f.sf != f.of)) goto L_28390E6;
    goto L_28390E1;
L_28390E1:
    (void)sub8(((uint8_t)ecx), (uint8_t)0x5Au, &f);
    if ((f.zf || f.sf != f.of)) goto L_28390EE;
    goto L_28390E6;
L_28390E6:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(sub8(((uint8_t)ecx), (uint8_t)0x61u, &f));
    (void)sub8(((uint8_t)ecx), (uint8_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_28390F1;
    goto L_28390EE;
L_28390EE:
    eax = (uint32_t)(inc32(eax, &f));
    goto L_28390D9;
L_28390F1:
    esp += 4; SPILL(); return;
}

void f_28390F2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28390F2:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x283910Eu; SPILL(); f_28355C9(c); RELOAD();
    edx = (uint32_t)(edi);
    esi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2839117u; SPILL(); f_28390A6(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF005u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1002u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843114u)); esp -= 4; M32(esp) = 0x283913Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2839148;
    goto L_283913F;
L_283913F:
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xA4u)) & eax), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2839189;
L_2839148:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xA0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839157u; SPILL(); f_2840DAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283917B;
    goto L_283915D;
L_283915D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839163u; SPILL(); f_2839081(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283917B;
    goto L_2839168;
L_2839168:
    TS32((uint32_t)(esi + 0xA4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0xA4u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(esi + 0xB8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xB4u), (uint32_t)(edi));
L_283917B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xA4u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_2839189:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2839195u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 8; SPILL(); return;
}

void f_2839199(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2839199:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x3FFu), &f));
    { uint32_t v_ = 0x20000001u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x400u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x284316Cu)); esp -= 4; M32(esp) = 0x28391C0u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28391C8;
    goto L_28391C4;
L_28391C4:
    eax = (uint32_t)(logic32(0, &f));
    goto L_28391F1;
L_28391C8:
    (void)sub32(esi, M32((uint32_t)(ebp + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_28391EE;
    goto L_28391CD;
L_28391CD:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_28391EE;
    goto L_28391D3;
L_28391D3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x28391E0u; SPILL(); f_28390D7(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x28391E8u; SPILL(); f_282EC90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, eax, &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.zf) goto L_28391C4;
    goto L_28391EE;
L_28391EE:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
L_28391F1:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_28391F4(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28391F4:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2839211u; SPILL(); f_28355C9(c); RELOAD();
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(eax + 0x9Cu));
    esp -= 4; M32(esp) = 0x283921Eu; SPILL(); f_28390A6(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(0x2843114u)));
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF005u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1002u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2839241u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2839251;
    goto L_2839245;
L_2839245:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_28393B4;
L_2839251:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283925Du; SPILL(); f_2840DAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28392F8;
    goto L_2839267;
L_2839267:
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF002u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1001u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2839282u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2839245;
    goto L_2839286;
L_2839286:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839291u; SPILL(); f_2840DAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28392A3;
    goto L_2839297;
L_2839297:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x304u), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    goto L_28392F5;
L_28392A3:
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_28392F8;
    goto L_28392A9;
L_28392A9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28392DC;
    goto L_28392B0;
L_28392B0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28392BCu; SPILL(); f_2840ED3(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28392DC;
    goto L_28392C3;
L_28392C3:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x2u), &f)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x28392D1u; SPILL(); f_282EC90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.zf) goto L_28392F8;
    goto L_28392D7;
L_28392D7:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    goto L_28392F8;
L_28392DC:
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_28392F8;
    goto L_28392E4;
L_28392E4:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28392EAu; SPILL(); f_2839081(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28392F8;
    goto L_28392EF;
L_28392EF:
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edx));
L_28392F5:
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_28392F8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)((uint32_t)0x300u);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    (void)sub32(ecx, eax, &f);
    if (f.zf) goto L_28393A9;
    goto L_283930A;
L_283930A:
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF002u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1001u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2839325u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2839245;
    goto L_283932D;
L_283932D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839338u; SPILL(); f_2840DAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2839370;
    goto L_2839340;
L_2839340:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x200u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (f.zf) goto L_2839359;
    goto L_283934F;
L_283934F:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0x100u), &f));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    goto L_28393A1;
L_2839359:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if (f.zf) goto L_283939A;
    goto L_283935E;
L_283935E:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839365u; SPILL(); f_282EC90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if (!f.zf) goto L_283939A;
    goto L_283936B;
L_283936B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_283938D;
L_2839370:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), ebx, &f);
    if (!f.zf) goto L_28393A9;
    goto L_2839375;
L_2839375:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), ebx, &f);
    if (f.zf) goto L_28393A9;
    goto L_283937A;
L_283937A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839385u; SPILL(); f_2840DAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_28393A9;
    goto L_283938B;
L_283938B:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
L_283938D:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2839394u; SPILL(); f_2839199(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28393A9;
    goto L_283939A;
L_283939A:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x100u), &f)));
L_28393A1:
    (void)sub32(TL32((uint32_t)(esi + 0x18u)), ebx, &f);
    if (!f.zf) goto L_28393A9;
    goto L_28393A6;
L_28393A6:
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
L_28393A9:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_28393B4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x28393C1u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 8; SPILL(); return;
}

void f_28393C5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28393C5:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x7Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x28550D4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x28393E1u; SPILL(); f_28355C9(c); RELOAD();
    edx = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(eax + 0x9Cu));
    esp -= 4; M32(esp) = 0x28393EEu; SPILL(); f_28390A6(c); RELOAD();
    edi = (uint32_t)(eax);
    { uint32_t v_ = 0x78u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF002u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1001u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843114u)); esp -= 4; M32(esp) = 0x283940Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2839419;
    goto L_2839413;
L_2839413:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & eax), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2839475;
L_2839419:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839424u; SPILL(); f_2840DAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2839434;
    goto L_283942A;
L_283942A:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), eax, &f);
    if (!f.zf) goto L_2839460;
    goto L_283942F;
L_283942F:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    goto L_2839453;
L_2839434:
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_283946A;
    goto L_283943A;
L_283943A:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_283946A;
    goto L_2839440;
L_2839440:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283944Bu; SPILL(); f_2840DAA(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283946A;
    goto L_2839451;
L_2839451:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
L_2839453:
    eax = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x283945Au; SPILL(); f_2839199(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283946A;
    goto L_2839460;
L_2839460:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) | (uint32_t)0x4u), &f)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(edi));
L_283946A:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(shr32(eax, (uint8_t)0x2u, &f));
    eax = (uint32_t)(~eax);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1u), &f));
L_2839475:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x2839481u; SPILL(); f_2829FB5(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 8; SPILL(); return;
}

void f_2839485(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2839485:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283948Cu; SPILL(); f_282EC90(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x283949Fu; SPILL(); f_282EC90(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x18u)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    if (f.zf) goto L_28394BB;
    goto L_28394B6;
L_28394B6:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_28394C2;
L_28394BB:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x28394C2u; SPILL(); f_28390D7(c); RELOAD();
L_28394C2:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28391F4u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x2843118u)); esp -= 4; M32(esp) = 0x28394D2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)logic32((uint32_t)(eax & (uint32_t)0x100u), &f);
    if (f.zf) goto L_28394E7;
    goto L_28394DC;
L_28394DC:
    (void)logic32((uint32_t)(eax & (uint32_t)0x200u), &f);
    if (f.zf) goto L_28394E7;
    goto L_28394E3;
L_28394E3:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x7u), &f);
    if (!f.zf) goto L_28394EB;
    goto L_28394E7;
L_28394E7:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
L_28394EB:
    esp += 4; SPILL(); return;
}

void f_28394EC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_28394EC:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28394F3u; SPILL(); f_282EC90(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(esi + 0x10u), (uint32_t)(eax));
    if (f.zf) goto L_2839506;
    goto L_2839501;
L_2839501:
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; eax = (uint32_t)(v_); }
    goto L_283950D;
L_2839506:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    esp -= 4; M32(esp) = 0x283950Du; SPILL(); f_28390D7(c); RELOAD();
L_283950D:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28393C5u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x2843118u)); esp -= 4; M32(esp) = 0x283951Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_2839527;
    goto L_2839523;
L_2839523:
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
L_2839527:
    esp += 4; SPILL(); return;
}

void f_2839528(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2839528:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2839535u; SPILL(); f_28355C9(c); RELOAD();
    edi = (uint32_t)((uint32_t)(eax + 0x9Cu));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283954E;
    goto L_2839542;
L_2839542:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) | (uint32_t)0x104u), &f)));
    goto L_2839611;
L_283954E:
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(add32(eax, (uint32_t)0x40u, &f));
    ebx = (uint32_t)((uint32_t)(edi + 0x4u));
    TS32((uint32_t)(ebx), (uint32_t)(eax));
    if (f.zf) goto L_283956F;
    goto L_283955A;
L_283955A:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_283956F;
    goto L_283955F;
L_283955F:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x16u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284AC90u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283956Cu; SPILL(); f_2838F9B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_283956F:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0x0u), &f)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28395D4;
    goto L_2839579;
L_2839579:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_28395D4;
    goto L_283957E;
L_283957E:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2839592;
    goto L_2839584;
L_2839584:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2839592;
    goto L_2839589;
L_2839589:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2839590u; SPILL(); f_2839485(c); RELOAD();
    goto L_2839599;
L_2839592:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x2839599u; SPILL(); f_28394EC(c); RELOAD();
L_2839599:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2839627;
    goto L_28395A3;
L_28395A3:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x284AA88u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28395B0u; SPILL(); f_2838F9B(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283961D;
    goto L_28395B7;
L_28395B7:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_28395CB;
    goto L_28395BD;
L_28395BD:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_28395CB;
    goto L_28395C2;
L_28395C2:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x28395C9u; SPILL(); f_2839485(c); RELOAD();
    goto L_283961D;
L_28395CB:
    esi = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x28395D2u; SPILL(); f_28394EC(c); RELOAD();
    goto L_283961D;
L_28395D4:
    ebx = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_283960A;
    goto L_28395DA;
L_28395DA:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_283960A;
    goto L_28395DF;
L_28395DF:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28395E5u; SPILL(); f_282EC90(c); RELOAD();
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3u, &f));
    eax = (uint32_t)(neg32(eax, &f));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    eax = (uint32_t)(sbb32(eax, eax, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = 0x28390F2u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    { uint32_t t_ = TL32((uint32_t)(0x2843118u)); esp -= 4; M32(esp) = 0x28395FEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(edi + 0x8u)) & (uint8_t)0x4u), &f);
    if (!f.zf) goto L_283961D;
    goto L_2839604;
L_2839604:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(edi + 0x8u)) & (uint32_t)0x0u), &f)));
    goto L_283961D;
L_283960A:
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x104u));
L_2839611:
    { uint32_t t_ = TL32((uint32_t)(0x2843110u)); esp -= 4; M32(esp) = 0x2839617u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
L_283961D:
    (void)sub32(TL32((uint32_t)(edi + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2839712;
    goto L_2839627;
L_2839627:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFFFFFF80u, &f));
    esi = (uint32_t)(neg32(esi, &f));
    esi = (uint32_t)(sbb32(esi, esi, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi & eax), &f));
    esp -= 4; M32(esp) = 0x283963Au; SPILL(); f_2838FFD(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2839712;
    goto L_2839647;
L_2839647:
    (void)sub32(esi, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_2839712;
    goto L_2839653;
L_2839653:
    (void)sub32(esi, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_2839712;
    goto L_283965F;
L_283965F:
    eax = (uint32_t)(((uint16_t)esi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x2843180u)); esp -= 4; M32(esp) = 0x2839669u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2839712;
    goto L_2839671;
L_2839671:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x284311Cu)); esp -= 4; M32(esp) = 0x283967Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2839712;
    goto L_2839684;
L_2839684:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_283969E;
    goto L_283968B;
L_283968B:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x18u)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)ecx)));
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(edi + 0x1Cu)));
    TS16((uint32_t)(eax + 0x2u), (uint16_t)(((uint16_t)ecx)));
    TS16((uint32_t)(eax + 0x4u), (uint16_t)(((uint16_t)esi)));
L_283969E:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_283970D;
    goto L_28396A5;
L_28396A5:
    esi = (uint32_t)(TL32((uint32_t)(0x2843114u)));
    ecx = (uint32_t)((uint32_t)0x814u);
    (void)sub16(TL16((uint32_t)(eax)), ((uint16_t)ecx), &f);
    if (!f.zf) goto L_28396D5;
    goto L_28396B5;
L_28396B5:
    { uint32_t v_ = 0x284AD64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28396C2u; SPILL(); f_2830437(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_28396E6;
    goto L_28396C9;
L_28396C9:
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x28396D5u; SPILL(); f_282B21C(c); RELOAD();
L_28396D5:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1001u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x18u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x28396E2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2839712;
    goto L_28396E6;
L_28396E6:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1002u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(edi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x28396F6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2839712;
    goto L_28396FA;
L_28396FA:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(sub32(ebx, (uint32_t)0xFFFFFF80u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x283970Au; SPILL(); f_2840FE0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_283970D:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_2839714;
L_2839712:
    eax = (uint32_t)(logic32(0, &f));
L_2839714:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2839719(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2839719:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(edi);
    eax = (uint32_t)(sub32(eax, (uint32_t)0x0u, &f));
    if (f.zf) goto L_283ABE5;
    goto L_283972E;
L_283972E:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_283ABD4;
    goto L_2839735;
L_2839735:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_283ABA8;
    goto L_283973C;
L_283973C:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_283AB64;
    goto L_2839743;
L_2839743:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_283AAE3;
    goto L_283974A;
L_283974A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
    goto L_2839B8B;
L_2839759:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, TL32((uint32_t)(ecx)), &f);
    if (f.zf) goto L_28397D3;
    goto L_283975F;
L_283975F:
    esi = (uint32_t)(TL8((uint32_t)(eax)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_283977C;
    goto L_2839769;
L_2839769:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283977C;
L_283977C:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_283979B;
    goto L_2839788;
L_2839788:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283979B;
L_283979B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x2u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_28397BA;
    goto L_28397A7;
L_28397A7:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_28397BA;
L_28397BA:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x3u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_28397D5;
    goto L_28397C6;
L_28397C6:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_28397D5;
L_28397D3:
    esi = (uint32_t)(logic32(0, &f));
L_28397D5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_28397DD;
L_28397DD:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x4u)), &f);
    if (f.zf) goto L_283985B;
    goto L_28397E5;
L_28397E5:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x4u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x4u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839804;
    goto L_28397F1;
L_28397F1:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839804;
L_2839804:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x5u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x5u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839823;
    goto L_2839810;
L_2839810:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839823;
L_2839823:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x6u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x6u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839842;
    goto L_283982F;
L_283982F:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839842;
L_2839842:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x7u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x7u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_283985D;
    goto L_283984E;
L_283984E:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_283985D;
L_283985B:
    esi = (uint32_t)(logic32(0, &f));
L_283985D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839865;
L_2839865:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x8u)), &f);
    if (f.zf) goto L_28398E3;
    goto L_283986D;
L_283986D:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x8u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x8u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_283988C;
    goto L_2839879;
L_2839879:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283988C;
L_283988C:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x9u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x9u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_28398AB;
    goto L_2839898;
L_2839898:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_28398AB;
L_28398AB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xAu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xAu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_28398CA;
    goto L_28398B7;
L_28398B7:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_28398CA;
L_28398CA:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xBu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xBu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_28398E5;
    goto L_28398D6;
L_28398D6:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_28398E5;
L_28398E3:
    esi = (uint32_t)(logic32(0, &f));
L_28398E5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_28398ED;
L_28398ED:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0xCu)), &f);
    if (f.zf) goto L_283996B;
    goto L_28398F5;
L_28398F5:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xCu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xCu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839914;
    goto L_2839901;
L_2839901:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839914;
L_2839914:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xDu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xDu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839933;
    goto L_2839920;
L_2839920:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839933;
L_2839933:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xEu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xEu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839952;
    goto L_283993F;
L_283993F:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839952;
L_2839952:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0xFu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_283996D;
    goto L_283995E;
L_283995E:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_283996D;
L_283996B:
    esi = (uint32_t)(logic32(0, &f));
L_283996D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839975;
L_2839975:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x10u)), &f);
    if (f.zf) goto L_28399F3;
    goto L_283997D;
L_283997D:
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x10u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x10u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_283999C;
    goto L_2839989;
L_2839989:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283999C;
L_283999C:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x11u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x11u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_28399BB;
    goto L_28399A8;
L_28399A8:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_28399BB;
L_28399BB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x12u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x12u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_28399DA;
    goto L_28399C7;
L_28399C7:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_28399DA;
L_28399DA:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x13u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x13u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_28399F5;
    goto L_28399E6;
L_28399E6:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_28399F5;
L_28399F3:
    esi = (uint32_t)(logic32(0, &f));
L_28399F5:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_28399FD;
L_28399FD:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x14u)), &f);
    if (f.zf) goto L_2839A7B;
    goto L_2839A05;
L_2839A05:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x14u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x14u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839A24;
    goto L_2839A11;
L_2839A11:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839A24;
L_2839A24:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x15u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x15u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839A43;
    goto L_2839A30;
L_2839A30:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839A43;
L_2839A43:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x16u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x16u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839A62;
    goto L_2839A4F;
L_2839A4F:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839A62;
L_2839A62:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x17u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x17u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839A7D;
    goto L_2839A6E;
L_2839A6E:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2839A7D;
L_2839A7B:
    esi = (uint32_t)(logic32(0, &f));
L_2839A7D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839A85;
L_2839A85:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x18u)), &f);
    if (f.zf) goto L_2839B03;
    goto L_2839A8D;
L_2839A8D:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x18u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x18u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839AAC;
    goto L_2839A99;
L_2839A99:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839AAC;
L_2839AAC:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x19u)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x19u)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839ACB;
    goto L_2839AB8;
L_2839AB8:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839ACB;
L_2839ACB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Au)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Au)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839AEA;
    goto L_2839AD7;
L_2839AD7:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839AEA;
L_2839AEA:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Bu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Bu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839B05;
    goto L_2839AF6;
L_2839AF6:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2839B05;
L_2839B03:
    esi = (uint32_t)(logic32(0, &f));
L_2839B05:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839B0D;
L_2839B0D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(esi, TL32((uint32_t)(ecx + 0x1Cu)), &f);
    if (f.zf) goto L_2839B7F;
    goto L_2839B15;
L_2839B15:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Cu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Cu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839B30;
    goto L_2839B21;
L_2839B21:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839B30;
L_2839B30:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Du)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Du)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839B4B;
    goto L_2839B3C;
L_2839B3C:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839B4B;
L_2839B4B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Eu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Eu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839B66;
    goto L_2839B57;
L_2839B57:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839B66;
L_2839B66:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0x1Fu)));
    ebx = (uint32_t)(TL8((uint32_t)(ecx + 0x1Fu)));
    esi = (uint32_t)(sub32(esi, ebx, &f));
    if (f.zf) goto L_2839B81;
    goto L_2839B72;
L_2839B72:
    ebx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(ebx + ebx + 0xFFFFFFFFu));
    goto L_2839B81;
L_2839B7F:
    esi = (uint32_t)(logic32(0, &f));
L_2839B81:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839B85;
L_2839B85:
    eax = (uint32_t)(add32(eax, edx, &f));
    ecx = (uint32_t)(add32(ecx, edx, &f));
    edi = (uint32_t)(sub32(edi, edx, &f));
L_2839B8B:
    (void)sub32(edi, edx, &f);
    if (!f.cf) goto L_2839759;
    goto L_2839B93;
L_2839B93:
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)(add32(ecx, edi, &f));
    (void)sub32(edi, (uint32_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_2839F44;
    goto L_2839BA0;
L_2839BA0:
    { jt_ = TL32((uint32_t)(edi*4 + 0x283ABEDu)); goto L_dispatch; }
L_2839BA7:
    eax = (uint32_t)(esi);
    goto L_2839F46;
L_2839BAE:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE4u)), &f);
    if (f.zf) goto L_2839C1F;
    goto L_2839BB6;
L_2839BB6:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839BD0;
    goto L_2839BC1;
L_2839BC1:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839BD0;
L_2839BD0:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839BEB;
    goto L_2839BDC;
L_2839BDC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839BEB;
L_2839BEB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839C06;
    goto L_2839BF7;
L_2839BF7:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839C06;
L_2839C06:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839C21;
    goto L_2839C12;
L_2839C12:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2839C21;
L_2839C1F:
    esi = (uint32_t)(logic32(0, &f));
L_2839C21:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839C25;
L_2839C25:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE8u)), &f);
    if (f.zf) goto L_2839CA2;
    goto L_2839C2D;
L_2839C2D:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839C4B;
    goto L_2839C38;
L_2839C38:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839C4B;
L_2839C4B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839C6A;
    goto L_2839C57;
L_2839C57:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839C6A;
L_2839C6A:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839C89;
    goto L_2839C76;
L_2839C76:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839C89;
L_2839C89:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839CA4;
    goto L_2839C95;
L_2839C95:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2839CA4;
L_2839CA2:
    esi = (uint32_t)(logic32(0, &f));
L_2839CA4:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839CAC;
L_2839CAC:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFECu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFECu)), &f);
    if (f.zf) goto L_2839D29;
    goto L_2839CB4;
L_2839CB4:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFECu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839CD2;
    goto L_2839CBF;
L_2839CBF:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839CD2;
L_2839CD2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839CF1;
    goto L_2839CDE;
L_2839CDE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839CF1;
L_2839CF1:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839D10;
    goto L_2839CFD;
L_2839CFD:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839D10;
L_2839D10:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEFu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEFu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839D2B;
    goto L_2839D1C;
L_2839D1C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2839D2B;
L_2839D29:
    esi = (uint32_t)(logic32(0, &f));
L_2839D2B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839D33;
L_2839D33:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF0u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF0u)), &f);
    if (f.zf) goto L_2839DB0;
    goto L_2839D3B;
L_2839D3B:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839D59;
    goto L_2839D46;
L_2839D46:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839D59;
L_2839D59:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF1u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839D78;
    goto L_2839D65;
L_2839D65:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839D78;
L_2839D78:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839D97;
    goto L_2839D84;
L_2839D84:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839D97;
L_2839D97:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839DB2;
    goto L_2839DA3;
L_2839DA3:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2839DB2;
L_2839DB0:
    esi = (uint32_t)(logic32(0, &f));
L_2839DB2:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839DBA;
L_2839DBA:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF4u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF4u)), &f);
    if (f.zf) goto L_2839E38;
    goto L_2839DC2;
L_2839DC2:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF4u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839DE1;
    goto L_2839DCE;
L_2839DCE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839DE1;
L_2839DE1:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839E00;
    goto L_2839DED;
L_2839DED:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839E00;
L_2839E00:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839E1F;
    goto L_2839E0C;
L_2839E0C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839E1F;
L_2839E1F:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839E3A;
    goto L_2839E2B;
L_2839E2B:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2839E3A;
L_2839E38:
    esi = (uint32_t)(logic32(0, &f));
L_2839E3A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839E42;
L_2839E42:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF8u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF8u)), &f);
    if (f.zf) goto L_2839EBF;
    goto L_2839E4A;
L_2839E4A:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839E68;
    goto L_2839E55;
L_2839E55:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839E68;
L_2839E68:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839E87;
    goto L_2839E74;
L_2839E74:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839E87;
L_2839E87:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839EA6;
    goto L_2839E93;
L_2839E93:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839EA6;
L_2839EA6:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839EC1;
    goto L_2839EB2;
L_2839EB2:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2839EC1;
L_2839EBF:
    esi = (uint32_t)(logic32(0, &f));
L_2839EC1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839EC9;
L_2839EC9:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFFCu)), &f);
    if (f.zf) goto L_2839F3E;
    goto L_2839ED1;
L_2839ED1:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839EEB;
    goto L_2839EDC;
L_2839EDC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2839F21;
    goto L_2839EEB;
L_2839EEB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839F06;
    goto L_2839EF7;
L_2839EF7:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_2839F21;
    goto L_2839F06;
L_2839F06:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839F25;
    goto L_2839F12;
L_2839F12:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_2839F25;
    goto L_2839F21;
L_2839F21:
    eax = (uint32_t)(edx);
    goto L_2839F40;
L_2839F25:
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2839F40;
    goto L_2839F31;
L_2839F31:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    goto L_2839F40;
L_2839F3E:
    eax = (uint32_t)(logic32(0, &f));
L_2839F40:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2839F46;
    goto L_2839F44;
L_2839F44:
    eax = (uint32_t)(logic32(0, &f));
L_2839F46:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    goto L_283ABE7;
L_2839F4C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE3u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE3u)), &f);
    if (f.zf) goto L_2839FC9;
    goto L_2839F54;
L_2839F54:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839F72;
    goto L_2839F5F;
L_2839F5F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839F72;
L_2839F72:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839F91;
    goto L_2839F7E;
L_2839F7E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839F91;
L_2839F91:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839FB0;
    goto L_2839F9D;
L_2839F9D:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839FB0;
L_2839FB0:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839FCB;
    goto L_2839FBC;
L_2839FBC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_2839FCB;
L_2839FC9:
    esi = (uint32_t)(logic32(0, &f));
L_2839FCB:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839FD3;
L_2839FD3:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE7u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE7u)), &f);
    if (f.zf) goto L_283A050;
    goto L_2839FDB;
L_2839FDB:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_2839FF9;
    goto L_2839FE6;
L_2839FE6:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_2839FF9;
L_2839FF9:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A018;
    goto L_283A005;
L_283A005:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A018;
L_283A018:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A037;
    goto L_283A024;
L_283A024:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A037;
L_283A037:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A052;
    goto L_283A043;
L_283A043:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A052;
L_283A050:
    esi = (uint32_t)(logic32(0, &f));
L_283A052:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A05A;
L_283A05A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEBu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEBu)), &f);
    if (f.zf) goto L_283A0D7;
    goto L_283A062;
L_283A062:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A080;
    goto L_283A06D;
L_283A06D:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A080;
L_283A080:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFECu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFECu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A09F;
    goto L_283A08C;
L_283A08C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A09F;
L_283A09F:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A0BE;
    goto L_283A0AB;
L_283A0AB:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A0BE;
L_283A0BE:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A0D9;
    goto L_283A0CA;
L_283A0CA:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A0D9;
L_283A0D7:
    esi = (uint32_t)(logic32(0, &f));
L_283A0D9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A0E1;
L_283A0E1:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEFu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEFu)), &f);
    if (f.zf) goto L_283A15E;
    goto L_283A0E9;
L_283A0E9:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEFu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A107;
    goto L_283A0F4;
L_283A0F4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A107;
L_283A107:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A126;
    goto L_283A113;
L_283A113:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A126;
L_283A126:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF1u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A145;
    goto L_283A132;
L_283A132:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A145;
L_283A145:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A160;
    goto L_283A151;
L_283A151:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A160;
L_283A15E:
    esi = (uint32_t)(logic32(0, &f));
L_283A160:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A168;
L_283A168:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF3u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF3u)), &f);
    if (f.zf) goto L_283A1E5;
    goto L_283A170;
L_283A170:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A18E;
    goto L_283A17B;
L_283A17B:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A18E;
L_283A18E:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A1AD;
    goto L_283A19A;
L_283A19A:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A1AD;
L_283A1AD:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A1CC;
    goto L_283A1B9;
L_283A1B9:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A1CC;
L_283A1CC:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A1E7;
    goto L_283A1D8;
L_283A1D8:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A1E7;
L_283A1E5:
    esi = (uint32_t)(logic32(0, &f));
L_283A1E7:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A1EF;
L_283A1EF:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF7u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF7u)), &f);
    if (f.zf) goto L_283A26D;
    goto L_283A1F7;
L_283A1F7:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF7u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A216;
    goto L_283A203;
L_283A203:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A216;
L_283A216:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A235;
    goto L_283A222;
L_283A222:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A235;
L_283A235:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A254;
    goto L_283A241;
L_283A241:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A254;
L_283A254:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A26F;
    goto L_283A260;
L_283A260:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A26F;
L_283A26D:
    esi = (uint32_t)(logic32(0, &f));
L_283A26F:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A277;
L_283A277:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFBu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFFBu)), &f);
    if (f.zf) goto L_283A2F4;
    goto L_283A27F;
L_283A27F:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A29D;
    goto L_283A28A;
L_283A28A:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A29D;
L_283A29D:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A2BC;
    goto L_283A2A9;
L_283A2A9:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A2BC;
L_283A2BC:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A2DB;
    goto L_283A2C8;
L_283A2C8:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A2DB;
L_283A2DB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A2F6;
    goto L_283A2E7;
L_283A2E7:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A2F6;
L_283A2F4:
    esi = (uint32_t)(logic32(0, &f));
L_283A2F6:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A2FE;
L_283A2FE:
    ecx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFFu)));
    eax = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFFu)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_2839F46;
    goto L_283A30E;
L_283A30E:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    goto L_2839F46;
L_283A31E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE2u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE2u)), &f);
    if (f.zf) goto L_283A39B;
    goto L_283A326;
L_283A326:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A344;
    goto L_283A331;
L_283A331:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A344;
L_283A344:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A363;
    goto L_283A350;
L_283A350:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A363;
L_283A363:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A382;
    goto L_283A36F;
L_283A36F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A382;
L_283A382:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A39D;
    goto L_283A38E;
L_283A38E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A39D;
L_283A39B:
    esi = (uint32_t)(logic32(0, &f));
L_283A39D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A3A5;
L_283A3A5:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE6u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE6u)), &f);
    if (f.zf) goto L_283A422;
    goto L_283A3AD;
L_283A3AD:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A3CB;
    goto L_283A3B8;
L_283A3B8:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A3CB;
L_283A3CB:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A3EA;
    goto L_283A3D7;
L_283A3D7:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A3EA;
L_283A3EA:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A409;
    goto L_283A3F6;
L_283A3F6:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A409;
L_283A409:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE9u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A424;
    goto L_283A415;
L_283A415:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A424;
L_283A422:
    esi = (uint32_t)(logic32(0, &f));
L_283A424:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A42C;
L_283A42C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEAu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEAu)), &f);
    if (f.zf) goto L_283A4A9;
    goto L_283A434;
L_283A434:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A452;
    goto L_283A43F;
L_283A43F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A452;
L_283A452:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A471;
    goto L_283A45E;
L_283A45E:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A471;
L_283A471:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFECu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFECu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A490;
    goto L_283A47D;
L_283A47D:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A490;
L_283A490:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A4AB;
    goto L_283A49C;
L_283A49C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A4AB;
L_283A4A9:
    esi = (uint32_t)(logic32(0, &f));
L_283A4AB:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A4B3;
L_283A4B3:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEEu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEEu)), &f);
    if (f.zf) goto L_283A530;
    goto L_283A4BB;
L_283A4BB:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A4D9;
    goto L_283A4C6;
L_283A4C6:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A4D9;
L_283A4D9:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEFu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEFu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A4F8;
    goto L_283A4E5;
L_283A4E5:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A4F8;
L_283A4F8:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A517;
    goto L_283A504;
L_283A504:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A517;
L_283A517:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF1u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A532;
    goto L_283A523;
L_283A523:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A532;
L_283A530:
    esi = (uint32_t)(logic32(0, &f));
L_283A532:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A53A;
L_283A53A:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF2u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF2u)), &f);
    if (f.zf) goto L_283A5B7;
    goto L_283A542;
L_283A542:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A560;
    goto L_283A54D;
L_283A54D:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A560;
L_283A560:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A57F;
    goto L_283A56C;
L_283A56C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A57F;
L_283A57F:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A59E;
    goto L_283A58B;
L_283A58B:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A59E;
L_283A59E:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF5u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A5B9;
    goto L_283A5AA;
L_283A5AA:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A5B9;
L_283A5B7:
    esi = (uint32_t)(logic32(0, &f));
L_283A5B9:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A5C1;
L_283A5C1:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF6u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF6u)), &f);
    if (f.zf) goto L_283A63F;
    goto L_283A5C9;
L_283A5C9:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF6u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A5E8;
    goto L_283A5D5;
L_283A5D5:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A5E8;
L_283A5E8:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF7u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A607;
    goto L_283A5F4;
L_283A5F4:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A607;
L_283A607:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A626;
    goto L_283A613;
L_283A613:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A626;
L_283A626:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF9u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A641;
    goto L_283A632;
L_283A632:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A641;
L_283A63F:
    esi = (uint32_t)(logic32(0, &f));
L_283A641:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A649;
L_283A649:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFAu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFFAu)), &f);
    if (f.zf) goto L_283A6C6;
    goto L_283A651;
L_283A651:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A66F;
    goto L_283A65C;
L_283A65C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A66F;
L_283A66F:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A68E;
    goto L_283A67B;
L_283A67B:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A68E;
L_283A68E:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A6AD;
    goto L_283A69A;
L_283A69A:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A6AD;
L_283A6AD:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A6C8;
    goto L_283A6B9;
L_283A6B9:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A6C8;
L_283A6C6:
    esi = (uint32_t)(logic32(0, &f));
L_283A6C8:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A6D0;
L_283A6D0:
    edx = (edx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(eax + 0xFFFFFFFEu)));
    (void)sub16(((uint16_t)edx), TL16((uint32_t)(ecx + 0xFFFFFFFEu)), &f);
    if (f.zf) goto L_2839F44;
    goto L_283A6DE;
L_283A6DE:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFEu)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A2FE;
    goto L_283A6EE;
L_283A6EE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (!f.zf) goto L_283AADC;
    goto L_283A701;
L_283A701:
    goto L_283A2FE;
L_283A706:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE1u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE1u)), &f);
    if (f.zf) goto L_283A784;
    goto L_283A70E;
L_283A70E:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE1u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A72D;
    goto L_283A71A;
L_283A71A:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A72D;
L_283A72D:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE2u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A74C;
    goto L_283A739;
L_283A739:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A74C;
L_283A74C:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A76B;
    goto L_283A758;
L_283A758:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A76B;
L_283A76B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A786;
    goto L_283A777;
L_283A777:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A786;
L_283A784:
    esi = (uint32_t)(logic32(0, &f));
L_283A786:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A78E;
L_283A78E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE5u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE5u)), &f);
    if (f.zf) goto L_283A80B;
    goto L_283A796;
L_283A796:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A7B4;
    goto L_283A7A1;
L_283A7A1:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A7B4;
L_283A7B4:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A7D3;
    goto L_283A7C0;
L_283A7C0:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A7D3;
L_283A7D3:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A7F2;
    goto L_283A7DF;
L_283A7DF:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A7F2;
L_283A7F2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFE8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A80D;
    goto L_283A7FE;
L_283A7FE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A80D;
L_283A80B:
    esi = (uint32_t)(logic32(0, &f));
L_283A80D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A815;
L_283A815:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFE9u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFE9u)), &f);
    if (f.zf) goto L_283A892;
    goto L_283A81D;
L_283A81D:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFE9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A83B;
    goto L_283A828;
L_283A828:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A83B;
L_283A83B:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A85A;
    goto L_283A847;
L_283A847:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A85A;
L_283A85A:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A879;
    goto L_283A866;
L_283A866:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A879;
L_283A879:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFECu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFECu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A894;
    goto L_283A885;
L_283A885:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A894;
L_283A892:
    esi = (uint32_t)(logic32(0, &f));
L_283A894:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A89C;
L_283A89C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFEDu)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFEDu)), &f);
    if (f.zf) goto L_283A919;
    goto L_283A8A4;
L_283A8A4:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A8C2;
    goto L_283A8AF;
L_283A8AF:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A8C2;
L_283A8C2:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEEu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEEu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A8E1;
    goto L_283A8CE;
L_283A8CE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A8E1;
L_283A8E1:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFEFu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFEFu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A900;
    goto L_283A8ED;
L_283A8ED:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A900;
L_283A900:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF0u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF0u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A91B;
    goto L_283A90C;
L_283A90C:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A91B;
L_283A919:
    esi = (uint32_t)(logic32(0, &f));
L_283A91B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A923;
L_283A923:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF1u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF1u)), &f);
    if (f.zf) goto L_283A9A1;
    goto L_283A92B;
L_283A92B:
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF1u)));
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF1u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A94A;
    goto L_283A937;
L_283A937:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A94A;
L_283A94A:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF2u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF2u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A969;
    goto L_283A956;
L_283A956:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A969;
L_283A969:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF3u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF3u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A988;
    goto L_283A975;
L_283A975:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A988;
L_283A988:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF4u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF4u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A9A3;
    goto L_283A994;
L_283A994:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283A9A3;
L_283A9A1:
    esi = (uint32_t)(logic32(0, &f));
L_283A9A3:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A9AB;
L_283A9AB:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF5u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF5u)), &f);
    if (f.zf) goto L_283AA28;
    goto L_283A9B3;
L_283A9B3:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF5u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A9D1;
    goto L_283A9BE;
L_283A9BE:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A9D1;
L_283A9D1:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF6u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF6u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A9F0;
    goto L_283A9DD;
L_283A9DD:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283A9F0;
L_283A9F0:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF7u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF7u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283AA0F;
    goto L_283A9FC;
L_283A9FC:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283AA0F;
L_283AA0F:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFF8u)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF8u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283AA2A;
    goto L_283AA1B;
L_283AA1B:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283AA2A;
L_283AA28:
    esi = (uint32_t)(logic32(0, &f));
L_283AA2A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283AA32;
L_283AA32:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFF9u)));
    (void)sub32(edx, TL32((uint32_t)(ecx + 0xFFFFFFF9u)), &f);
    if (f.zf) goto L_283AAAF;
    goto L_283AA3A;
L_283AA3A:
    esi = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFF9u)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283AA58;
    goto L_283AA45;
L_283AA45:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283AA58;
L_283AA58:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFAu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFAu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283AA77;
    goto L_283AA64;
L_283AA64:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283AA77;
L_283AA77:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFBu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFBu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283AA96;
    goto L_283AA83;
L_283AA83:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283AA96;
L_283AA96:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFCu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFCu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283AAB1;
    goto L_283AAA2;
L_283AAA2:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    esi = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    goto L_283AAB1;
L_283AAAF:
    esi = (uint32_t)(logic32(0, &f));
L_283AAB1:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2839BA7;
    goto L_283AAB9;
L_283AAB9:
    esi = (uint32_t)(TL8((uint32_t)(eax + 0xFFFFFFFDu)));
    edx = (uint32_t)(TL8((uint32_t)(ecx + 0xFFFFFFFDu)));
    esi = (uint32_t)(sub32(esi, edx, &f));
    if (f.zf) goto L_283A6DE;
    goto L_283AAC9;
L_283AAC9:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    edx = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_283A6DE;
    goto L_283AADC;
L_283AADC:
    eax = (uint32_t)(edx);
    goto L_2839F46;
L_283AAE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_283AB06;
    goto L_283AAF3;
L_283AAF3:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283ABE7;
    goto L_283AB06;
L_283AB06:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_283AB25;
    goto L_283AB12;
L_283AB12:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283ABE7;
    goto L_283AB25;
L_283AB25:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_283AB44;
    goto L_283AB31;
L_283AB31:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283ABE7;
    goto L_283AB44;
L_283AB44:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x3u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x3u)));
L_283AB4C:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    if (f.zf) goto L_283ABE7;
    goto L_283AB54;
L_283AB54:
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(ecx + ecx + 0xFFFFFFFFu));
    goto L_283ABE7;
L_283AB64:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_283AB83;
    goto L_283AB74;
L_283AB74:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283ABE7;
    goto L_283AB83;
L_283AB83:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    edx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_283AB9E;
    goto L_283AB8F;
L_283AB8F:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283ABE7;
    goto L_283AB9E;
L_283AB9E:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x2u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x2u)));
    goto L_283AB4C;
L_283ABA8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(ecx)));
    edx = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(sub32(eax, edx, &f));
    if (f.zf) goto L_283ABC7;
    goto L_283ABB8;
L_283ABB8:
    edx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((!f.zf && f.sf == f.of));
    eax = (uint32_t)((uint32_t)(edx + edx + 0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_283ABE7;
    goto L_283ABC7;
L_283ABC7:
    eax = (uint32_t)(TL8((uint32_t)(ecx + 0x1u)));
    ecx = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    goto L_283AB4C;
L_283ABD4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL8((uint32_t)(eax)));
    ecx = (uint32_t)(TL8((uint32_t)(ecx)));
    goto L_283AB4C;
L_283ABE5:
    eax = (uint32_t)(logic32(0, &f));
L_283ABE7:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_dispatch:
    switch (jt_) { case 0x2839719u: goto L_2839719; case 0x283972Eu: goto L_283972E; case 0x2839735u: goto L_2839735; case 0x283973Cu: goto L_283973C; case 0x2839743u: goto L_2839743; case 0x283974Au: goto L_283974A; case 0x2839759u: goto L_2839759; case 0x283975Fu: goto L_283975F; case 0x2839769u: goto L_2839769; case 0x283977Cu: goto L_283977C; case 0x2839788u: goto L_2839788; case 0x283979Bu: goto L_283979B; case 0x28397A7u: goto L_28397A7; case 0x28397BAu: goto L_28397BA; case 0x28397C6u: goto L_28397C6; case 0x28397D3u: goto L_28397D3; case 0x28397D5u: goto L_28397D5; case 0x28397DDu: goto L_28397DD; case 0x28397E5u: goto L_28397E5; case 0x28397F1u: goto L_28397F1; case 0x2839804u: goto L_2839804; case 0x2839810u: goto L_2839810; case 0x2839823u: goto L_2839823; case 0x283982Fu: goto L_283982F; case 0x2839842u: goto L_2839842; case 0x283984Eu: goto L_283984E; case 0x283985Bu: goto L_283985B; case 0x283985Du: goto L_283985D; case 0x2839865u: goto L_2839865; case 0x283986Du: goto L_283986D; case 0x2839879u: goto L_2839879; case 0x283988Cu: goto L_283988C; case 0x2839898u: goto L_2839898; case 0x28398ABu: goto L_28398AB; case 0x28398B7u: goto L_28398B7; case 0x28398CAu: goto L_28398CA; case 0x28398D6u: goto L_28398D6; case 0x28398E3u: goto L_28398E3; case 0x28398E5u: goto L_28398E5; case 0x28398EDu: goto L_28398ED; case 0x28398F5u: goto L_28398F5; case 0x2839901u: goto L_2839901; case 0x2839914u: goto L_2839914; case 0x2839920u: goto L_2839920; case 0x2839933u: goto L_2839933; case 0x283993Fu: goto L_283993F; case 0x2839952u: goto L_2839952; case 0x283995Eu: goto L_283995E; case 0x283996Bu: goto L_283996B; case 0x283996Du: goto L_283996D; case 0x2839975u: goto L_2839975; case 0x283997Du: goto L_283997D; case 0x2839989u: goto L_2839989; case 0x283999Cu: goto L_283999C; case 0x28399A8u: goto L_28399A8; case 0x28399BBu: goto L_28399BB; case 0x28399C7u: goto L_28399C7; case 0x28399DAu: goto L_28399DA; case 0x28399E6u: goto L_28399E6; case 0x28399F3u: goto L_28399F3; case 0x28399F5u: goto L_28399F5; case 0x28399FDu: goto L_28399FD; case 0x2839A05u: goto L_2839A05; case 0x2839A11u: goto L_2839A11; case 0x2839A24u: goto L_2839A24; case 0x2839A30u: goto L_2839A30; case 0x2839A43u: goto L_2839A43; case 0x2839A4Fu: goto L_2839A4F; case 0x2839A62u: goto L_2839A62; case 0x2839A6Eu: goto L_2839A6E; case 0x2839A7Bu: goto L_2839A7B; case 0x2839A7Du: goto L_2839A7D; case 0x2839A85u: goto L_2839A85; case 0x2839A8Du: goto L_2839A8D; case 0x2839A99u: goto L_2839A99; case 0x2839AACu: goto L_2839AAC; case 0x2839AB8u: goto L_2839AB8; case 0x2839ACBu: goto L_2839ACB; case 0x2839AD7u: goto L_2839AD7; case 0x2839AEAu: goto L_2839AEA; case 0x2839AF6u: goto L_2839AF6; case 0x2839B03u: goto L_2839B03; case 0x2839B05u: goto L_2839B05; case 0x2839B0Du: goto L_2839B0D; case 0x2839B15u: goto L_2839B15; case 0x2839B21u: goto L_2839B21; case 0x2839B30u: goto L_2839B30; case 0x2839B3Cu: goto L_2839B3C; case 0x2839B4Bu: goto L_2839B4B; case 0x2839B57u: goto L_2839B57; case 0x2839B66u: goto L_2839B66; case 0x2839B72u: goto L_2839B72; case 0x2839B7Fu: goto L_2839B7F; case 0x2839B81u: goto L_2839B81; case 0x2839B85u: goto L_2839B85; case 0x2839B8Bu: goto L_2839B8B; case 0x2839B93u: goto L_2839B93; case 0x2839BA0u: goto L_2839BA0; case 0x2839BA7u: goto L_2839BA7; case 0x2839BAEu: goto L_2839BAE; case 0x2839BB6u: goto L_2839BB6; case 0x2839BC1u: goto L_2839BC1; case 0x2839BD0u: goto L_2839BD0; case 0x2839BDCu: goto L_2839BDC; case 0x2839BEBu: goto L_2839BEB; case 0x2839BF7u: goto L_2839BF7; case 0x2839C06u: goto L_2839C06; case 0x2839C12u: goto L_2839C12; case 0x2839C1Fu: goto L_2839C1F; case 0x2839C21u: goto L_2839C21; case 0x2839C25u: goto L_2839C25; case 0x2839C2Du: goto L_2839C2D; case 0x2839C38u: goto L_2839C38; case 0x2839C4Bu: goto L_2839C4B; case 0x2839C57u: goto L_2839C57; case 0x2839C6Au: goto L_2839C6A; case 0x2839C76u: goto L_2839C76; case 0x2839C89u: goto L_2839C89; case 0x2839C95u: goto L_2839C95; case 0x2839CA2u: goto L_2839CA2; case 0x2839CA4u: goto L_2839CA4; case 0x2839CACu: goto L_2839CAC; case 0x2839CB4u: goto L_2839CB4; case 0x2839CBFu: goto L_2839CBF; case 0x2839CD2u: goto L_2839CD2; case 0x2839CDEu: goto L_2839CDE; case 0x2839CF1u: goto L_2839CF1; case 0x2839CFDu: goto L_2839CFD; case 0x2839D10u: goto L_2839D10; case 0x2839D1Cu: goto L_2839D1C; case 0x2839D29u: goto L_2839D29; case 0x2839D2Bu: goto L_2839D2B; case 0x2839D33u: goto L_2839D33; case 0x2839D3Bu: goto L_2839D3B; case 0x2839D46u: goto L_2839D46; case 0x2839D59u: goto L_2839D59; case 0x2839D65u: goto L_2839D65; case 0x2839D78u: goto L_2839D78; case 0x2839D84u: goto L_2839D84; case 0x2839D97u: goto L_2839D97; case 0x2839DA3u: goto L_2839DA3; case 0x2839DB0u: goto L_2839DB0; case 0x2839DB2u: goto L_2839DB2; case 0x2839DBAu: goto L_2839DBA; case 0x2839DC2u: goto L_2839DC2; case 0x2839DCEu: goto L_2839DCE; case 0x2839DE1u: goto L_2839DE1; case 0x2839DEDu: goto L_2839DED; case 0x2839E00u: goto L_2839E00; case 0x2839E0Cu: goto L_2839E0C; case 0x2839E1Fu: goto L_2839E1F; case 0x2839E2Bu: goto L_2839E2B; case 0x2839E38u: goto L_2839E38; case 0x2839E3Au: goto L_2839E3A; case 0x2839E42u: goto L_2839E42; case 0x2839E4Au: goto L_2839E4A; case 0x2839E55u: goto L_2839E55; case 0x2839E68u: goto L_2839E68; case 0x2839E74u: goto L_2839E74; case 0x2839E87u: goto L_2839E87; case 0x2839E93u: goto L_2839E93; case 0x2839EA6u: goto L_2839EA6; case 0x2839EB2u: goto L_2839EB2; case 0x2839EBFu: goto L_2839EBF; case 0x2839EC1u: goto L_2839EC1; case 0x2839EC9u: goto L_2839EC9; case 0x2839ED1u: goto L_2839ED1; case 0x2839EDCu: goto L_2839EDC; case 0x2839EEBu: goto L_2839EEB; case 0x2839EF7u: goto L_2839EF7; case 0x2839F06u: goto L_2839F06; case 0x2839F12u: goto L_2839F12; case 0x2839F21u: goto L_2839F21; case 0x2839F25u: goto L_2839F25; case 0x2839F31u: goto L_2839F31; case 0x2839F3Eu: goto L_2839F3E; case 0x2839F40u: goto L_2839F40; case 0x2839F44u: goto L_2839F44; case 0x2839F46u: goto L_2839F46; case 0x2839F4Cu: goto L_2839F4C; case 0x2839F54u: goto L_2839F54; case 0x2839F5Fu: goto L_2839F5F; case 0x2839F72u: goto L_2839F72; case 0x2839F7Eu: goto L_2839F7E; case 0x2839F91u: goto L_2839F91; case 0x2839F9Du: goto L_2839F9D; case 0x2839FB0u: goto L_2839FB0; case 0x2839FBCu: goto L_2839FBC; case 0x2839FC9u: goto L_2839FC9; case 0x2839FCBu: goto L_2839FCB; case 0x2839FD3u: goto L_2839FD3; case 0x2839FDBu: goto L_2839FDB; case 0x2839FE6u: goto L_2839FE6; case 0x2839FF9u: goto L_2839FF9; case 0x283A005u: goto L_283A005; case 0x283A018u: goto L_283A018; case 0x283A024u: goto L_283A024; case 0x283A037u: goto L_283A037; case 0x283A043u: goto L_283A043; case 0x283A050u: goto L_283A050; case 0x283A052u: goto L_283A052; case 0x283A05Au: goto L_283A05A; case 0x283A062u: goto L_283A062; case 0x283A06Du: goto L_283A06D; case 0x283A080u: goto L_283A080; case 0x283A08Cu: goto L_283A08C; case 0x283A09Fu: goto L_283A09F; case 0x283A0ABu: goto L_283A0AB; case 0x283A0BEu: goto L_283A0BE; case 0x283A0CAu: goto L_283A0CA; case 0x283A0D7u: goto L_283A0D7; case 0x283A0D9u: goto L_283A0D9; case 0x283A0E1u: goto L_283A0E1; case 0x283A0E9u: goto L_283A0E9; case 0x283A0F4u: goto L_283A0F4; case 0x283A107u: goto L_283A107; case 0x283A113u: goto L_283A113; case 0x283A126u: goto L_283A126; case 0x283A132u: goto L_283A132; case 0x283A145u: goto L_283A145; case 0x283A151u: goto L_283A151; case 0x283A15Eu: goto L_283A15E; case 0x283A160u: goto L_283A160; case 0x283A168u: goto L_283A168; case 0x283A170u: goto L_283A170; case 0x283A17Bu: goto L_283A17B; case 0x283A18Eu: goto L_283A18E; case 0x283A19Au: goto L_283A19A; case 0x283A1ADu: goto L_283A1AD; case 0x283A1B9u: goto L_283A1B9; case 0x283A1CCu: goto L_283A1CC; case 0x283A1D8u: goto L_283A1D8; case 0x283A1E5u: goto L_283A1E5; case 0x283A1E7u: goto L_283A1E7; case 0x283A1EFu: goto L_283A1EF; case 0x283A1F7u: goto L_283A1F7; case 0x283A203u: goto L_283A203; case 0x283A216u: goto L_283A216; case 0x283A222u: goto L_283A222; case 0x283A235u: goto L_283A235; case 0x283A241u: goto L_283A241; case 0x283A254u: goto L_283A254; case 0x283A260u: goto L_283A260; case 0x283A26Du: goto L_283A26D; case 0x283A26Fu: goto L_283A26F; case 0x283A277u: goto L_283A277; case 0x283A27Fu: goto L_283A27F; case 0x283A28Au: goto L_283A28A; case 0x283A29Du: goto L_283A29D; case 0x283A2A9u: goto L_283A2A9; case 0x283A2BCu: goto L_283A2BC; case 0x283A2C8u: goto L_283A2C8; case 0x283A2DBu: goto L_283A2DB; case 0x283A2E7u: goto L_283A2E7; case 0x283A2F4u: goto L_283A2F4; case 0x283A2F6u: goto L_283A2F6; case 0x283A2FEu: goto L_283A2FE; case 0x283A30Eu: goto L_283A30E; case 0x283A31Eu: goto L_283A31E; case 0x283A326u: goto L_283A326; case 0x283A331u: goto L_283A331; case 0x283A344u: goto L_283A344; case 0x283A350u: goto L_283A350; case 0x283A363u: goto L_283A363; case 0x283A36Fu: goto L_283A36F; case 0x283A382u: goto L_283A382; case 0x283A38Eu: goto L_283A38E; case 0x283A39Bu: goto L_283A39B; case 0x283A39Du: goto L_283A39D; case 0x283A3A5u: goto L_283A3A5; case 0x283A3ADu: goto L_283A3AD; case 0x283A3B8u: goto L_283A3B8; case 0x283A3CBu: goto L_283A3CB; case 0x283A3D7u: goto L_283A3D7; case 0x283A3EAu: goto L_283A3EA; case 0x283A3F6u: goto L_283A3F6; case 0x283A409u: goto L_283A409; case 0x283A415u: goto L_283A415; case 0x283A422u: goto L_283A422; case 0x283A424u: goto L_283A424; case 0x283A42Cu: goto L_283A42C; case 0x283A434u: goto L_283A434; case 0x283A43Fu: goto L_283A43F; case 0x283A452u: goto L_283A452; case 0x283A45Eu: goto L_283A45E; case 0x283A471u: goto L_283A471; case 0x283A47Du: goto L_283A47D; case 0x283A490u: goto L_283A490; case 0x283A49Cu: goto L_283A49C; case 0x283A4A9u: goto L_283A4A9; case 0x283A4ABu: goto L_283A4AB; case 0x283A4B3u: goto L_283A4B3; case 0x283A4BBu: goto L_283A4BB; case 0x283A4C6u: goto L_283A4C6; case 0x283A4D9u: goto L_283A4D9; case 0x283A4E5u: goto L_283A4E5; case 0x283A4F8u: goto L_283A4F8; case 0x283A504u: goto L_283A504; case 0x283A517u: goto L_283A517; case 0x283A523u: goto L_283A523; case 0x283A530u: goto L_283A530; case 0x283A532u: goto L_283A532; case 0x283A53Au: goto L_283A53A; case 0x283A542u: goto L_283A542; case 0x283A54Du: goto L_283A54D; case 0x283A560u: goto L_283A560; case 0x283A56Cu: goto L_283A56C; case 0x283A57Fu: goto L_283A57F; case 0x283A58Bu: goto L_283A58B; case 0x283A59Eu: goto L_283A59E; case 0x283A5AAu: goto L_283A5AA; case 0x283A5B7u: goto L_283A5B7; case 0x283A5B9u: goto L_283A5B9; case 0x283A5C1u: goto L_283A5C1; case 0x283A5C9u: goto L_283A5C9; case 0x283A5D5u: goto L_283A5D5; case 0x283A5E8u: goto L_283A5E8; case 0x283A5F4u: goto L_283A5F4; case 0x283A607u: goto L_283A607; case 0x283A613u: goto L_283A613; case 0x283A626u: goto L_283A626; case 0x283A632u: goto L_283A632; case 0x283A63Fu: goto L_283A63F; case 0x283A641u: goto L_283A641; case 0x283A649u: goto L_283A649; case 0x283A651u: goto L_283A651; case 0x283A65Cu: goto L_283A65C; case 0x283A66Fu: goto L_283A66F; case 0x283A67Bu: goto L_283A67B; case 0x283A68Eu: goto L_283A68E; case 0x283A69Au: goto L_283A69A; case 0x283A6ADu: goto L_283A6AD; case 0x283A6B9u: goto L_283A6B9; case 0x283A6C6u: goto L_283A6C6; case 0x283A6C8u: goto L_283A6C8; case 0x283A6D0u: goto L_283A6D0; case 0x283A6DEu: goto L_283A6DE; case 0x283A6EEu: goto L_283A6EE; case 0x283A701u: goto L_283A701; case 0x283A706u: goto L_283A706; case 0x283A70Eu: goto L_283A70E; case 0x283A71Au: goto L_283A71A; case 0x283A72Du: goto L_283A72D; case 0x283A739u: goto L_283A739; case 0x283A74Cu: goto L_283A74C; case 0x283A758u: goto L_283A758; case 0x283A76Bu: goto L_283A76B; case 0x283A777u: goto L_283A777; case 0x283A784u: goto L_283A784; case 0x283A786u: goto L_283A786; case 0x283A78Eu: goto L_283A78E; case 0x283A796u: goto L_283A796; case 0x283A7A1u: goto L_283A7A1; case 0x283A7B4u: goto L_283A7B4; case 0x283A7C0u: goto L_283A7C0; case 0x283A7D3u: goto L_283A7D3; case 0x283A7DFu: goto L_283A7DF; case 0x283A7F2u: goto L_283A7F2; case 0x283A7FEu: goto L_283A7FE; case 0x283A80Bu: goto L_283A80B; case 0x283A80Du: goto L_283A80D; case 0x283A815u: goto L_283A815; case 0x283A81Du: goto L_283A81D; case 0x283A828u: goto L_283A828; case 0x283A83Bu: goto L_283A83B; case 0x283A847u: goto L_283A847; case 0x283A85Au: goto L_283A85A; case 0x283A866u: goto L_283A866; case 0x283A879u: goto L_283A879; case 0x283A885u: goto L_283A885; case 0x283A892u: goto L_283A892; case 0x283A894u: goto L_283A894; case 0x283A89Cu: goto L_283A89C; case 0x283A8A4u: goto L_283A8A4; case 0x283A8AFu: goto L_283A8AF; case 0x283A8C2u: goto L_283A8C2; case 0x283A8CEu: goto L_283A8CE; case 0x283A8E1u: goto L_283A8E1; case 0x283A8EDu: goto L_283A8ED; case 0x283A900u: goto L_283A900; case 0x283A90Cu: goto L_283A90C; case 0x283A919u: goto L_283A919; case 0x283A91Bu: goto L_283A91B; case 0x283A923u: goto L_283A923; case 0x283A92Bu: goto L_283A92B; case 0x283A937u: goto L_283A937; case 0x283A94Au: goto L_283A94A; case 0x283A956u: goto L_283A956; case 0x283A969u: goto L_283A969; case 0x283A975u: goto L_283A975; case 0x283A988u: goto L_283A988; case 0x283A994u: goto L_283A994; case 0x283A9A1u: goto L_283A9A1; case 0x283A9A3u: goto L_283A9A3; case 0x283A9ABu: goto L_283A9AB; case 0x283A9B3u: goto L_283A9B3; case 0x283A9BEu: goto L_283A9BE; case 0x283A9D1u: goto L_283A9D1; case 0x283A9DDu: goto L_283A9DD; case 0x283A9F0u: goto L_283A9F0; case 0x283A9FCu: goto L_283A9FC; case 0x283AA0Fu: goto L_283AA0F; case 0x283AA1Bu: goto L_283AA1B; case 0x283AA28u: goto L_283AA28; case 0x283AA2Au: goto L_283AA2A; case 0x283AA32u: goto L_283AA32; case 0x283AA3Au: goto L_283AA3A; case 0x283AA45u: goto L_283AA45; case 0x283AA58u: goto L_283AA58; case 0x283AA64u: goto L_283AA64; case 0x283AA77u: goto L_283AA77; case 0x283AA83u: goto L_283AA83; case 0x283AA96u: goto L_283AA96; case 0x283AAA2u: goto L_283AAA2; case 0x283AAAFu: goto L_283AAAF; case 0x283AAB1u: goto L_283AAB1; case 0x283AAB9u: goto L_283AAB9; case 0x283AAC9u: goto L_283AAC9; case 0x283AADCu: goto L_283AADC; case 0x283AAE3u: goto L_283AAE3; case 0x283AAF3u: goto L_283AAF3; case 0x283AB06u: goto L_283AB06; case 0x283AB12u: goto L_283AB12; case 0x283AB25u: goto L_283AB25; case 0x283AB31u: goto L_283AB31; case 0x283AB44u: goto L_283AB44; case 0x283AB4Cu: goto L_283AB4C; case 0x283AB54u: goto L_283AB54; case 0x283AB64u: goto L_283AB64; case 0x283AB74u: goto L_283AB74; case 0x283AB83u: goto L_283AB83; case 0x283AB8Fu: goto L_283AB8F; case 0x283AB9Eu: goto L_283AB9E; case 0x283ABA8u: goto L_283ABA8; case 0x283ABB8u: goto L_283ABB8; case 0x283ABC7u: goto L_283ABC7; case 0x283ABD4u: goto L_283ABD4; case 0x283ABE5u: goto L_283ABE5; case 0x283ABE7u: goto L_283ABE7; default: SPILL(); rt_call(c, jt_); return; }
}

