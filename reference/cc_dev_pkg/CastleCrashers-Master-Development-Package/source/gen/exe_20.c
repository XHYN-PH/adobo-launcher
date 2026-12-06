#include "funcs_exe.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_484560(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
    goto L_484560;
L_484320:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEA8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x48432Fu; SPILL(); f_482B40(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x3u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED8u)));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484341u; SPILL(); f_48BCF0(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    TS8((uint32_t)(ebp + 0xFFFFFEE7u), (uint8_t)(((uint8_t)ecx)));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEB4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48436A;
    goto L_484356;
L_484356:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEA8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484361u; SPILL(); f_4F6DF0(c); RELOAD();
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebp + 0xFFFFFEE7u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48436A:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4844F0;
    goto L_484375;
L_484375:
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_4844F0;
    goto L_48437D;
L_48437D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x48438Cu; SPILL(); f_482B40(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x5u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEE0u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x4843A5u; SPILL(); f_48BF60(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4843DF;
    goto L_4843A9;
L_4843A9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x4843B8u; SPILL(); f_482B40(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x6u));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebp + 0xFFFFFEE0u), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x4843D4u; SPILL(); f_48A930(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFEE7u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4843E6;
    goto L_4843DF;
L_4843DF:
    TS8((uint32_t)(ebp + 0xFFFFFEE7u), (uint8_t)((uint8_t)0x0u));
L_4843E6:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_484419;
    goto L_4843F2;
L_4843F2:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFEE0u), (uint32_t)(ebx));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x5u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE94u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484419;
    goto L_48440B;
L_48440B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484416u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484419:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x2u));
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_484449;
    goto L_484425;
L_484425:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    TS32((uint32_t)(ebp + 0xFFFFFEE0u), (uint32_t)(ebx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE74u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484449;
    goto L_48443B;
L_48443B:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE68u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484446u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484449:
    (void)sub8(TL8((uint32_t)(ebp + 0xFFFFFEE7u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4844F0;
    goto L_484456;
L_484456:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    TS32((uint32_t)(ebp + 0xFFFFFF98u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF9Cu), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFA0u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFA4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFFA8u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x9u));
    TS8((uint32_t)(ebp + 0xFFFFFFACu), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xBu));
    eax = (uint32_t)((uint32_t)(esi + 0x6Cu));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_484494;
    goto L_48448F;
L_48448F:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48449B;
L_484494:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48449B;
    goto L_484499;
L_484499:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48449B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    { uint32_t v_ = 0x5C7FE4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4844AAu; SPILL(); f_427C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFA0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_4844BA;
    goto L_4844B5;
L_4844B5:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_4844C4;
L_4844BA:
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_4844C4:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0x4844D1u; SPILL(); f_427470(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFEDCu), (uint32_t)(inc32(TL32((uint32_t)(ebp + 0xFFFFFEDCu)), &f)));
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4844F0;
    goto L_4844E5;
L_4844E5:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4844EDu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4844F0:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4846E1;
    goto L_4844FB;
L_4844FB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE48u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x48450Au; SPILL(); f_482B40(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFED4u), (uint32_t)(eax));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    ebx = (uint32_t)(esp);
    TS32((uint32_t)(ebp + 0xFFFFFED0u), (uint32_t)(esp));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(ebp + 0xFFFFFECCu), (uint32_t)(ebx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48452Du; SPILL(); f_42CB00(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xFu));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED4u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x14u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x10u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED8u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x12D0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0xEu));
    esp -= 4; M32(esp) = 0x484562u; SPILL(); f_45DE00(c); RELOAD();
L_484560:
    c->df = 1;
    TS32((uint32_t)(eax + eax*8 + 0xC6C3990Fu), (uint32_t)(inc32(TL32((uint32_t)(eax + eax*8 + 0xC6C3990Fu)), &f)));
    goto L_484568;
L_484562:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(!f.sf);
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    goto L_48456B;
L_484568:
    ebp = (uint32_t)(inc32(ebp, &f));
    c->df = 0;
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(add8(((uint8_t)eax), TL8((uint32_t)(ebx + 0xFFFE54BDu)), &f));
    goto L_484570;
L_48456B:
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE54u)), (uint32_t)0x0u, &f);
    { SPILL(); rt_call(c, 0x484572u); return; }
L_484570:
    TS32((uint32_t)(eax), (uint32_t)(inc32(TL32((uint32_t)(eax)), &f)));
    if ((f.zf || f.sf != f.of)) goto L_484582;
    goto L_484574;
L_484574:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE48u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48457Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484582:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4846DB;
    goto L_48458A;
L_48458A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x484599u; SPILL(); f_482B40(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x12u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4845AAu; SPILL(); f_48BDD0(c); RELOAD();
    edx = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFED4u), (uint32_t)(edx));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE34u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4845D3;
    goto L_4845BF;
L_4845BF:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE28u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4845CAu; SPILL(); f_4F6DF0(c); RELOAD();
    edx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4845D3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    TS32((uint32_t)(ebp + 0xFFFFFF40u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF44u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFF48u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF4Cu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebp + 0xFFFFFF50u), (uint32_t)((uint32_t)0x40u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x14u));
    TS8((uint32_t)(ebp + 0xFFFFFF54u), (uint8_t)((uint8_t)0x0u));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x16u));
    eax = (uint32_t)((uint32_t)(esi + 0x6Cu));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_484626;
    goto L_484621;
L_484621:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48462D;
L_484626:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48462D;
    goto L_48462B;
L_48462B:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48462D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    { uint32_t v_ = 0x5C8054u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484640u; SPILL(); f_427C60(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFF50u)), &f);
    if ((f.sf == f.of)) goto L_484659;
    goto L_484651;
L_484651:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF44u)));
    goto L_48466C;
L_484659:
    (void)sub32(ecx, TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF40u));
    if ((f.sf != f.of)) { eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFF40u))); }
L_48466C:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEE8u));
    esp -= 4; M32(esp) = 0x484679u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE08u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x484688u; SPILL(); f_482B40(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x17u));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFED8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484698u; SPILL(); f_48C560(c); RELOAD();
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x16u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFE14u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4846B3;
    goto L_4846A5;
L_4846A5:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFE08u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4846B0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4846B3:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
    eax = (uint32_t)(inc32(eax, &f));
    TS32((uint32_t)(ebp + 0xFFFFFEDCu), (uint32_t)(eax));
    TS8((uint32_t)(ebp + 0xFFFFFFFCu), (uint8_t)((uint8_t)0x2u));
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFF4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484732;
    goto L_4846CD;
L_4846CD:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFF40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4846D8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4846DB:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEE0u)));
L_4846E1:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEDCu)));
L_4846E7:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_484320;
    goto L_4846F1;
L_4846F1:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFFu));
    (void)logic32((uint32_t)(eax & eax), &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)sub32(TL32((uint32_t)(ebp + 0xFFFFFEF4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484714;
    goto L_484706;
L_484706:
    { uint32_t v_ = TL32((uint32_t)(ebp + 0xFFFFFEE8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484711u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484714:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48472Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_484732:
    ebx = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFEE0u)));
    goto L_4846E7;
}

void f_484740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_484740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594B5Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x98u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    { uint32_t v_ = 0x124u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x11A8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48478Au; SPILL(); f_567AD0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_484809;
    goto L_4847A0;
L_4847A0:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4847E1;
    goto L_4847A4;
L_4847A4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4847B5;
    goto L_4847AC;
L_4847AC:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_4847BB;
L_4847B5:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
L_4847BB:
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x4847D1u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEEu)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (f.zf) goto L_4847E1;
    goto L_4847DC;
L_4847DC:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    goto L_4847E3;
L_4847E1:
    eax = (uint32_t)(logic32(0, &f));
L_4847E3:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4847ED;
    goto L_4847E7;
L_4847E7:
    (void)sub32(TL32((uint32_t)(eax + 0x2Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_484836;
    goto L_4847ED;
L_4847ED:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(((uint8_t)edx));
    (void)sub8(TL8((uint32_t)(esi)), ((uint8_t)ecx), &f);
    if (f.zf) { ecx = (uint32_t)(eax); }
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ecx));
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)edx));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_4847A0;
    goto L_484806;
L_484806:
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)edx));
L_484809:
    esi = (uint32_t)(ebx);
    eax = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(esi + 0x11ACu));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
L_484820:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(eax, (uint32_t)0x21u, &f);
    if (!f.cf) goto L_484840;
    goto L_484830;
L_484830:
    M8((uint32_t)(ebp + 0xFFFFFFECu)) = (uint8_t)((uint8_t)0x1u);
    goto L_484849;
L_484836:
    M8((uint32_t)(ebp + 0xFFFFFFEDu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)((uint8_t)0x0u);
    goto L_484809;
L_484840:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_484849:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x38u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_484A90;
    goto L_484857;
L_484857:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_484898;
    goto L_48485B;
L_48485B:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48486C;
    goto L_484863;
L_484863:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_484872;
L_48486C:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
L_484872:
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x484888u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_484898;
    goto L_484893;
L_484893:
    esi = (uint32_t)((uint32_t)(eax + 0x10u));
    goto L_48489A;
L_484898:
    esi = (uint32_t)(logic32(0, &f));
L_48489A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_484A7C;
    goto L_4848A2;
L_4848A2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_484A7C;
    goto L_4848AC;
L_4848AC:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint8_t)((uint8_t)0x0u);
    if (f.zf) goto L_48495E;
    goto L_4848B9;
L_4848B9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_484933;
    goto L_4848BF;
L_4848BF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4848EE;
    goto L_4848C5;
L_4848C5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4848D0u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) | (uint32_t)0x1u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4848E5u; SPILL(); f_48BDD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.zf) goto L_4848F2;
    goto L_4848EE;
L_4848EE:
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x0u);
L_4848F2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_48491E;
    goto L_484900;
L_484900:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48491E;
    goto L_484913;
L_484913:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48491Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48491E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEFu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(((uint8_t)eax));
    if (!f.zf) { eax = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
L_484933:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_484954;
    goto L_484939;
L_484939:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_484954;
    goto L_48493F;
L_48493F:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)((uint32_t)(edi + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48494Bu; SPILL(); f_48A930(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f);
    if (f.zf) goto L_484A72;
    goto L_484954;
L_484954:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFD4u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_484A72;
    goto L_48495E;
L_48495E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48498E;
    goto L_484964;
L_484964:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x28u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48497Eu; SPILL(); f_492790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), esi, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    goto L_484A70;
L_48498E:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFECu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4849C0;
    goto L_484994;
L_484994:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4849A2u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) | (uint32_t)0x2u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4849B7u; SPILL(); f_48BDD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f);
    if (f.zf) goto L_4849C4;
    goto L_4849C0;
L_4849C0:
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x0u);
L_4849C4:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_4849F3;
    goto L_4849D2;
L_4849D2:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF88u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4849F3;
    goto L_4849E5;
L_4849E5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4849F0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4849F3:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_484A72;
    goto L_4849F9;
L_4849F9:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_484A36;
    goto L_4849FF;
L_4849FF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_484A36;
    goto L_484A05;
L_484A05:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_484A36;
    goto L_484A0B;
L_484A0B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484A19u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(logic32((uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)) | (uint32_t)0x4u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484A2Du; SPILL(); f_48A930(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), eax, &f);
    if (f.zf) goto L_484A3A;
    goto L_484A36;
L_484A36:
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x0u);
L_484A3A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_484A6C;
    goto L_484A48;
L_484A48:
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFFFFBu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF68u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484A6C;
    goto L_484A5E;
L_484A5E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF5Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484A69u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484A6C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEFu)), (uint8_t)0x0u, &f);
L_484A70:
    if (f.zf) goto L_484A79;
    goto L_484A72;
L_484A72:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    TS32((uint32_t)(ecx), (uint32_t)(edi));
    goto L_484A7C;
L_484A79:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
L_484A7C:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1090u, &f));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_484857;
    goto L_484A8D;
L_484A8D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_484A90:
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0x49u, &f);
    if (f.cf) goto L_484820;
    goto L_484AA3;
L_484AA3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_484AC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_484AC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x593B68u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_484B95;
    goto L_484AF9;
L_484AF9:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_484B95;
    goto L_484B04;
L_484B04:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFFDCu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x12D0u, &f));
    esp -= 4; M32(esp) = 0x484B28u; SPILL(); f_45D190(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_484B30;
    goto L_484B2C;
L_484B2C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_484B67;
L_484B30:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    ecx = (uint32_t)(ebx);
    TS32((uint32_t)(esi), (uint32_t)(ebx));
    esp -= 4; M32(esp) = 0x484B3Du; SPILL(); f_4F6D90(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(eax);
    TS32((uint32_t)(edi), (uint32_t)(ecx));
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFECu)), &f);
    if ((f.sf == f.of)) goto L_484B4E;
    goto L_484B49;
L_484B49:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    goto L_484B58;
L_484B4E:
    (void)sub32(edx, M32((uint32_t)(ebp + 0xFFFFFFE8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu))); }
L_484B58:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484B62u; SPILL(); f_57616C(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_484B67:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484B7F;
    goto L_484B74;
L_484B74:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFDCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484B7Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484B7F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_484B95:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_484BB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_484BB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594B88u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x24u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(esi + 0x3944u));
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x484C06u; SPILL(); f_426A90(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x1474u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x484C15u; SPILL(); f_45E840(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_484C61;
    goto L_484C1F;
L_484C1F:
    esi = (uint32_t)((uint32_t)(edi + 0x14u));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
L_484C25:
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_484C35;
    goto L_484C2C;
L_484C2C:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_484C3B;
L_484C35:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
L_484C3B:
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFECu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484C54u; SPILL(); f_492220(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFECu));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_484C25;
    goto L_484C5E;
L_484C5E:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_484C61:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_484C97;
    goto L_484C6C;
L_484C6C:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484C73u; SPILL(); f_440650(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484C82u; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
L_484C97:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_484CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_484CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594C16u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(ebx);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)((uint32_t)0x0u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x484CF4u; SPILL(); f_490C90(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_484DF1;
    goto L_484D08;
L_484D08:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x484D14u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    if (!f.zf) goto L_484D36;
    goto L_484D27;
L_484D27:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_484D36;
    goto L_484D31;
L_484D31:
    goto L_484DD2;
L_484D36:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_484DAF;
    goto L_484D3D;
L_484D3D:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_484D4C;
    goto L_484D42;
L_484D42:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_484D4E;
L_484D4C:
    edx = (uint32_t)(ebx);
L_484D4E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x484D64u; SPILL(); f_4923A0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_484D9B;
    goto L_484D71;
L_484D71:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x484D7Bu; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB8u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFC0u)), &f);
    if ((f.sf == f.of)) goto L_484D88;
    goto L_484D83;
L_484D83:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB4u)));
    goto L_484D92;
L_484D88:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFBCu)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u))); }
L_484D92:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x484D9Bu; SPILL(); f_426220(c); RELOAD();
L_484D9B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    goto L_484DD2;
L_484DAF:
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_484DBE;
    goto L_484DB4;
L_484DB4:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_484DC0;
L_484DBE:
    edx = (uint32_t)(ebx);
L_484DC0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x484DD2u; SPILL(); f_490310(c); RELOAD();
L_484DD2:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484DE7;
    goto L_484DDC;
L_484DDC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484DE4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484DE7:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_484D08;
    goto L_484DF1;
L_484DF1:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_484E24;
    goto L_484E07;
L_484E07:
    (void)sub32(eax, (uint32_t)0x7FFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_484E18;
    goto L_484E0E;
L_484E0E:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484E18u; SPILL(); f_5658FD(c); RELOAD();
L_484E18:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x484E21u; SPILL(); f_45ECB0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_484E24:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_484E45;
    goto L_484E2D;
L_484E2D:
L_484E30:
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x484E3Cu; SPILL(); f_45E760(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_484E30;
    goto L_484E42;
L_484E42:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_484E45:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x1468u));
    esp -= 4; M32(esp) = 0x484E57u; SPILL(); f_45E840(c); RELOAD();
    TS8((uint32_t)(esi + 0x1324u), (uint8_t)((uint8_t)0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_484E93;
    goto L_484E66;
L_484E66:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484E6Fu; SPILL(); f_440650(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484E7Eu; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
L_484E93:
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3948u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_484EC9;
    goto L_484EAC;
L_484EAC:
    (void)sub32(eax, (uint32_t)0x7FFFFFFu, &f);
    if ((f.cf || f.zf)) goto L_484EBD;
    goto L_484EB3;
L_484EB3:
    { uint32_t v_ = 0x5C5F20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484EBDu; SPILL(); f_5658FD(c); RELOAD();
L_484EBD:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    esp -= 4; M32(esp) = 0x484EC6u; SPILL(); f_45ECB0(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_484EC9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x3944u)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_484FB0;
    goto L_484EDC;
L_484EDC:
L_484EE0:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x14u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x10u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484EEDu; SPILL(); f_48D0A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_484F5B;
    goto L_484EF3;
L_484EF3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484EFEu; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484F20;
    goto L_484F12;
L_484F12:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484F1Au; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484F20:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_484F5B;
    goto L_484F25;
L_484F25:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484F33u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484F40u; SPILL(); f_47BEF0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF7Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_484F5B;
    goto L_484F4D;
L_484F4D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484F58u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_484F5B:
    (void)sub8(TL8((uint32_t)(esi + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_484FA2;
    goto L_484F61;
L_484F61:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_484F80;
    goto L_484F6A;
L_484F6A:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_484FA2;
    goto L_484F74;
L_484F74:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_484F74;
    goto L_484F7E;
L_484F7E:
    goto L_484FA2;
L_484F80:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_484FA0;
    goto L_484F89;
L_484F89:
L_484F90:
    (void)sub32(esi, TL32((uint32_t)(eax + 0x8u)), &f);
    if (!f.zf) goto L_484FA0;
    goto L_484F95;
L_484F95:
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub8(TL8((uint32_t)(eax + 0xDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_484F90;
    goto L_484FA0;
L_484FA0:
    esi = (uint32_t)(eax);
L_484FA2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_484EE0;
    goto L_484FAD;
L_484FAD:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
L_484FB0:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x1474u));
    esp -= 4; M32(esp) = 0x484FBFu; SPILL(); f_45E840(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS8((uint32_t)(esi + 0x1324u), (uint8_t)((uint8_t)0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_484FFE;
    goto L_484FD1;
L_484FD1:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484FDAu; SPILL(); f_440650(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(sub32(eax, ebx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x484FE9u; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
L_484FFE:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x485005u; SPILL(); f_4852E0(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    esp -= 4; M32(esp) = 0x485016u; SPILL(); f_4903A0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_485080(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_485080:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594C7Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1C4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    esp -= 4; M32(esp) = 0x4850B9u; SPILL(); f_45BE40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x12D0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4850CCu; SPILL(); f_485100(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    esp -= 4; M32(esp) = 0x4850DEu; SPILL(); f_4834B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x1490u), (uint8_t)((uint8_t)0x1u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4850FBu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_485100(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_485100:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x485116u; SPILL(); f_4306A0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)((uint32_t)(ebx + 0x58u));
    edx = (uint32_t)(ebx);
    edx = (uint32_t)(sub32(edx, ecx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + 0x54u)));
    esi = (uint32_t)((uint32_t)(ecx + 0x64u));
    ecx = (uint32_t)((uint32_t)0xAu);
    TS8((uint32_t)(ebx + 0x54u), (uint8_t)(((uint8_t)eax)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
L_485134:
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    (void)sub32(edi, eax, &f);
    if (f.zf) goto L_485189;
    goto L_48513B;
L_48513B:
    (void)sub32(TL32((uint32_t)(esi + edx)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48514E;
    goto L_485141;
L_485141:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485148u; SPILL(); f_4F6DF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48514E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFF4u)));
    ebx = (uint32_t)((uint32_t)(esi + 0xFFFFFFF4u));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(esi + edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi + edx + 0xFFFFFFFCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xFFFFFFFCu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x4u)), &f);
    if ((f.sf != f.of)) goto L_48517A;
    goto L_48516A;
L_48516A:
    (void)sub32(eax, TL32((uint32_t)(esi)), &f);
    if ((f.sf != f.of)) goto L_48517A;
    goto L_48516E;
L_48516E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x485177u; SPILL(); f_426220(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_48517A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
L_485189:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x10u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    TS32((uint32_t)(edi + 0x1Cu), (uint32_t)(eax));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_485134;
    goto L_4851A9;
L_4851A9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    edi = (uint32_t)((uint32_t)(ecx + 0x198u));
    esi = (uint32_t)((uint32_t)(ebx + 0x198u));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_48521A;
    goto L_4851BF;
L_4851BF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4851F6;
    goto L_4851C5;
L_4851C5:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4851CEu; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4851DFu; SPILL(); f_440730(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_4851F6:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_48521A:
    edi = (uint32_t)((uint32_t)(ecx + 0x1A4u));
    esi = (uint32_t)((uint32_t)(ebx + 0x1A4u));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_485285;
    goto L_48522A;
L_48522A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_485261;
    goto L_485230;
L_485230:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485239u; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48524Au; SPILL(); f_440730(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_485261:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(eax));
    TS32((uint32_t)(edi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)((uint32_t)0x0u));
L_485285:
    eax = (uint32_t)((uint32_t)(ecx + 0x1B0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1B0u));
    esp -= 4; M32(esp) = 0x485297u; SPILL(); f_490880(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (uint32_t)(ebx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4852B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4852B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4852CBu; SPILL(); f_4EA1C0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4852E0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4852E0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    (void)sub8(TL8((uint32_t)(ecx + 0x1490u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4852F8;
    goto L_4852F2;
L_4852F2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_4852F8:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x70u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48530Au; SPILL(); f_4EA320(c); RELOAD();
    (void)sub32(TL32((uint32_t)(eax)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_485320(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_485320:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594D12u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xE8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    { uint32_t v_ = 0x5C6FC4u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x485364u; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(logic32(0, &f));
L_485370:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C6C78u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_485370;
    goto L_48537A;
L_48537A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6C78u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x485388u; SPILL(); f_427470(c); RELOAD();
    { uint32_t v_ = 0x5C7FB8u; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    esp -= 4; M32(esp) = 0x48539Bu; SPILL(); f_491840(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF38u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF44u)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF4Cu)), &f);
    if ((f.sf == f.of)) goto L_4853DA;
    goto L_4853D2;
L_4853D2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF40u)));
    goto L_4853ED;
L_4853DA:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFF48u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF3Cu));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF3Cu))); }
L_4853ED:
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esp -= 4; M32(esp) = 0x4853F8u; SPILL(); f_475D10(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_48547A;
    goto L_485408;
L_485408:
    esi = (uint32_t)(add32(esi, (uint32_t)0x4u, &f));
L_485410:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    { uint32_t v_ = 0x5C808Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x485420u; SPILL(); f_428630(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.sf) goto L_48546E;
    goto L_485424;
L_485424:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_485430;
    goto L_48542C;
L_48542C:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_485437;
L_485430:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_485437;
    goto L_485435;
L_485435:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_485437:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF0Cu));
    esp -= 4; M32(esp) = 0x485443u; SPILL(); f_45F9D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485453u; SPILL(); f_47BEF0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF18u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48546E;
    goto L_485460;
L_485460:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF0Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48546Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48546E:
    esi = (uint32_t)(add32(esi, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFFCu));
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_485410;
    goto L_485478;
L_485478:
    goto L_4854BD;
L_48547A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_485487;
    goto L_485482;
L_485482:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_485491;
L_485487:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_485491:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6120u)); esp -= 4; M32(esp) = 0x485498u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4854A1;
    goto L_48549D;
L_48549D:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (!f.zf) goto L_4854BD;
    goto L_4854A1;
L_4854A1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_4854AE;
    goto L_4854A9;
L_4854A9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_4854B8;
L_4854AE:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_4854B8:
    esp -= 4; M32(esp) = 0x4854BDu; SPILL(); f_476000(c); RELOAD();
L_4854BD:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esp -= 4; M32(esp) = 0x4854CCu; SPILL(); f_437520(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF48u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4854E7;
    goto L_4854D9;
L_4854D9:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF3Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4854E4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4854E7:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4854FF;
    goto L_4854F4;
L_4854F4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4854FCu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4854FF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x485517u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_485520(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_485520:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594D48u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    (void)sub32(TL32((uint32_t)(ecx + 0x395Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4855FB;
    goto L_485555;
L_485555:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4855BD;
    goto L_48557B;
L_48557B:
    ebx = (uint32_t)((uint32_t)(esi + 0x1Cu));
L_485580:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (!f.zf) goto L_485596;
    goto L_48558C;
L_48558C:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4855AD;
    goto L_485596;
L_485596:
    (void)sub32(TL32((uint32_t)(ebx)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4855AD;
    goto L_48559B;
L_48559B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4855ADu; SPILL(); f_490930(c); RELOAD();
L_4855AD:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1090u, &f));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_485580;
    goto L_4855BD;
L_4855BD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4855C9u; SPILL(); f_4792C0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4855FB;
    goto L_4855D7;
L_4855D7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x3u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4855E6u; SPILL(); f_43EDF0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
L_4855FB:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_485610(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_485610:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594DA0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x80u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485668u; SPILL(); f_485520(c); RELOAD();
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485675u; SPILL(); f_485B90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x8u));
    esp -= 4; M32(esp) = 0x48567Du; SPILL(); f_426A90(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebx + 0x10u));
    esp -= 4; M32(esp) = 0x485685u; SPILL(); f_426A90(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_485697;
    goto L_48568F;
L_48568F:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    goto L_485699;
L_485697:
    ecx = (uint32_t)(logic32(0, &f));
L_485699:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4856A7;
    goto L_48569D;
L_48569D:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4856A2u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4856B0;
    goto L_4856A7;
L_4856A7:
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4856B0u; SPILL(); f_486DF0(c); RELOAD();
L_4856B0:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48598F;
    goto L_4856BD;
L_4856BD:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48598F;
    goto L_4856CB;
L_4856CB:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x70u)));
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_48598F;
    goto L_4856D9;
L_4856D9:
    { uint32_t v_ = 0x5C803Cu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x4u));
    esp -= 4; M32(esp) = 0x4856E6u; SPILL(); f_431540(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48598F;
    goto L_4856EE;
L_4856EE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_485716;
    goto L_4856FB;
L_4856FB:
    ecx = (uint32_t)((uint32_t)0x12Cu);
L_485700:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_485718;
    goto L_48570C;
L_48570C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_485700;
    goto L_485716;
L_485716:
    esi = (uint32_t)(logic32(0, &f));
L_485718:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5C8044u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48572Au; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = 0x5C8044u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485739u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_485745;
    goto L_485741;
L_485741:
    eax = (uint32_t)(ecx);
    goto L_485755;
L_485745:
    { uint32_t v_ = 0x5C8044u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x485752u; SPILL(); f_4FD670(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
L_485755:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48598F;
    goto L_48575D;
L_48575D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x485765u; SPILL(); f_438360(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF80u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48598F;
    goto L_485770;
L_485770:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    { uint32_t v_ = 0x5C80ACu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    esp -= 4; M32(esp) = 0x485783u; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFF7Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    { uint32_t v_ = 0x5C80BCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48579Cu; SPILL(); f_4FD5F0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    eax = (uint32_t)(((uint16_t)eax));
    { uint32_t v_ = 0x5C8090u; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF78u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4857B5u; SPILL(); f_4FD5F0(c); RELOAD();
    eax = (uint32_t)(((uint16_t)eax));
    ebx = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFF74u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ebx);
L_4857D0:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C80A0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48580Du; SPILL(); f_427C60(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_48581D;
    goto L_485818;
L_485818:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_485827;
L_48581D:
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_485827:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48596A;
    goto L_485835;
L_485835:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48596A;
    goto L_48583E;
L_48583E:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x485846u; SPILL(); f_4FD7A0(c); RELOAD();
    ebx = (uint32_t)(eax);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485851u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_48586E;
    goto L_485859;
L_485859:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x485862u; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_485967;
    goto L_48586E;
L_48586E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF80u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_485967;
    goto L_48587F;
L_48587F:
L_485880:
    eax = (uint32_t)(TL16((uint32_t)(esi + 0xB2u)));
    (void)sub16(((uint16_t)ecx), ((uint16_t)eax), &f);
    if (f.zf) goto L_48589B;
    goto L_48588C;
L_48588C:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_485880;
    goto L_485896;
L_485896:
    goto L_485967;
L_48589B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_485967;
    goto L_4858A3;
L_4858A3:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF7Cu)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_4858D6;
    goto L_4858AE;
L_4858AE:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4858D6;
    goto L_4858B8;
L_4858B8:
L_4858C0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_485908;
    goto L_4858CC;
L_4858CC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4858C0;
    goto L_4858D6;
L_4858D6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
L_4858D9:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF78u)));
    (void)logic16((uint16_t)(((uint16_t)edi) & ((uint16_t)edi)), &f);
    if (f.zf) goto L_485929;
    goto L_4858E4;
L_4858E4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_485929;
    goto L_4858EE;
L_4858EE:
L_4858F0:
    eax = (uint32_t)(TL16((uint32_t)(ecx + 0xB2u)));
    (void)sub16(((uint16_t)edi), ((uint16_t)eax), &f);
    if (f.zf) goto L_48591B;
    goto L_4858FC;
L_4858FC:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xBCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (!f.zf) goto L_4858F0;
    goto L_485906;
L_485906:
    goto L_485929;
L_485908:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4858D6;
    goto L_48590C;
L_48590C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x485919u; SPILL(); f_48D350(c); RELOAD();
    goto L_4858D9;
L_48591B:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_485929;
    goto L_48591F;
L_48591F:
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x485929u; SPILL(); f_48D350(c); RELOAD();
L_485929:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF74u)));
    (void)logic16((uint16_t)(((uint16_t)ebx) & ((uint16_t)ebx)), &f);
    if (f.zf) goto L_485967;
    goto L_485934;
L_485934:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_485967;
    goto L_48593E;
L_48593E:
L_485940:
    ecx = (uint32_t)(TL16((uint32_t)(eax + 0xB2u)));
    (void)sub16(((uint16_t)ebx), ((uint16_t)ecx), &f);
    if (f.zf) goto L_485958;
    goto L_48594C;
L_48594C:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xBCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_485940;
    goto L_485956;
L_485956:
    goto L_485967;
L_485958:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_485967;
    goto L_48595C;
L_48595C:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u)));
    { uint32_t v_ = 0x24u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485967u; SPILL(); f_48D350(c); RELOAD();
L_485967:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
L_48596A:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48597F;
    goto L_485974;
L_485974:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48597Cu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48597F:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF84u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(ebx);
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if ((f.cf || f.zf)) goto L_4857D0;
    goto L_48598F;
L_48598F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4859CA;
    goto L_48599D;
L_48599D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4859A6u; SPILL(); f_440650(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4859B5u; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF8Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)((uint32_t)0x0u);
L_4859CA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4859E2u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4859F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4859F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594E1Au; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x58u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), ebx, &f);
    if (f.zf) goto L_485AF6;
    goto L_485A2C;
L_485A2C:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_485AF6;
    goto L_485A39;
L_485A39:
L_485A40:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x485A4Cu; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(eax + 0x1Cu))), &f));
    if (!f.zf) goto L_485A6C;
    goto L_485A61;
L_485A61:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_485A8F;
    goto L_485A6C;
L_485A6C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x485A78u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_485A93;
    goto L_485A8F;
L_485A8F:
    M8((uint32_t)(ebp + 0xFFFFFFF3u)) = (uint8_t)((uint8_t)0x0u);
L_485A93:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_485ABD;
    goto L_485A9F;
L_485A9F:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_485ABD;
    goto L_485AB2;
L_485AB2:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485ABAu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_485ABD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_485AE2;
    goto L_485AD7;
L_485AD7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485ADFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_485AE2:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF3u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_485B70;
    goto L_485AEC;
L_485AEC:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_485A40;
    goto L_485AF6;
L_485AF6:
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485B1Bu; SPILL(); f_485320(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(esi, eax, &f);
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_485B5C;
    goto L_485B31;
L_485B31:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485B38u; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485B47u; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
L_485B5C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_485B70:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_485B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_485B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x594FFCu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1514u);
    esp -= 4; M32(esp) = 0x485BABu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFEC60u)) = (uint32_t)(esi);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFEC48u)) = (uint32_t)(edi);
    (void)sub8(TL8((uint32_t)(esi + 0x1490u)), ((uint8_t)ecx), &f);
    if (f.zf) goto L_485BF2;
    goto L_485BE3;
L_485BE3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1324u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_485C02;
    goto L_485BED;
L_485BED:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), ((uint8_t)ecx), &f);
    if (!f.zf) goto L_485C02;
    goto L_485BF2;
L_485BF2:
    esp -= 4; M32(esp) = 0x485BF7u; SPILL(); f_4852B0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_485C02;
    goto L_485BFB;
L_485BFB:
    TS8((uint32_t)(esi + 0x1490u), (uint8_t)((uint8_t)0x1u));
L_485C02:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC4Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC18u));
    M32((uint32_t)(ebp + 0xFFFFEC4Cu)) = (uint32_t)((uint32_t)0x10Au);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x485C2Bu; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(shr8(((uint8_t)eax), (uint8_t)0x3u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_485C72;
    goto L_485C3B;
L_485C3B:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    esp -= 4; M32(esp) = 0x485C46u; SPILL(); f_45BE40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)((uint32_t)(esi + 0x12D0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485C59u; SPILL(); f_485100(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE30u));
    esp -= 4; M32(esp) = 0x485C6Bu; SPILL(); f_4834B0(c); RELOAD();
    TS8((uint32_t)(esi + 0x1490u), (uint8_t)((uint8_t)0x1u));
L_485C72:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x485C79u; SPILL(); f_484BB0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFEC2Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFEC30u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFEC34u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(esi + 0x1468u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEC2Cu));
    esp -= 4; M32(esp) = 0x485CB0u; SPILL(); f_45E840(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFEC56u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFEC24u)) = (uint32_t)(eax);
    (void)sub32(ebx, eax, &f);
    if (f.zf) goto L_48647E;
    goto L_485CCB;
L_485CCB:
L_485CD0:
    (void)sub32(TL32((uint32_t)(esi + 0x20u)), (uint32_t)0x1770u, &f);
    if (!f.cf) goto L_486467;
    goto L_485CDD;
L_485CDD:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    M8((uint32_t)(ebp + 0xFFFFEC67u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFEC57u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFEC58u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_485D03;
    goto L_485CF9;
L_485CF9:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_485D09;
L_485D03:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
L_485D09:
    M32((uint32_t)(ebp + 0xFFFFEBF4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFEBF0u)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEC4Cu));
    eax = (uint32_t)((uint32_t)(esi + 0x18u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFEC3Cu)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x485D33u; SPILL(); f_474EE0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC4Cu)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_485D5B;
    goto L_485D40;
L_485D40:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC3Cu)));
    M8((uint32_t)(ebp + 0xFFFFEC67u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFEC57u)) = (uint8_t)((uint8_t)0x1u);
    goto L_485DF2;
L_485D5B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC58u)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_485D6F;
    goto L_485D66;
L_485D66:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_485D75;
L_485D6F:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
L_485D75:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF8u));
    M32((uint32_t)(ebp + 0xFFFFEC58u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x485D86u; SPILL(); f_460660(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC58u)));
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x485DA8u; SPILL(); f_491E20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC3Cu)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x485DC8u; SPILL(); f_492330(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC28u)));
    M32((uint32_t)(ebp + 0xFFFFEC4Cu)) = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    esp -= 4; M32(esp) = 0x485DE3u; SPILL(); f_43D780(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFCF8u));
    esp -= 4; M32(esp) = 0x485DF2u; SPILL(); f_43D780(c); RELOAD();
L_485DF2:
    eax = (uint32_t)((uint32_t)(esi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFEC50u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x485E02u; SPILL(); f_488460(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_485E9B;
    goto L_485E0A;
L_485E0A:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_485E1B;
    goto L_485E12;
L_485E12:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_485E21;
L_485E1B:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
L_485E21:
    M32((uint32_t)(ebp + 0xFFFFEBECu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBE8u));
    M32((uint32_t)(ebp + 0xFFFFEBE8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485E3Bu; SPILL(); f_4905A0(c); RELOAD();
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFEC08u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFEBF8u), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    M32((uint32_t)(ebp + 0xFFFFEC0Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFEC10u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x485E77u; SPILL(); f_440950(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEC04u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48606B;
    goto L_485E88;
L_485E88:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEBF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485E93u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_48606B;
L_485E9B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC2Cu)));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFEC30u)), &f);
    if (f.zf) goto L_485F0D;
    goto L_485EA9;
L_485EA9:
    esi = (uint32_t)((uint32_t)(eax + 0x14u));
L_485EB0:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_485EC6;
    goto L_485EBC;
L_485EBC:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_485EFF;
    goto L_485EC6;
L_485EC6:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFEC57u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_485EFF;
    goto L_485ECF;
L_485ECF:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    M32((uint32_t)(ebp + 0xFFFFEC58u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_485EE6;
    goto L_485EDC;
L_485EDC:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xBE400000u), &f));
    goto L_485EEC;
L_485EE6:
    M32((uint32_t)(ebp + 0xFFFFEC58u)) = (uint32_t)(ecx);
L_485EEC:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x485EF3u; SPILL(); f_45FAA0(c); RELOAD();
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFEC58u)), &f);
    if (!f.zf) goto L_485EFF;
    goto L_485EFB;
L_485EFB:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_485F1A;
    goto L_485EFF;
L_485EFF:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFECu));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFEC30u)), &f);
    if (!f.zf) goto L_485EB0;
    goto L_485F0D;
L_485F0D:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFEC67u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48606B;
    goto L_485F1A;
L_485F1A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC50u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEB80u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x485F31u; SPILL(); f_482B40(c); RELOAD();
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x9u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(edx);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    ecx = (uint32_t)(edi);
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | eax), &f));
    if (!f.zf) goto L_485F60;
    goto L_485F52;
L_485F52:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_485F77;
    goto L_485F5D;
L_485F5D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
L_485F60:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_485F77;
    goto L_485F66;
L_485F66:
    edi = (uint32_t)(logic32((uint32_t)(edi | eax), &f));
    if (f.zf) goto L_485F77;
    goto L_485F6A;
L_485F6A:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    M8((uint32_t)(ebp + 0xFFFFEC67u)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_485F7E;
    goto L_485F77;
L_485F77:
    M8((uint32_t)(ebp + 0xFFFFEC67u)) = (uint8_t)((uint8_t)0x0u);
L_485F7E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEB8Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_485FA9;
    goto L_485F9B;
L_485F9B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEB80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485FA6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_485FA9:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFEC67u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4862A2;
    goto L_485FB6;
L_485FB6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC50u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEB60u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485FC8u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFEC1Cu)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC18u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC44u));
    M32((uint32_t)(ebp + 0xFFFFEC18u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC3Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x485FF7u; SPILL(); f_474EE0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEB6Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486012;
    goto L_486004;
L_486004:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEB60u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48600Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486012:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC44u)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_486418;
    goto L_486029;
L_486029:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEC58u));
    M32((uint32_t)(ebp + 0xFFFFEC58u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBDCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x486048u; SPILL(); f_489C10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEBDCu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486085;
    goto L_486052;
L_486052:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_486085;
    goto L_486057;
L_486057:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_486471;
    goto L_486062;
L_486062:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC50u)));
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_48606B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
L_486071:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x20u, &f));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFEC24u)), &f);
    if (!f.zf) goto L_485CD0;
    goto L_486080;
L_486080:
    goto L_486467;
L_486085:
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_4861D1;
    goto L_48608D;
L_48608D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_486062;
    goto L_486094;
L_486094:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEB20u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x4860A3u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(eax + 0x1Cu))), &f));
    if (!f.zf) goto L_4860C9;
    goto L_4860BE;
L_4860BE:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48611F;
    goto L_4860C9;
L_4860C9:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEB40u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x4860D8u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC5Cu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEBA4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x4860FCu; SPILL(); f_45FAC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFu);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC5Cu)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
    M8((uint32_t)(ebp + 0xFFFFEC67u)) = (uint8_t)((uint8_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(eax + 0x8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_486126;
    goto L_48611F;
L_48611F:
    M8((uint32_t)(ebp + 0xFFFFEC67u)) = (uint8_t)((uint8_t)0x0u);
L_486126:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_486158;
    goto L_486132;
L_486132:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF7u), &f));
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(edx);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEBB0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486158;
    goto L_486144;
L_486144:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEBA4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48614Fu; SPILL(); f_4F6DF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC5Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486158:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_486191;
    goto L_486164;
L_486164:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFBu), &f));
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xDu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEB4Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486191;
    goto L_48617D;
L_48617D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEB40u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486188u; SPILL(); f_4F6DF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC5Cu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486191:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFEC5Cu)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEB2Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4861BC;
    goto L_4861AE;
L_4861AE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEB20u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4861B9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4861BC:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFEC67u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4861D1;
    goto L_4861C5;
L_4861C5:
    M8((uint32_t)(ebp + 0xFFFFEC56u)) = (uint8_t)((uint8_t)0x1u);
    goto L_48606B;
L_4861D1:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC50u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEB00u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    esp -= 4; M32(esp) = 0x4861E8u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x12u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4861FAu; SPILL(); f_48C040(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFEC67u)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEB0Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486221;
    goto L_48620D;
L_48620D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEB00u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486218u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFEC67u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486221:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_486071;
    goto L_486229;
L_486229:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBB8u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486237u; SPILL(); f_482B40(c); RELOAD();
    esi = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEAE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48624Bu; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x15u);
    { uint32_t v_ = TL32((uint32_t)(esi + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x18u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486263u; SPILL(); f_48C2E0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x14u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEAECu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48627E;
    goto L_486270;
L_486270:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEAE0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48627Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48627E:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEBC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486071;
    goto L_48628F;
L_48628F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEBB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48629Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_486071;
L_4862A2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC50u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x24u))), &f));
    if (!f.zf) goto L_4862E0;
    goto L_4862B0;
L_4862B0:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4862E0;
    goto L_4862BB;
L_4862BB:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFEC38u)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC3Cu)));
    M32((uint32_t)(ebp + 0xFFFFEC58u)) = (uint32_t)(edx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC38u)));
    M32((uint32_t)(ebp + 0xFFFFEC3Cu)) = (uint32_t)(edx);
    goto L_486310;
L_4862E0:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFEC3Cu)) = (uint32_t)(esi);
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4862FE;
    goto L_4862EE;
L_4862EE:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    M32((uint32_t)(ebp + 0xFFFFEC58u)) = (uint32_t)(edx);
    goto L_486310;
L_4862FE:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    M32((uint32_t)(ebp + 0xFFFFEC3Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    M32((uint32_t)(ebp + 0xFFFFEC58u)) = (uint32_t)(eax);
L_486310:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x38u)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_486369;
    goto L_486320;
L_486320:
    edx = (uint32_t)((uint32_t)(eax + 0x1Cu));
L_486323:
    edi = (uint32_t)(TL32((uint32_t)(edx)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_486334;
    goto L_48632A;
L_48632A:
    esi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(logic32((uint32_t)(esi | (uint32_t)0xBE400000u), &f));
    goto L_48633A;
L_486334:
    edi = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    esi = (uint32_t)(TL32((uint32_t)(edx + 0x8u)));
L_48633A:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEC3Cu)), edi, &f);
    if (!f.zf) goto L_48634A;
    goto L_486342;
L_486342:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEC58u)), esi, &f);
    if (f.zf) goto L_48635B;
    goto L_48634A;
L_48634A:
    eax = (uint32_t)(add32(eax, (uint32_t)0x1090u, &f));
    edx = (uint32_t)(add32(edx, (uint32_t)0x1090u, &f));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_486323;
    goto L_486359;
L_486359:
    goto L_486363;
L_48635B:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48606B;
    goto L_486363;
L_486363:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC50u)));
L_486369:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x38u)), &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x40u)));
    esi = (uint32_t)(add32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax + 0x38u)), &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_486461;
    goto L_4863AB;
L_4863AB:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEC68u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    esp -= 4; M32(esp) = 0x4863C0u; SPILL(); f_4881D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Au);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x38u));
    esp -= 4; M32(esp) = 0x4863DBu; SPILL(); f_4918D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEC68u));
    esp -= 4; M32(esp) = 0x4863EAu; SPILL(); f_4833E0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    TS32((uint32_t)(esi + 0x11A0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486404;
    goto L_4863FC;
L_4863FC:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x7ACu)));
    goto L_486406;
L_486404:
    ecx = (uint32_t)(logic32(0, &f));
L_486406:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_486071;
    goto L_48640E;
L_48640E:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x486413u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_486071;
L_486418:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC50u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48642Au; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x18u);
    { uint32_t v_ = TL32((uint32_t)(eax + 0x1Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    { uint32_t v_ = TL32((uint32_t)(eax + 0x18u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48643Fu; SPILL(); f_489DC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEBC4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486471;
    goto L_48644C;
L_48644C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEBB8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486457u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_486689;
L_486461:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
L_486467:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFEC56u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_486478;
    goto L_486471;
L_486471:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_486689;
L_486478:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC48u)));
L_48647E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xCu)));
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
    M8((uint32_t)(ebp + 0xFFFFEC4Cu)) = (uint8_t)(((uint8_t)(ebx >> 8)));
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_4864BC;
    goto L_48648D;
L_48648D:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48649E;
    goto L_486496;
L_486496:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x7ACu)));
    goto L_4864A0;
L_48649E:
    ecx = (uint32_t)(logic32(0, &f));
L_4864A0:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4864BC;
    goto L_4864A4;
L_4864A4:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4864A9u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(((uint8_t)(ebx >> 8)));
    (void)sub32(eax, edx, &f);
    if (f.zf) { ecx = (uint32_t)(edx); }
    M8((uint32_t)(ebp + 0xFFFFEC4Cu)) = (uint8_t)(((uint8_t)ecx));
L_4864BC:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFEC08u)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFEBF8u), &c->xmm[0], 16);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Bu);
    M32((uint32_t)(ebp + 0xFFFFEC0Cu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFEC10u)) = c->xmm[0].q[0];
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1Cu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEBF8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x4864FAu; SPILL(); f_483B70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEC04u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486515;
    goto L_486507;
L_486507:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEBF8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486512u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486515:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (!f.zf) goto L_486520;
    goto L_486519;
L_486519:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x486520u; SPILL(); f_484290(c); RELOAD();
L_486520:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEC4Cu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48652Du; SPILL(); f_484740(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC48u)));
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    ebx = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_486687;
    goto L_486540;
L_486540:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_4865C0;
    goto L_48654C;
L_48654C:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4865C0;
    goto L_486557;
L_486557:
    M8((uint32_t)(ebp + 0xFFFFEC24u)) = (uint8_t)(((uint8_t)eax));
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEC24u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48656Eu; SPILL(); f_4408B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFEC44u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_486667;
    goto L_48658B;
L_48658B:
L_486590:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4865A4;
    goto L_48659A;
L_48659A:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4865A1u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4865A4:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFEC44u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_486590;
    goto L_4865B1;
L_4865B1:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC48u)));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFE0u, &f)));
    goto L_486676;
L_4865C0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4865D2;
    goto L_4865C8;
L_4865C8:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_4865D4;
L_4865D2:
    eax = (uint32_t)(edx);
L_4865D4:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    M32((uint32_t)(ebp + 0xFFFFEC18u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC18u));
    M32((uint32_t)(ebp + 0xFFFFEC1Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC28u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x18u));
    esp -= 4; M32(esp) = 0x4865FFu; SPILL(); f_474EE0(c); RELOAD();
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEC28u)), esi, &f);
    if (!f.zf) goto L_48666D;
    goto L_486607;
L_486607:
    M8((uint32_t)(ebp + 0xFFFFEC4Cu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(edi + 0x20u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEC4Cu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(ebx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48661Fu; SPILL(); f_4408B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC48u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)((uint32_t)(ebx + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFEC44u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_486667;
    goto L_486638;
L_486638:
L_486640:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486654;
    goto L_48664A;
L_48664A:
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486651u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486654:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFEC44u)) = (uint32_t)(esi);
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_486640;
    goto L_486661;
L_486661:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC48u)));
L_486667:
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(add32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0xFFFFFFE0u, &f)));
    goto L_486676;
L_48666D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC48u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x20u, &f));
L_486676:
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC60u)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_486540;
    goto L_486687;
L_486687:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_486689:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC2Cu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4866D6;
    goto L_48669A;
L_48669A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEC30u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4866A6u; SPILL(); f_440650(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC34u)));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x5u, &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4866B8u; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFEC2Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFEC30u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFEC34u)) = (uint32_t)((uint32_t)0x0u);
L_4866D6:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x4866F0u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_486750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_486750:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(edi + 0x277Cu));
    esp -= 4; M32(esp) = 0x486760u; SPILL(); f_433090(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x1Cu));
    esp -= 4; M32(esp) = 0x486768u; SPILL(); f_490FE0(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x486772u; SPILL(); f_42EA30(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    (void)sub32(esi, ebx, &f);
    if (f.zf) goto L_486791;
    goto L_48677C;
L_48677C:
L_486780:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x486787u; SPILL(); f_4833E0(c); RELOAD();
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    (void)sub32(esi, ebx, &f);
    if (!f.zf) goto L_486780;
    goto L_486791;
L_486791:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x38u)));
    ecx = (uint32_t)(edi);
    TS32((uint32_t)(edi + 0x3Cu), (uint32_t)(eax));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(edi + 0x11A0u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x4867A6u; SPILL(); f_484740(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(edi + 0x396Cu));
    TS16((uint32_t)(edi + 0x3965u), (uint16_t)((uint16_t)0x0u));
    esp -= 4; M32(esp) = 0x4867BAu; SPILL(); f_490D30(c); RELOAD();
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x3968u));
    esp -= 4; M32(esp) = 0x4867C7u; SPILL(); f_42EA30(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4867D9;
    goto L_4867D1;
L_4867D1:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    goto L_4867DB;
L_4867D9:
    ecx = (uint32_t)(logic32(0, &f));
L_4867DB:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4867E9;
    goto L_4867DF;
L_4867DF:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4867E4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_4867F4;
    goto L_4867E9;
L_4867E9:
    ecx = (uint32_t)((uint32_t)(edi + 0x3988u));
    esp -= 4; M32(esp) = 0x4867F4u; SPILL(); f_426A90(c); RELOAD();
L_4867F4:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_486800(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_486800:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5950B4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xC4u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486859;
    goto L_486839;
L_486839:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486859;
    goto L_486840;
L_486840:
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x5u, &f);
    if (!f.zf) goto L_486859;
    goto L_486846;
L_486846:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48685B;
    goto L_486852;
L_486852:
    esp -= 4; M32(esp) = 0x486857u; SPILL(); f_439FD0(c); RELOAD();
    goto L_48685B;
L_486859:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48685B:
    (void)sub8(TL8((uint32_t)(esi + 0x48u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48687F;
    goto L_486861;
L_486861:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_4869E9;
    goto L_486869;
L_486869:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x113Cu));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), ecx, &f);
    if (f.zf) { eax = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4869E9;
    goto L_48687F;
L_48687F:
    { uint32_t v_ = 0x5C8108u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x48688Cu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    { uint32_t v_ = 0x5C811Cu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4868A3u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(esi + 0x10D8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF30u));
    esp -= 4; M32(esp) = 0x4868BCu; SPILL(); f_439E40(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF3Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4868DA;
    goto L_4868CC;
L_4868CC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF30u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4868D7u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4868DA:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4868F2;
    goto L_4868E7;
L_4868E7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4868EFu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4868F2:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x4868FAu; SPILL(); f_493480(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4869B2;
    goto L_48690F;
L_48690F:
    esp -= 4; M32(esp) = 0x486914u; SPILL(); f_43A1D0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_486979;
    goto L_486918;
L_486918:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    eax = (uint32_t)((uint32_t)(esi + 0x10D8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)((uint32_t)(esi + 0x113Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486931u; SPILL(); f_43DFC0(c); RELOAD();
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(edi);
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), ecx, &f);
    if (f.zf) { eax = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486946;
    goto L_48693F;
L_48693F:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_486948;
    goto L_486946;
L_486946:
    eax = (uint32_t)(logic32(0, &f));
L_486948:
    ecx = (uint32_t)(logic32(0, &f));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x800u));
    (void)sub32(TL32((uint32_t)(edi + 0x30u)), ecx, &f);
    eax = (uint32_t)(edi);
    if (f.zf) { eax = (uint32_t)(ecx); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486964;
    goto L_48695D;
L_48695D:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_486966;
    goto L_486964;
L_486964:
    eax = (uint32_t)(logic32(0, &f));
L_486966:
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x800u));
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486979u; SPILL(); f_43E0A0(c); RELOAD();
L_486979:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x113Cu));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), ecx, &f);
    if (f.zf) { eax = (uint32_t)(ecx); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x64u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10D8u, &f));
    eax = (uint32_t)(add32(eax, esi, &f));
    if (f.zf) goto L_4869A7;
    goto L_486997;
L_486997:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4869A7u; SPILL(); f_43DFC0(c); RELOAD();
L_4869A7:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3940u)));
    esp -= 4; M32(esp) = 0x4869B2u; SPILL(); f_43A260(c); RELOAD();
L_4869B2:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    esp -= 4; M32(esp) = 0x4869BEu; SPILL(); f_4357A0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4869D6;
    goto L_4869C2;
L_4869C2:
    ecx = (uint32_t)((uint32_t)(esi + 0xA8u));
    esp -= 4; M32(esp) = 0x4869CDu; SPILL(); f_493BA0(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x70u));
    esp -= 4; M32(esp) = 0x4869D6u; SPILL(); f_436CD0(c); RELOAD();
L_4869D6:
    TS8((uint32_t)(esi + 0x48u), (uint8_t)((uint8_t)0x1u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF88u));
    esp -= 4; M32(esp) = 0x4869E9u; SPILL(); f_493BA0(c); RELOAD();
L_4869E9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x486A01u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_486A10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_486A10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595173u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1370u);
    esp -= 4; M32(esp) = 0x486A2Bu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    TS32((uint32_t)(ebx + 0x11A0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_486BA3;
    goto L_486A5F;
L_486A5F:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_486AD7;
    goto L_486A66;
L_486A66:
    edi = (uint32_t)((uint32_t)(esi + 0x30u));
L_486A70:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_486A7A;
    goto L_486A75;
L_486A75:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_486A84;
L_486A7A:
    (void)sub32(edx, M32((uint32_t)(ebp + 0x18u)), &f);
    ecx = (uint32_t)((uint32_t)(ebp + 0xCu));
    if ((f.sf != f.of)) { ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu))); }
L_486A84:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_486A91;
    goto L_486A8A;
L_486A8A:
    eax = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_486AA8;
L_486A91:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_486A9B;
    goto L_486A96;
L_486A96:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_486AA8;
L_486A9B:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_486AA5;
    goto L_486AA0;
L_486AA0:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    goto L_486AA8;
L_486AA5:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
L_486AA8:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486AAFu; SPILL(); f_579F34(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486ACC;
    goto L_486AB6;
L_486AB6:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1090u, &f));
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x3Cu)), &f);
    if (f.zf) goto L_486AD7;
    goto L_486AC7;
L_486AC7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    goto L_486A70;
L_486ACC:
    TS32((uint32_t)(ebx + 0x11A0u), (uint32_t)(esi));
    goto L_486BA3;
L_486AD7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    TS32((uint32_t)(ebx + 0x11A0u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x40u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint8_t)((uint8_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x14u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x1Cu)), &f);
    if ((f.sf == f.of)) goto L_486B1B;
    goto L_486B16;
L_486B16:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    goto L_486B25;
L_486B1B:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0x18u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu))); }
L_486B25:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = 0x5C6ED8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486B34u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFEC84u)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFEC8Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = 0x5C5F9Bu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486B54u; SPILL(); f_42EE80(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x54u, &f));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFEC8Cu)) = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFEC90u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486B74u; SPILL(); f_42CBC0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    { uint32_t v_ = 0x3ECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3940u)));
    esp -= 4; M32(esp) = 0x486B8Eu; SPILL(); f_43E9A0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486BA3;
    goto L_486B98;
L_486B98:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486BA0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486BA3:
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_486DAD;
    goto L_486BAD;
L_486BAD:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEC94u));
    esp -= 4; M32(esp) = 0x486BBBu; SPILL(); f_488110(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    ecx = (uint32_t)((uint32_t)(ebx + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486BD0u; SPILL(); f_4918D0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC90u)));
    TS32((uint32_t)(ebx + 0x11A0u), (uint32_t)(eax));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEC94u));
    esp -= 4; M32(esp) = 0x486BEBu; SPILL(); f_4833E0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(ebx + 0x11A0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x486BF8u; SPILL(); f_489FE0(c); RELOAD();
    edi = (uint32_t)(TL32((uint32_t)(ebx + 0x11A0u)));
    edi = (uint32_t)(add32(edi, (uint32_t)0x8u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_486D5C;
    goto L_486C09;
L_486C09:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    eax = (uint32_t)((uint32_t)(edi + 0x18u));
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFEC84u)) = (uint32_t)(eax);
    eax = (uint32_t)(edx);
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFEC90u)) = (uint32_t)(ecx);
    if (!f.zf) goto L_486C32;
    goto L_486C23;
L_486C23:
    (void)sub32(TL32((uint32_t)(edi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_486D5C;
    goto L_486C32;
L_486C32:
    eax = (uint32_t)((uint32_t)(edi + 0x14u));
    M32((uint32_t)(ebp + 0xFFFFEC8Cu)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFEC88u)) = (uint32_t)(eax);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_486C57;
    goto L_486C48;
L_486C48:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    M32((uint32_t)(ebp + 0xFFFFEC90u)) = (uint32_t)(eax);
    goto L_486C5D;
L_486C57:
    M32((uint32_t)(ebp + 0xFFFFEC88u)) = (uint32_t)(edx);
L_486C5D:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD24u));
    esp -= 4; M32(esp) = 0x486C6Bu; SPILL(); f_460660(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC88u)));
    M32((uint32_t)(ebp + 0xFFFFFE5Cu)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC90u)));
    M32((uint32_t)(ebp + 0xFFFFFE60u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486C93u; SPILL(); f_491E20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC90u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x486CAEu; SPILL(); f_492330(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xBu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    esp -= 4; M32(esp) = 0x486CBDu; SPILL(); f_43D780(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD24u));
    esp -= 4; M32(esp) = 0x486CCCu; SPILL(); f_43D780(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC90u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0xFFFFEC90u)) = (uint32_t)(eax);
    esi = (uint32_t)((uint32_t)(eax + 0x8u));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_486D09;
    goto L_486CE2;
L_486CE2:
    { uint32_t v_ = TL32((uint32_t)(edi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x486CECu; SPILL(); f_426060(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_486CF9;
    goto L_486CF4;
L_486CF4:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_486D00;
L_486CF9:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_486D00;
    goto L_486CFE;
L_486CFE:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_486D00:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x486D09u; SPILL(); f_426220(c); RELOAD();
L_486D09:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC8Cu)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC84u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEC90u)));
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x4u)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x11A0u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486D3Au; SPILL(); f_4609C0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x11A0u)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3940u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x28u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486D4Fu; SPILL(); f_43B960(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3940u)));
    esp -= 4; M32(esp) = 0x486D5Au; SPILL(); f_43C560(c); RELOAD();
    goto L_486DAD;
L_486D5C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    ecx = (uint32_t)(sub32(ecx, (uint32_t)0x1090u, &f));
    esp -= 4; M32(esp) = 0x486D6Au; SPILL(); f_4833E0(c); RELOAD();
    TS32((uint32_t)(ebx + 0x3Cu), (uint32_t)(add32(TL32((uint32_t)(ebx + 0x3Cu)), (uint32_t)0xFFFFEF70u, &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    TS32((uint32_t)(ebx + 0x11A0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3940u)));
    (void)sub32(TL32((uint32_t)(eax + 0x4u)), (uint32_t)0x4u, &f);
    if (!f.zf) goto L_486DAD;
    goto L_486D86;
L_486D86:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x7ACu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_486DAD;
    goto L_486D95;
L_486D95:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x486D9Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_486DAD;
    goto L_486DA1;
L_486DA1:
    { uint32_t v_ = 0x3EDu; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x486DADu; SPILL(); f_4B3B20(c); RELOAD();
L_486DAD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0x18u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486DC5;
    goto L_486DBA;
L_486DBA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486DC2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486DC5:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x486DDDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 28; SPILL(); return;
}

void f_486DF0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_486DF0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59525Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x11F0u);
    esp -= 4; M32(esp) = 0x486E0Bu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFEE8Cu)) = (uint32_t)(ecx);
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    M8((uint32_t)(ebp + 0xFFFFEE8Bu)) = (uint8_t)((f.sf == f.of));
    M32((uint32_t)(ebp + 0xFFFFEE6Cu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486E57;
    goto L_486E46;
L_486E46:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486E57;
    goto L_486E4D;
L_486E4D:
    (void)sub16(TL16((uint32_t)(eax)), (uint16_t)0x5u, &f);
    if (!f.zf) goto L_486E57;
    goto L_486E53;
L_486E53:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_486E59;
L_486E57:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_486E59:
    ebx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    M8((uint32_t)(ebp + 0xFFFFEE93u)) = (uint8_t)(((uint8_t)edx));
    M32((uint32_t)(ebp + 0xFFFFEE60u)) = (uint32_t)(ebx);
    edi = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)sub32(edi, ebx, &f);
    if (f.zf) goto L_4872C6;
    goto L_486E72;
L_486E72:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_486F21;
    goto L_486E7D;
L_486E7D:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4872BC;
    goto L_486E85;
L_486E85:
    (void)sub32(TL32((uint32_t)(ecx + 0x3940u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4872BC;
    goto L_486E92;
L_486E92:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_486EA2;
    goto L_486E9D;
L_486E9D:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_486EA9;
L_486EA2:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_486EA9;
    goto L_486EA7;
L_486EA7:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_486EA9:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEE44u));
    esp -= 4; M32(esp) = 0x486EB5u; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x3940u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    (void)sub32(TL32((uint32_t)(ecx + 0x28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_486EEF;
    goto L_486ED5;
L_486ED5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE44u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486EE4u; SPILL(); f_43EE50(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFEE92u)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_486EF6;
    goto L_486EEF;
L_486EEF:
    M8((uint32_t)(ebp + 0xFFFFEE92u)) = (uint8_t)((uint8_t)0x0u);
L_486EF6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEE50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486F14;
    goto L_486F06;
L_486F06:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEE44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486F11u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486F14:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFEE92u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4872B0;
    goto L_486F21;
L_486F21:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE04u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x10u));
    esp -= 4; M32(esp) = 0x486F30u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | TL32((uint32_t)(eax + 0x1Cu))), &f));
    if (f.zf) goto L_486F43;
    goto L_486F3F;
L_486F3F:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_486F4A;
L_486F43:
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
L_486F4A:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    M8((uint32_t)(ebp + 0xFFFFEE92u)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEE10u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_486F79;
    goto L_486F65;
L_486F65:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEE04u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x486F70u; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFEE92u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_486F79:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4872B0;
    goto L_486F81;
L_486F81:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x34u))), &f));
    if (!f.zf) goto L_486FB9;
    goto L_486F89;
L_486F89:
    (void)sub32(TL32((uint32_t)(edi + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_486FB9;
    goto L_486F94;
L_486F94:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFEE7Cu)) = c->xmm[0].q[0];
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE80u)));
    M32((uint32_t)(ebp + 0xFFFFEE74u)) = (uint32_t)(ecx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE7Cu)));
    M32((uint32_t)(ebp + 0xFFFFEE78u)) = (uint32_t)(ecx);
    goto L_486FE9;
L_486FB9:
    edx = (uint32_t)(TL32((uint32_t)(edi + 0x2Cu)));
    M32((uint32_t)(ebp + 0xFFFFEE78u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_486FD7;
    goto L_486FC7;
L_486FC7:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    M32((uint32_t)(ebp + 0xFFFFEE74u)) = (uint32_t)(ecx);
    goto L_486FE9;
L_486FD7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFEE78u)) = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x34u)));
    M32((uint32_t)(ebp + 0xFFFFEE74u)) = (uint32_t)(eax);
L_486FE9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x38u, &f));
    M32((uint32_t)(ebp + 0xFFFFEE70u)) = (uint32_t)(eax);
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)sub32(esi, eax, &f);
    if (f.zf) goto L_48705D;
    goto L_487001;
L_487001:
    ecx = (uint32_t)((uint32_t)(esi + 0x1Cu));
L_487004:
    edx = (uint32_t)(TL32((uint32_t)(ecx)));
    M32((uint32_t)(ebp + 0xFFFFEE80u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48701B;
    goto L_487011;
L_487011:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    goto L_487027;
L_48701B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    M32((uint32_t)(ebp + 0xFFFFEE80u)) = (uint32_t)(edx);
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
L_487027:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE78u)));
    (void)sub32(ebx, M32((uint32_t)(ebp + 0xFFFFEE80u)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE60u)));
    if (!f.zf) goto L_487043;
    goto L_48703B;
L_48703B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEE74u)), edx, &f);
    if (f.zf) goto L_487055;
    goto L_487043;
L_487043:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x1090u, &f));
    (void)sub32(esi, eax, &f);
    if (!f.zf) goto L_487004;
    goto L_487053;
L_487053:
    goto L_48705D;
L_487055:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_4870F9;
    goto L_48705D;
L_48705D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE70u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax)), &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE70u)));
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    esi = (uint32_t)(edx);
    esi = (uint32_t)(shr32(esi, (uint8_t)0x1Fu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    esi = (uint32_t)(add32(esi, edx, &f));
    ecx = (uint32_t)(sub32(ecx, TL32((uint32_t)(eax)), &f));
    eax = (uint32_t)((uint32_t)0x3DD38FF1u);
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = r_ != (int32_t)r_; }
    edx = (uint32_t)(sar32(edx, (uint8_t)0xAu, &f));
    eax = (uint32_t)(edx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1Fu, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    (void)sub32(esi, eax, &f);
    if (!f.cf) goto L_4872C6;
    goto L_48709D;
L_48709D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEE94u));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4870B5u; SPILL(); f_4881D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE70u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE68u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4870D0u; SPILL(); f_4918D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEE94u));
    esp -= 4; M32(esp) = 0x4870E2u; SPILL(); f_4833E0(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE68u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x3Cu)));
    TS32((uint32_t)(ecx + 0x11A0u), (uint32_t)(eax));
    goto L_4870FF;
L_4870F9:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
L_4870FF:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFEE93u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4871AF;
    goto L_48710D;
L_48710D:
    (void)sub32(TL32((uint32_t)(ecx + 0x3940u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4871AF;
    goto L_48711A;
L_48711A:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48712A;
    goto L_487125;
L_487125:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_487131;
L_48712A:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_487131;
    goto L_48712F;
L_48712F:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_487131:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEE2Cu));
    esp -= 4; M32(esp) = 0x48713Du; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x5u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3940u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    (void)sub32(TL32((uint32_t)(ecx + 0x28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_487177;
    goto L_48715D;
L_48715D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE2Cu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48716Cu; SPILL(); f_43EE50(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFEE92u)) = (uint8_t)((uint8_t)0x1u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48717E;
    goto L_487177;
L_487177:
    M8((uint32_t)(ebp + 0xFFFFEE92u)) = (uint8_t)((uint8_t)0x0u);
L_48717E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEE38u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48719C;
    goto L_48718E;
L_48718E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEE2Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487199u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48719C:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFEE92u)), (uint8_t)0x0u, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFEE93u)));
    if (f.zf) goto L_4872B6;
    goto L_4871AF;
L_4871AF:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4872B6;
    goto L_4871B8;
L_4871B8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFEE8Bu)), (uint8_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if (f.zf) goto L_4871D3;
    goto L_4871C4;
L_4871C4:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_4871D3;
    goto L_4871C8;
L_4871C8:
    M32((uint32_t)(ebp + 0xFFFFEE6Cu)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFEE6Cu)), &f));
    goto L_4872B6;
L_4871D3:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x4Cu)));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(ecx, TL32((uint32_t)(edi + 0x54u)), &f);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x44u));
    if ((f.sf == f.of)) goto L_4871E7;
    goto L_4871E2;
L_4871E2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4871EE;
L_4871E7:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4871EE;
    goto L_4871EC;
L_4871EC:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4871EE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4871FCu; SPILL(); f_4882C0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4872B0;
    goto L_487204;
L_487204:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x40u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_487235;
    goto L_48720E;
L_48720E:
    (void)sub8(((uint8_t)edx), (uint8_t)0xFFu, &f);
    ecx = (uint32_t)(((uint8_t)edx));
    edx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.zf) { ecx = (uint32_t)(edx); }
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xD8u)), &f);
    if (f.zf) goto L_487235;
    goto L_487224;
L_487224:
    TS8((uint32_t)(esi + 0x5Cu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0x5Cu)) | (uint8_t)0x4u), &f)));
    TS8((uint32_t)(esi + 0xECu), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + 0xECu)) | (uint8_t)0x4u), &f)));
    TS32((uint32_t)(esi + 0xD8u), (uint32_t)(ecx));
L_487235:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4872B0;
    goto L_487241;
L_487241:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFEE80u)) = (uint32_t)((uint32_t)0x0u);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_487281;
    goto L_487252;
L_487252:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x487257u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_487276;
    goto L_48725B;
L_48725B:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x487268u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x1Cu)); esp -= 4; M32(esp) = 0x48726Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    goto L_487283;
L_487276:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE80u)));
    eax = (uint32_t)((uint32_t)(edi + 0x10u));
    goto L_487283;
L_487281:
    ecx = (uint32_t)(logic32(0, &f));
L_487283:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4872B0;
    goto L_487289;
L_487289:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0xC0u)));
    esp -= 4; M32(esp) = 0x487294u; SPILL(); f_48E890(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFEE93u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4872BC;
    goto L_4872A4;
L_4872A4:
    TS32((uint32_t)(esi + 0xE8u), (uint32_t)((uint32_t)0x4B4u));
    goto L_4872BC;
L_4872B0:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFEE93u)));
L_4872B6:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
L_4872BC:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(edi, ebx, &f);
    if (!f.zf) goto L_486E72;
    goto L_4872C6;
L_4872C6:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFEE24u), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFEE34u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    TS32((uint32_t)(ebx + 0x11A0u), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    M32((uint32_t)(ebp + 0xFFFFEE38u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    M64((uint32_t)(ebp + 0xFFFFEE3Cu)) = c->xmm[0].q[0];
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x8u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE24u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x487319u; SPILL(); f_483B70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEE30u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_487337;
    goto L_487329;
L_487329:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEE24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487334u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_487337:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x487340u; SPILL(); f_484740(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x38u)));
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x3Cu)), &f);
    if (f.zf) goto L_487555;
    goto L_48734C;
L_48734C:
    edi = (uint32_t)((uint32_t)(esi + 0x30u));
    M32((uint32_t)(ebp + 0xFFFFEE80u)) = (uint32_t)(edi);
L_487360:
    (void)sub32(TL32((uint32_t)(ebx + 0x3940u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48744B;
    goto L_48736D;
L_48736D:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48737A;
    goto L_487373;
L_487373:
    ebx = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_487391;
L_48737A:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x8u)), &f);
    if ((f.sf == f.of)) goto L_487384;
    goto L_48737F;
L_48737F:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFFCu)));
    goto L_487391;
L_487384:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x4u)), &f);
    if ((f.sf == f.of)) goto L_48738E;
    goto L_487389;
L_487389:
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF8u)));
    goto L_487391;
L_48738E:
    ebx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
L_487391:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE44u));
    M32((uint32_t)(ebp + 0xFFFFEE54u)) = (uint32_t)((uint32_t)0x0u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFEE44u), &c->xmm[0], 16);
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_4873E6;
    goto L_4873AF;
L_4873AF:
    edi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_4873C7;
    goto L_4873B5;
L_4873B5:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_4873C7;
    goto L_4873BA;
L_4873BA:
L_4873C0:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub8(TL8((uint32_t)(ebx + edi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4873C0;
    goto L_4873C7;
L_4873C7:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEE44u));
    esp -= 4; M32(esp) = 0x4873D3u; SPILL(); f_426060(c); RELOAD();
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEE44u));
    esp -= 4; M32(esp) = 0x4873E0u; SPILL(); f_426220(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE80u)));
L_4873E6:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xAu);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x3940u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xBu);
    (void)sub32(TL32((uint32_t)(ecx + 0x28u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48741D;
    goto L_487406;
L_487406:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE44u));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487415u; SPILL(); f_43EE50(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48741D;
    goto L_487419;
L_487419:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48741F;
L_48741D:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48741F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEE50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48743D;
    goto L_48742F;
L_48742F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEE44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48743Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48743D:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE8Cu)));
    if (!f.zf) goto L_48753A;
    goto L_48744B;
L_48744B:
    ecx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x11A8u));
L_487453:
    (void)sub32(TL32((uint32_t)(eax)), esi, &f);
    if (f.zf) goto L_48753A;
    goto L_48745B;
L_48745B:
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    (void)sub32(ecx, (uint32_t)0x49u, &f);
    if (f.cf) goto L_487453;
    goto L_487464;
L_487464:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48753A;
    goto L_48746D;
L_48746D:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFECu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48747E;
    goto L_487475;
L_487475:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_487484;
L_48747E:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xFFFFFFF4u)));
L_487484:
    M32((uint32_t)(ebp + 0xFFFFEE60u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE5Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEE68u));
    M32((uint32_t)(ebp + 0xFFFFEE5Cu)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x4874A6u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFEE68u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (f.zf) goto L_4874B6;
    goto L_4874B1;
L_4874B1:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    goto L_4874B8;
L_4874B6:
    eax = (uint32_t)(logic32(0, &f));
L_4874B8:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4874BF;
    goto L_4874BC;
L_4874BC:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_4874BF:
    ecx = (uint32_t)((uint32_t)(edi + 0x30u));
    esp -= 4; M32(esp) = 0x4874C7u; SPILL(); f_493BA0(c); RELOAD();
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF24u));
    esp -= 4; M32(esp) = 0x4874D2u; SPILL(); f_435690(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xCu);
    ecx = (uint32_t)((uint32_t)(edi + 0xFFFFFFF8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4874E2u; SPILL(); f_487590(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xEu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF5Cu));
    { uint32_t v_ = 0x493510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4874FEu; SPILL(); f_565DF3(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xDu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_487519;
    goto L_48750B;
L_48750B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487516u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_487519:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF30u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_487537;
    goto L_487529;
L_487529:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487534u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_487537:
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
L_48753A:
    esi = (uint32_t)(add32(esi, (uint32_t)0x1090u, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x1090u, &f));
    M32((uint32_t)(ebp + 0xFFFFEE80u)) = (uint32_t)(edi);
    (void)sub32(esi, TL32((uint32_t)(ebx + 0x3Cu)), &f);
    if (!f.zf) goto L_487360;
    goto L_487555;
L_487555:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFEE8Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48756B;
    goto L_48755E;
L_48755E:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFEE6Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48756B;
    goto L_487567;
L_487567:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_48756D;
L_48756B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_48756D:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x487585u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_487590(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_487590:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edx = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(edx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(edx, ebx, &f);
    if (f.zf) goto L_4875EC;
    goto L_4875A3;
L_4875A3:
    (void)sub32(TL32((uint32_t)(edx + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4875B6;
    goto L_4875A9;
L_4875A9:
    { uint32_t v_ = TL32((uint32_t)(edx)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4875B0u; SPILL(); f_4F6DF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4875B6:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    TS32((uint32_t)(edx), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(edx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(edx + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_4875DF;
    goto L_4875CE;
L_4875CE:
    (void)sub32(eax, TL32((uint32_t)(ebx + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_4875DF;
    goto L_4875D3;
L_4875D3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x4875DCu; SPILL(); f_426220(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_4875DF:
    TS32((uint32_t)(ebx), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)((uint32_t)0x0u));
L_4875EC:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x18u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x20u));
    edi = (uint32_t)((uint32_t)(edx + 0x20u));
    TS32((uint32_t)(edx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    TS32((uint32_t)(edx + 0x1Cu), (uint32_t)(eax));
    (void)sub32(edi, esi, &f);
    if (f.zf) goto L_487648;
    goto L_487602;
L_487602:
    (void)sub32(TL32((uint32_t)(edi + 0xCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_487612;
    goto L_487608;
L_487608:
    { uint32_t v_ = TL32((uint32_t)(edi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48760Fu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_487612:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    TS32((uint32_t)(edi), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCu)));
    TS32((uint32_t)(edi + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    TS32((uint32_t)(edi + 0x8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf != f.of)) goto L_487638;
    goto L_48762A;
L_48762A:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf != f.of)) goto L_487638;
    goto L_48762F;
L_48762F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x487638u; SPILL(); f_426220(c); RELOAD();
L_487638:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
L_487648:
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x34u)));
    esi = (uint32_t)((uint32_t)(ebx + 0x38u));
    TS8((uint32_t)(edx + 0x34u), (uint8_t)(((uint8_t)eax)));
    edi = (uint32_t)((uint32_t)(edx + 0x38u));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x35u)));
    ecx = (uint32_t)((uint32_t)0x19u);
    TS8((uint32_t)(edx + 0x35u), (uint8_t)(((uint8_t)eax)));
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    edi = (uint32_t)(ebx);
    ecx = (uint32_t)((uint32_t)(edx + 0x9Cu));
    edi = (uint32_t)(sub32(edi, edx, &f));
    esi = (uint32_t)((uint32_t)0x10u);
L_487672:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + ecx)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x1u));
    TS8((uint32_t)(ecx + 0xFFFFFFFFu), (uint8_t)(((uint8_t)eax)));
    esi = (uint32_t)(sub32(esi, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_487672;
    goto L_487680;
L_487680:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xACu)));
    TS32((uint32_t)(edx + 0xACu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB0u)));
    TS32((uint32_t)(edx + 0xB0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xB8u)));
    TS32((uint32_t)(edx + 0xB8u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xBCu)));
    TS32((uint32_t)(edx + 0xBCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xC0u)));
    TS32((uint32_t)(edx + 0xC0u), (uint32_t)(eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xC4u)));
    TS8((uint32_t)(edx + 0xC4u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0xC5u)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS8((uint32_t)(edx + 0xC5u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)(edx);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4876F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4876F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5952A8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x70u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48773F;
    goto L_487729;
L_487729:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48773F:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_487809;
    goto L_487749;
L_487749:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_487764;
    goto L_487755;
L_487755:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48775Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_487806;
    goto L_487764;
L_487764:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_487809;
    goto L_487774;
L_487774:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x10u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4877F9;
    goto L_48777B;
L_48777B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    esp -= 4; M32(esp) = 0x487787u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487797u; SPILL(); f_48C040(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF90u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4877B5;
    goto L_4877A7;
L_4877A7:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF84u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4877AFu; SPILL(); f_4F6DF0(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4877B5:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4877EC;
    goto L_4877B9;
L_4877B9:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    ecx = (uint32_t)((uint32_t)(esi + 0x10u));
    eax = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4877CAu; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(ecx + 0x12D0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x4877E6u; SPILL(); f_45DE00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if ((f.zf || f.sf != f.of)) goto L_4877F9;
    goto L_4877EA;
L_4877EA:
    goto L_4877F5;
L_4877EC:
    (void)sub32(TL32((uint32_t)(esi + 0xC8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4877F9;
    goto L_4877F5;
L_4877F5:
    TS8((uint32_t)(esi + 0x10u), (uint8_t)((uint8_t)0x0u));
L_4877F9:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(esi, edi, &f);
    if (!f.zf) goto L_487774;
    goto L_487803;
L_487803:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_487806:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_487809:
    edi = (uint32_t)((uint32_t)(ebx + 0x1A0u));
    edx = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
L_487820:
    (void)sub32(edx, (uint32_t)0x21u, &f);
    if (!f.cf) goto L_487836;
    goto L_487825;
L_487825:
    (void)sub8(TL8((uint32_t)(ebx + 0x1u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_487A7D;
    goto L_48782F;
L_48782F:
    esi = (uint32_t)(TL32((uint32_t)(edi)));
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_48783B;
L_487836:
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
L_48783B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edx + ebx + 0x3E0u)));
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    M8((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    if (!f.zf) goto L_487859;
    goto L_487851;
L_487851:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_487A7A;
    goto L_487859;
L_487859:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x1800000u), &f));
    M64((uint32_t)(ebp + 0xFFFFFFC4u)) = c->xmm[0].q[0];
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_487896;
    goto L_48787C;
L_48787C:
    (void)sub32(eax, (uint32_t)0x1800000u, &f);
    if (!f.zf) goto L_487896;
    goto L_487883;
L_487883:
    eax = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFFB8u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)((uint32_t)0x1u);
    goto L_4878A2;
L_487896:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC8u)));
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFC4u)));
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(eax);
L_4878A2:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_4879D0;
    goto L_4878AF;
L_4878AF:
L_4878B0:
    edx = (uint32_t)(esi);
    edx = (uint32_t)(logic32((uint32_t)(edx | edi), &f));
    if (f.zf) goto L_4879CD;
    goto L_4878BA;
L_4878BA:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(edi);
    if (f.zf) goto L_487968;
    goto L_4878CA;
L_4878CA:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(eax + 0x34u))), &f));
    if (!f.zf) goto L_4878ED;
    goto L_4878D2;
L_4878D2:
    (void)sub32(TL32((uint32_t)(eax + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_4878ED;
    goto L_4878DD;
L_4878DD:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_487905;
L_4878ED:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4878FF;
    goto L_4878F5;
L_4878F5:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    goto L_487905;
L_4878FF:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
L_487905:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), esi, &f);
    if (!f.zf) goto L_48790E;
    goto L_48790A;
L_48790A:
    (void)sub32(edi, edx, &f);
    if (f.zf) goto L_487968;
    goto L_48790E;
L_48790E:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(eax + 0x34u))), &f));
    if (!f.zf) goto L_487931;
    goto L_487916;
L_487916:
    (void)sub32(TL32((uint32_t)(eax + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_487931;
    goto L_487921;
L_487921:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_487949;
L_487931:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_487943;
    goto L_487939;
L_487939:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    goto L_487949;
L_487943:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
L_487949:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), esi, &f);
    if (!f.zf) goto L_487968;
    goto L_48794E;
L_48794E:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    (void)sub32(esi, edx, &f);
    if (!f.zf) goto L_487968;
    goto L_487955;
L_487955:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(esi);
    TS32((uint32_t)(eax + 0xD0u), (uint32_t)((uint32_t)0x1u));
L_487968:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | TL32((uint32_t)(eax + 0x34u))), &f));
    if (!f.zf) goto L_48798B;
    goto L_487970;
L_487970:
    (void)sub32(TL32((uint32_t)(eax + 0x2Cu)), (uint32_t)0xFFFFFFFFu, &f);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (!f.zf) goto L_48798B;
    goto L_48797B;
L_48797B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFACu)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFB0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    goto L_4879A3;
L_48798B:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48799D;
    goto L_487993;
L_487993:
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0xBE400000u), &f));
    goto L_4879A3;
L_48799D:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x30u)));
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x34u)));
L_4879A3:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), esi, &f);
    if (!f.zf) goto L_4879C0;
    goto L_4879A8;
L_4879A8:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), edx, &f);
    if (!f.zf) goto L_4879C0;
    goto L_4879AD;
L_4879AD:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_487A1E;
    goto L_4879B1;
L_4879B1:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCCu)));
    (void)sub8(((uint8_t)edx), (uint8_t)0xFFu, &f);
    if (f.zf) goto L_487A1E;
    goto L_4879BC;
L_4879BC:
    (void)sub8(((uint8_t)edx), ((uint8_t)ebx), &f);
    if (f.zf) goto L_487A1E;
    goto L_4879C0;
L_4879C0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_4878B0;
    goto L_4879CD;
L_4879CD:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_4879D0:
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub8(TL8((uint32_t)(eax + 0xCDu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_487A51;
    goto L_4879E1;
L_4879E1:
    (void)sub8(TL8((uint32_t)(ecx + 0x3964u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_487A51;
    goto L_4879EA;
L_4879EA:
    eax = (uint32_t)(esi);
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (f.zf) goto L_487729;
    goto L_4879F4;
L_4879F4:
    eax = (uint32_t)(edi);
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xBE400000u), &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_487A44;
    goto L_487A08;
L_487A08:
    (void)sub32(eax, (uint32_t)0xBE400000u, &f);
    if (!f.zf) goto L_487A44;
    goto L_487A0F;
L_487A0F:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_487729;
    goto L_487A17;
L_487A17:
    { uint32_t v_ = 0x4B3u; esp -= 4; M32(esp) = v_; }
    goto L_487A5A;
L_487A1E:
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_487A28;
    goto L_487A24;
L_487A24:
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x1u));
L_487A28:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC0u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFA4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(eax + 0x38u));
    esp -= 4; M32(esp) = 0x487A42u; SPILL(); f_42B030(c); RELOAD();
    goto L_487A77;
L_487A44:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFBCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487A4Fu; SPILL(); f_489500(c); RELOAD();
    goto L_487A6F;
L_487A51:
    (void)logic8((uint8_t)(((uint8_t)ebx) & ((uint8_t)ebx)), &f);
    if (f.zf) goto L_487A7A;
    goto L_487A55;
L_487A55:
    { uint32_t v_ = 0x4B2u; esp -= 4; M32(esp) = v_; }
L_487A5A:
    (void)sub8(((uint8_t)ebx), (uint8_t)0xFFu, &f);
    eax = (uint32_t)(((uint8_t)ebx));
    ebx = (uint32_t)((uint32_t)0xFFFFFFFFu);
    if (f.zf) { eax = (uint32_t)(ebx); }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487A6Fu; SPILL(); f_489820(c); RELOAD();
L_487A6F:
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_487729;
    goto L_487A77;
L_487A77:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_487A7A:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_487A7D:
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x8u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(add32(M32((uint32_t)(ebp + 0xFFFFFFD4u)), (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_487A9C;
    goto L_487A8E;
L_487A8E:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    goto L_487820;
L_487A9C:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_487AAE;
    goto L_487AA6;
L_487AA6:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    goto L_487AB0;
L_487AAE:
    edx = (uint32_t)(logic32(0, &f));
L_487AB0:
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_487AC6;
    goto L_487AB4;
L_487AB4:
    eax = (uint32_t)(TL32((uint32_t)(edx)));
    ecx = (uint32_t)(edx);
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x487ABBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_487B25;
    goto L_487AC0;
L_487AC0:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
L_487AC6:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_487B1B;
    goto L_487ACA;
L_487ACA:
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x115u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x814u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487AE4u; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_487B1B;
    goto L_487AED;
L_487AED:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x116u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ecx + 0x814u));
    esp -= 4; M32(esp) = 0x487B0Du; SPILL(); f_43F0B0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFACu)));
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0x0u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_487B25;
    goto L_487B1B;
L_487B1B:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487B25u; SPILL(); f_486DF0(c); RELOAD();
L_487B25:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_487B40(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_487B40:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    if (f.zf) goto L_487D4D;
    goto L_487B5C;
L_487B5C:
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    edx = (uint32_t)((uint32_t)(ebx + 0x18u));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(edx);
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    (void)sub32(eax, ecx, &f);
    if (f.zf) goto L_487B93;
    goto L_487B6F;
L_487B6F:
L_487B70:
    (void)sub32(TL32((uint32_t)(eax + 0xC8u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_487B8D;
    goto L_487B79;
L_487B79:
    (void)sub32(TL32((uint32_t)(eax + 0x3Cu)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_487B8D;
    goto L_487B7F;
L_487B7F:
    (void)sub8(TL8((uint32_t)(eax + 0x10u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_487B8D;
    goto L_487B85;
L_487B85:
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
L_487B8D:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(eax, ecx, &f);
    if (!f.zf) goto L_487B70;
    goto L_487B93;
L_487B93:
    esi = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)((uint32_t)(ebx + 0x11ACu));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_487BA4:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_487C4D;
    goto L_487BAE;
L_487BAE:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_487BBF;
    goto L_487BB6;
L_487BB6:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_487BC5;
L_487BBF:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
L_487BC5:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edx);
    esp -= 4; M32(esp) = 0x487BDAu; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (f.zf) goto L_487BE7;
    goto L_487BE2;
L_487BE2:
    ebx = (uint32_t)((uint32_t)(eax + 0x10u));
    goto L_487BE9;
L_487BE7:
    ebx = (uint32_t)(logic32(0, &f));
L_487BE9:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_487C47;
    goto L_487BED;
L_487BED:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487C05u; SPILL(); f_492790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (f.zf) goto L_487C40;
    goto L_487C0D;
L_487C0D:
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    if (f.zf) goto L_487C40;
    goto L_487C19;
L_487C19:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    esp -= 4; M32(esp) = 0x487C29u; SPILL(); f_492790(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_487C40;
    goto L_487C33;
L_487C33:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x28u));
    esp -= 4; M32(esp) = 0x487C40u; SPILL(); f_426B10(c); RELOAD();
L_487C40:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS8((uint32_t)(ebx + 0x30u), (uint8_t)((uint8_t)0x0u));
L_487C47:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_487C4D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0x21u, &f);
    if (f.cf) goto L_487BA4;
    goto L_487C63;
L_487C63:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_487D4D;
    goto L_487C6D;
L_487C6D:
    eax = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_487C85;
    goto L_487C76;
L_487C76:
    edi = (uint32_t)(TL32((uint32_t)(eax + 0x190u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_487C85;
    goto L_487C80;
L_487C80:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x70u)));
    goto L_487C87;
L_487C85:
    edi = (uint32_t)(logic32(0, &f));
L_487C87:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x5Cu)));
    esi = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_487CB3;
    goto L_487C94;
L_487C94:
    eax = (uint32_t)((uint32_t)0x12Cu);
L_487CA0:
    (void)sub16(((uint16_t)eax), TL16((uint32_t)(esi + 0xB2u)), &f);
    if (f.zf) goto L_487CB5;
    goto L_487CA9;
L_487CA9:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_487CA0;
    goto L_487CB3;
L_487CB3:
    esi = (uint32_t)(logic32(0, &f));
L_487CB5:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC8u));
    M8((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFCCu)) = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)((uint32_t)0x8u);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFB8u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)((uint32_t)0x80000000u);
    M8((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint8_t)((uint8_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x0u);
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x2F2Cu)));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = 0x5C80CCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487D03u; SPILL(); f_4FD7A0(c); RELOAD();
    { uint32_t v_ = 0x5C80CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x487D13u; SPILL(); f_4FD700(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (!f.zf) goto L_487D2D;
    goto L_487D1B;
L_487D1B:
    { uint32_t v_ = 0x5C80CCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFE0u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x487D2Au; SPILL(); f_4FD670(c); RELOAD();
    ecx = (uint32_t)(((uint16_t)eax));
L_487D2D:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_487D4D;
    goto L_487D31;
L_487D31:
    (void)logic16((uint16_t)(((uint16_t)ecx) & ((uint16_t)ecx)), &f);
    if (f.zf) goto L_487D4D;
    goto L_487D36;
L_487D36:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFu));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    { uint32_t t_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = 0x487D4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_487D4D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_487E55;
    goto L_487D58;
L_487D58:
    eax = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(dec32(eax, &f));
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (f.cf) goto L_487D6C;
    goto L_487D61;
L_487D61:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_487D6C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    edi = (uint32_t)((uint32_t)(eax + eax*4));
    esi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(add32(edi, edi, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    eax = (uint32_t)((uint32_t)(ebx + 0x122Cu));
    eax = (uint32_t)((uint32_t)(eax + edi*4));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_487D90:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_487E3F;
    goto L_487D9A;
L_487D9A:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_487DAB;
    goto L_487DA2;
L_487DA2:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_487DB1;
L_487DAB:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x24u)));
L_487DB1:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x487DC7u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x1Cu)), &f);
    if (f.zf) goto L_487DD4;
    goto L_487DCF;
L_487DCF:
    ebx = (uint32_t)((uint32_t)(eax + 0x10u));
    goto L_487DD6;
L_487DD4:
    ebx = (uint32_t)(logic32(0, &f));
L_487DD6:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_487E3C;
    goto L_487DDA;
L_487DDA:
    eax = (uint32_t)((uint32_t)(esi + 0x21u));
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    eax = (uint32_t)(add32(eax, edi, &f));
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487DF7u; SPILL(); f_492790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (f.zf) goto L_487E32;
    goto L_487DFF;
L_487DFF:
    (void)sub32(TL32((uint32_t)(ebx + 0x2Cu)), (uint32_t)0x0u, &f);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xCu)) = (uint32_t)(eax);
    if (f.zf) goto L_487E32;
    goto L_487E0B;
L_487E0B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x487E1Bu; SPILL(); f_492790(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_487E32;
    goto L_487E25;
L_487E25:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x28u));
    esp -= 4; M32(esp) = 0x487E32u; SPILL(); f_426B10(c); RELOAD();
L_487E32:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    TS8((uint32_t)(ebx + 0x30u), (uint8_t)((uint8_t)0x0u));
L_487E3C:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
L_487E3F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    esi = (uint32_t)(inc32(esi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    (void)sub32(esi, (uint32_t)0xAu, &f);
    if (f.cf) goto L_487D90;
    goto L_487E55;
L_487E55:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp -= 4; M32(esp) = 0x487E5Du; SPILL(); f_485610(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_487E70(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_487E70:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(esi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_487E94;
    goto L_487E89;
L_487E89:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_487E94:
    edi = (uint32_t)((uint32_t)(esi + 0x122Cu));
    ebx = (uint32_t)((uint32_t)0x21u);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
L_487EA2:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edi);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_488045;
    goto L_487EAF;
L_487EAF:
    (void)sub8(TL8((uint32_t)(edi)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_488084;
    goto L_487EB8;
L_487EB8:
    ecx = (uint32_t)(logic32(0, &f));
L_487EC0:
    (void)sub32(ebx, TL32((uint32_t)(eax + ecx*4)), &f);
    if (f.zf) goto L_48800A;
    goto L_487EC9;
L_487EC9:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_487EC0;
    goto L_487ECF;
L_487ECF:
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_488084;
    goto L_487ED7;
L_487ED7:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_487EE8;
    goto L_487EDF;
L_487EDF:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_487EEE;
L_487EE8:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
L_487EEE:
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFECu));
    M32((uint32_t)(ebp + 0xFFFFFFD0u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x487F04u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_487F11;
    goto L_487F0C;
L_487F0C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x10u, &f));
    goto L_487F13;
L_487F11:
    eax = (uint32_t)(logic32(0, &f));
L_487F13:
    M32((uint32_t)(ebp + 0xFFFFFFF4u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_488084;
    goto L_487F1E;
L_487F1E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x2Cu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_487FE0;
    goto L_487F29;
L_487F29:
    (void)sub32(ecx, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_487F54;
    goto L_487F2E;
L_487F2E:
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x487F45u; SPILL(); f_492790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), esi, &f);
    if (!f.zf) goto L_487FDD;
    goto L_487F51;
L_487F51:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
L_487F54:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    edi = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
L_487F60:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE0u));
    eax = (uint32_t)(TL32((uint32_t)(eax + edi*4)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x487F79u; SPILL(); f_492790(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), ecx, &f);
    if (!f.zf) goto L_487F8F;
    goto L_487F87;
L_487F87:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_487F60;
    goto L_487F8D;
L_487F8D:
    goto L_487F93;
L_487F8F:
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_487F93:
    esi = (uint32_t)(TL32((uint32_t)(ecx)));
    edi = (uint32_t)((uint32_t)0x1u);
L_487FA0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(edi);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFDCu));
    esp -= 4; M32(esp) = 0x487FB3u; SPILL(); f_492790(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x28u)));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFDCu)), ecx, &f);
    if (!f.zf) goto L_48809B;
    goto L_487FC5;
L_487FC5:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x21u, &f);
    if (f.cf) goto L_487FA0;
    goto L_487FCB;
L_487FCB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (!f.zf) goto L_488084;
    goto L_487FD8;
L_487FD8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    goto L_487FE0;
L_487FDD:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
L_487FE0:
    ecx = (uint32_t)((uint32_t)(edi + 0x60u));
    esp -= 4; M32(esp) = 0x487FE8u; SPILL(); f_493BA0(c); RELOAD();
    eax = (uint32_t)((uint32_t)(esi + 0x1E94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0x1494u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x488005u; SPILL(); f_437370(c); RELOAD();
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    goto L_488084;
L_48800A:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_488084;
    goto L_488011;
L_488011:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488084;
    goto L_48801C;
L_48801C:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x24u))), &f));
    if (!f.zf) goto L_488033;
    goto L_488024;
L_488024:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_487E89;
    goto L_488033;
L_488033:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48803Bu; SPILL(); f_48E7E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_487E89;
    goto L_488043;
L_488043:
    goto L_488084;
L_488045:
    (void)sub32(ebx, (uint32_t)0x21u, &f);
    if (f.cf) goto L_488084;
    goto L_48804A;
L_48804A:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    esi = (uint32_t)(logic32(0, &f));
L_488050:
    (void)sub32(ebx, TL32((uint32_t)(eax + esi*4)), &f);
    if (!f.zf) goto L_48807C;
    goto L_488055;
L_488055:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_48807C;
    goto L_48805C;
L_48805C:
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(esi);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488079;
    goto L_488069;
L_488069:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x488071u; SPILL(); f_48E7E0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_487E89;
    goto L_488079;
L_488079:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
L_48807C:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, (uint32_t)0x4u, &f);
    if (f.cf) goto L_488050;
    goto L_488082;
L_488082:
    esi = (uint32_t)(edi);
L_488084:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ebx = (uint32_t)(inc32(ebx, &f));
    edi = (uint32_t)(add32(edi, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(edi);
    (void)sub32(ebx, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_4880A0;
    goto L_488093;
L_488093:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    goto L_487EA2;
L_48809B:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    goto L_488084;
L_4880A0:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_4880B0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4880B0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A60ECu)); esp -= 4; M32(esp) = 0x4880C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A615Cu)); esp -= 4; M32(esp) = 0x4880D1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)((uint32_t)(edi + 0x277Cu));
    esp -= 4; M32(esp) = 0x4880DCu; SPILL(); f_433090(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A615Cu)); esp -= 4; M32(esp) = 0x4880E6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x395Cu)));
    TS8((uint32_t)(edi + 0x3967u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_488107;
    goto L_4880F7;
L_4880F7:
    esp -= 4; M32(esp) = 0x4880FCu; SPILL(); f_479560(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x395Cu)));
    esp -= 4; M32(esp) = 0x488107u; SPILL(); f_479EF0(c); RELOAD();
L_488107:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_488110(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_488110:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595306u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(esi);
    eax = (uint32_t)((uint32_t)(esi + 0x8u));
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(eax + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(eax + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(esi + 0x28u));
    esp -= 4; M32(esp) = 0x488191u; SPILL(); f_435690(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(esi + 0xF0u));
    { uint32_t v_ = 0x493510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x493480u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4881AFu; SPILL(); f_565EDA(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(esi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_4881D0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4881D0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595376u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x34u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(edi);
    esi = (uint32_t)((uint32_t)(edi + 0x8u));
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(esi);
    TS32((uint32_t)(esi), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x4u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x10u), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    TS32((uint32_t)(esi + 0x14u), (uint32_t)((uint32_t)0xFFFFFFFFu));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)((uint32_t)0x0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x488252u; SPILL(); f_435690(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(edi + 0xF0u));
    { uint32_t v_ = 0x493510u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x493480u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x28u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x64u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488270u; SPILL(); f_565EDA(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488280u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48828Cu; SPILL(); f_440950(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4882A1;
    goto L_488296;
L_488296:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48829Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4882A1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)(edi);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_4882C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_4882C0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5953C0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_488317;
    goto L_4882F5;
L_4882F5:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x30u)));
    esi = (uint32_t)((uint32_t)(edi + 0x28u));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_488306;
    goto L_4882FF;
L_4882FF:
    esi = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_488317;
L_488306:
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_488310;
    goto L_48830B;
L_48830B:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_488317;
L_488310:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_488317;
    goto L_488315;
L_488315:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
L_488317:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x1u);
    if (!f.zf) goto L_48833A;
    goto L_488321;
L_488321:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_488332;
    goto L_488329;
L_488329:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_488348;
L_488332:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    goto L_488348;
L_48833A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFE4u)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_488348:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x488355u; SPILL(); f_435AB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48836E;
    goto L_488359;
L_488359:
    ecx = (uint32_t)((uint32_t)(edi + 0x60u));
    esp -= 4; M32(esp) = 0x488361u; SPILL(); f_493BA0(c); RELOAD();
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x48836Au; SPILL(); f_436CD0(c); RELOAD();
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
L_48836E:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    edx = (uint32_t)((uint32_t)(eax + 0x1494u));
    eax = (uint32_t)(add32(eax, (uint32_t)0x1E94u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(edi + 0xF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48838Du; SPILL(); f_437370(c); RELOAD();
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4883A9;
    goto L_488393;
L_488393:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_4883A9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    ebx = (uint32_t)((uint32_t)(edi + 0x8u));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ebx + 0x1Cu))), &f));
    if (!f.zf) goto L_4883BF;
    goto L_4883B4;
L_4883B4:
    (void)sub32(TL32((uint32_t)(ebx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4883C5;
    goto L_4883BF;
L_4883BF:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48843C;
    goto L_4883C5;
L_4883C5:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x4883CEu; SPILL(); f_45F9D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4883DDu; SPILL(); f_440950(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4883F5;
    goto L_4883EA;
L_4883EA:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4883F2u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4883F5:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0xE0u)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(edi + 0xE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_48843C;
    goto L_488407;
L_488407:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    esp -= 4; M32(esp) = 0x488412u; SPILL(); f_45F8F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x488424u; SPILL(); f_45BCA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48843C;
    goto L_488431;
L_488431:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488439u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48843C:
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x1u));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_488460(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_488460:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595463u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x2BCu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_4884AB;
    goto L_48849C;
L_48849C:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488717;
    goto L_4884AB;
L_4884AB:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD64u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4884B9u; SPILL(); f_45FAC0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_4884CD;
    goto L_4884C8;
L_4884C8:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_4884D4;
L_4884CD:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_4884D4;
    goto L_4884D2;
L_4884D2:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_4884D4:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    esp -= 4; M32(esp) = 0x4884DEu; SPILL(); f_431860(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD70u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4884F9;
    goto L_4884EB;
L_4884EB:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4884F6u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4884F9:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_488506;
    goto L_4884FF;
L_4884FF:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4886FD;
L_488506:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x488511u; SPILL(); f_435690(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_488523;
    goto L_48851B;
L_48851B:
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    goto L_48853A;
L_488523:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFD90u)) = c->xmm[0].q[0];
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD94u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD90u)));
L_48853A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_488547;
    goto L_488542;
L_488542:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_488551;
L_488547:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_488551:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x488561u; SPILL(); f_435AB0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_4885FC;
    goto L_488569;
L_488569:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_488735;
    goto L_488573;
L_488573:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    if ((f.sf == f.of)) goto L_488580;
    goto L_48857B;
L_48857B:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    goto L_48858A;
L_488580:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u))); }
L_48858A:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD78u));
    esp -= 4; M32(esp) = 0x488596u; SPILL(); f_426160(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x5u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD80u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4885ABu; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD80u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFD88u)), &f);
    if ((f.sf == f.of)) goto L_4885C1;
    goto L_4885B9;
L_4885B9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD7Cu)));
    goto L_4885D4;
L_4885C1:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFD84u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD78u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFD78u))); }
L_4885D4:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x4885E1u; SPILL(); f_426220(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD84u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4885FC;
    goto L_4885EE;
L_4885EE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD78u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4885F9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4885FC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD98u));
    esp -= 4; M32(esp) = 0x48860Eu; SPILL(); f_4607F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ebx = (uint32_t)((uint32_t)(edi + 0x28u));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_488638;
    goto L_48861F;
L_48861F:
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x488626u; SPILL(); f_426A90(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD94u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFDC0u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488638u; SPILL(); f_4623E0(c); RELOAD();
L_488638:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(edi + 0x30u)));
    M8((uint32_t)(ebp + 0xFFFFFDC8u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    M32((uint32_t)(ebp + 0xFFFFFE58u)) = (uint32_t)(eax);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD98u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48865Fu; SPILL(); f_484120(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD98u));
    esp -= 4; M32(esp) = 0x48866Eu; SPILL(); f_43D780(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x488676u; SPILL(); f_482AE0(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4886EC;
    goto L_48867C;
L_48867C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF88u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF8Cu))), &f));
    if (f.zf) goto L_4886EC;
    goto L_488684;
L_488684:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD38u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488692u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF8Cu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF88u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4886A8u; SPILL(); f_45F8F0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD44u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4886C3;
    goto L_4886B5;
L_4886B5:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD38u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4886C0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4886C3:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFD58u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4886D1u; SPILL(); f_482AE0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFD64u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4886EC;
    goto L_4886DE;
L_4886DE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFD58u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4886E9u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4886EC:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
L_4886EE:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFED0u));
    esp -= 4; M32(esp) = 0x4886FDu; SPILL(); f_483690(c); RELOAD();
L_4886FD:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA4u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_488715;
    goto L_48870A;
L_48870A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF98u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488712u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_488715:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_488717:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48872Fu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_488735:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_4886EE;
}

void f_488740(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_488740:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59557Bu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x1D0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)((uint32_t)0x0u);
    esi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M32((uint32_t)(ebp + 0xFFFFFE88u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFE8Cu)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x488794u; SPILL(); f_45FDD0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)((uint32_t)0x0u);
    (void)sub32(TL32((uint32_t)(ecx + 0x18u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_4887D4;
    goto L_4887AA;
L_4887AA:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4887D4;
    goto L_4887B1;
L_4887B1:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x4887B6u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4887D4;
    goto L_4887BA;
L_4887BA:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0x6Cu)); esp -= 4; M32(esp) = 0x4887C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(eax);
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    { uint32_t t_ = TL32((uint32_t)(edx + 0x1Cu)); esp -= 4; M32(esp) = 0x4887CEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFE70u)) = (uint32_t)(eax);
L_4887D4:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x1A0u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x11ACu));
    edi = (uint32_t)((uint32_t)0x1u);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(eax);
L_4887F1:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_488ADA;
    goto L_488801;
L_488801:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48880Cu; SPILL(); f_48D0F0(c); RELOAD();
    esi = (uint32_t)(eax);
    edx = (edx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_488930;
    goto L_488820;
L_488820:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488852;
    goto L_488824;
L_488824:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE44u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488832u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_488858;
    goto L_48884E;
L_48884E:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48885A;
L_488852:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
L_488858:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48885A:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_488893;
    goto L_488866;
L_488866:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_488893;
    goto L_48887F;
L_48887F:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48888Au; SPILL(); f_4F6DF0(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_488893:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8((uint8_t)(((uint8_t)ebx) ^ (uint8_t)0x1u), &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4888EB;
    goto L_48889A;
L_48889A:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4888A8u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x2u), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_4888EB;
    goto L_4888C4;
L_4888C4:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4888EB;
    goto L_4888CE;
L_4888CE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_488964;
    goto L_4888DD;
L_4888DD:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488972;
    goto L_4888EB;
L_4888EB:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(logic8(0, &f)) << 8);
L_4888ED:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_488920;
    goto L_4888F9;
L_4888F9:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_488920;
    goto L_488912;
L_488912:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48891Du; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_488920:
    eax = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)(ebx >> 8)) & ((uint8_t)(ebx >> 8))), &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    if (!f.zf) { edx = (uint32_t)(eax); }
L_488930:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488992;
    goto L_488934;
L_488934:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_488992;
    goto L_488938;
L_488938:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_488979;
    goto L_488940;
L_488940:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_488979;
    goto L_48894B;
L_48894B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    goto L_4889A9;
L_488964:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_4888EB;
    goto L_488969;
L_488969:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_4888EB;
    goto L_488972;
L_488972:
    ebx = (ebx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)((uint8_t)0x1u) << 8);
    goto L_4888ED;
L_488979:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48898A;
    goto L_488981;
L_488981:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_4889A9;
L_48898A:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    goto L_4889A9;
L_488992:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
L_4889A9:
    TS32((uint32_t)(ebx + 0xFFFFFE70u), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0xFFFFFE74u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4889C6;
    goto L_4889B9;
L_4889B9:
    (void)logic8((uint8_t)(((uint8_t)edx) & ((uint8_t)edx)), &f);
    if (f.zf) goto L_4889C6;
    goto L_4889BD;
L_4889BD:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xBCu)));
    goto L_4889C8;
L_4889C6:
    eax = (uint32_t)(logic32(0, &f));
L_4889C8:
    (void)sub8(M8((uint32_t)(ebp + 0xCu)), (uint8_t)0x0u, &f);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    TS8((uint32_t)(ecx + edi + 0x168u), (uint8_t)(((uint8_t)eax)));
    if (f.zf) goto L_488AD4;
    goto L_4889DF;
L_4889DF:
    ecx = (uint32_t)(TL32((uint32_t)(0x791294u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4889F1;
    goto L_4889E9;
L_4889E9:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x7ACu)));
    goto L_4889F3;
L_4889F1:
    ecx = (uint32_t)(logic32(0, &f));
L_4889F3:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_488A01;
    goto L_4889F7;
L_4889F7:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    { uint32_t t_ = TL32((uint32_t)(eax + 0xCu)); esp -= 4; M32(esp) = 0x4889FCu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (f.zf) goto L_488A0A;
    goto L_488A01;
L_488A01:
    esp -= 4; M32(esp) = 0x488A06u; SPILL(); f_48FC00(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488A29;
    goto L_488A0A;
L_488A0A:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_488AD4;
    goto L_488A1A;
L_488A1A:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x488A21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488AD4;
    goto L_488A29;
L_488A29:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_488A53;
    goto L_488A34;
L_488A34:
    eax = (uint32_t)(TL32((uint32_t)(0x791284u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_488AD4;
    goto L_488A44;
L_488A44:
    eax = (uint32_t)(TL32((uint32_t)(ecx)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x68u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x488A4Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488AD4;
    goto L_488A53;
L_488A53:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488A9C;
    goto L_488A57;
L_488A57:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_488A83;
    goto L_488A5F;
L_488A5F:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_488A83;
    goto L_488A6A;
L_488A6A:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    goto L_488AB3;
L_488A83:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_488A94;
    goto L_488A8B;
L_488A8B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_488AB3;
L_488A94:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    goto L_488AB3;
L_488A9C:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
L_488AB3:
    TS32((uint32_t)(ebx), (uint32_t)(ecx));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488AC5;
    goto L_488ABC;
L_488ABC:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xBCu)));
    goto L_488AC7;
L_488AC5:
    eax = (uint32_t)(logic32(0, &f));
L_488AC7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    TS8((uint32_t)(ecx + edi + 0x3E0u), (uint8_t)(((uint8_t)eax)));
L_488AD4:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
L_488ADA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    edi = (uint32_t)(inc32(edi, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ebx);
    (void)sub32(edi, (uint32_t)0x21u, &f);
    if (f.cf) goto L_4887F1;
    goto L_488AFC;
L_488AFC:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    eax = (uint32_t)((uint32_t)(esi + 0x122Cu));
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(ecx);
    edx = (uint32_t)((uint32_t)(ebx + 0x2A0u));
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(edx);
L_488B22:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_488CEA;
    goto L_488B2C;
L_488B2C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488B37u; SPILL(); f_48D0F0(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488B83;
    goto L_488B3D;
L_488B3D:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_488B69;
    goto L_488B45;
L_488B45:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_488B69;
    goto L_488B50;
L_488B50:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    goto L_488B9A;
L_488B69:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_488B7B;
    goto L_488B71;
L_488B71:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xBE400000u), &f));
    goto L_488B9A;
L_488B7B:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    goto L_488B9A;
L_488B83:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
L_488B9A:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488C03;
    goto L_488B9E;
L_488B9E:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488BACu; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x4u), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_488C09;
    goto L_488BC8;
L_488BC8:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_488C09;
    goto L_488BD2;
L_488BD2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_488BF0;
    goto L_488BDD;
L_488BDD:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_488C09;
    goto L_488BE7;
L_488BE7:
    M8((uint32_t)(ebp + 0xFFFFFEABu)) = (uint8_t)((uint8_t)0x1u);
    goto L_488C10;
L_488BF0:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_488C09;
    goto L_488BF5;
L_488BF5:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_488C09;
    goto L_488BFA;
L_488BFA:
    M8((uint32_t)(ebp + 0xFFFFFEABu)) = (uint8_t)((uint8_t)0x1u);
    goto L_488C10;
L_488C03:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
L_488C09:
    M8((uint32_t)(ebp + 0xFFFFFEABu)) = (uint8_t)((uint8_t)0x0u);
L_488C10:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x4u), &f);
    if (f.zf) goto L_488C43;
    goto L_488C1C;
L_488C1C:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFFBu), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_488C43;
    goto L_488C35;
L_488C35:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488C40u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_488C43:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEABu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_488C9C;
    goto L_488C4C;
L_488C4C:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_488C72;
    goto L_488C54;
L_488C54:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_488C72;
    goto L_488C5F;
L_488C5F:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE74u)) = c->xmm[0].q[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE74u)));
    goto L_488C8F;
L_488C72:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_488C83;
    goto L_488C7A;
L_488C7A:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_488C89;
L_488C83:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
L_488C89:
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(eax);
L_488C8F:
    ebx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE78u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xBFC00000u), &f));
L_488C9C:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_488CB7;
    goto L_488CA0;
L_488CA0:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE98u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
L_488CB7:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u)));
    TS32((uint32_t)(edx), (uint32_t)(edi));
    TS32((uint32_t)(edx + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488CCF;
    goto L_488CC6;
L_488CC6:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xBCu)));
    goto L_488CD1;
L_488CCF:
    eax = (uint32_t)(logic32(0, &f));
L_488CD1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    TS8((uint32_t)(ebx + ecx + 0x401u), (uint8_t)(((uint8_t)eax)));
L_488CEA:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    ecx = (uint32_t)(inc32(ecx, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x4u, &f));
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(ecx);
    edx = (uint32_t)(add32(edx, (uint32_t)0x8u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(edx);
    (void)sub32(ecx, (uint32_t)0x28u, &f);
    if (f.cf) goto L_488B22;
    goto L_488D12;
L_488D12:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x10u)));
    { uint32_t v_ = 0x4262C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x45F700u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(ebx + 0x110u), (uint8_t)(((uint8_t)eax)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488D35u; SPILL(); f_565EDA(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x12D0u));
    esp -= 4; M32(esp) = 0x488D4Eu; SPILL(); f_45E360(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)((uint32_t)0x0u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    eax = (uint32_t)((uint32_t)(esi + 0x1468u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFE64u));
    esp -= 4; M32(esp) = 0x488D82u; SPILL(); f_45E840(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    edx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(ecx);
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x118u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ebx);
L_488DA8:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x1Cu))), &f));
    if (!f.zf) goto L_488DBF;
    goto L_488DB0;
L_488DB0:
    (void)sub32(TL32((uint32_t)(ecx + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_489094;
    goto L_488DBF;
L_488DBF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x488DC7u; SPILL(); f_48D0F0(c); RELOAD();
    ebx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(ebx);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_488E63;
    goto L_488DD7;
L_488DD7:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_488E63;
    goto L_488DE1;
L_488DE1:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE44u));
    ecx = (uint32_t)(ebx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488DEFu; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x8u);
    ebx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE5Cu)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE60u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE58u)));
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(ebx);
    if (!f.zf) goto L_488E1D;
    goto L_488E13;
L_488E13:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488E48;
    goto L_488E1D;
L_488E1D:
    (void)sub32(esi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_488E48;
    goto L_488E22;
L_488E22:
    eax = (uint32_t)(ecx);
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_488E48;
    goto L_488E28;
L_488E28:
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    esp -= 4; M32(esp) = 0x488E35u; SPILL(); f_48D0A0(c); RELOAD();
    ecx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_488E48;
    goto L_488E3B;
L_488E3B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) { ebx = (uint32_t)(ecx); }
    M32((uint32_t)(ebp + 0xFFFFFE80u)) = (uint32_t)(ebx);
L_488E48:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE50u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_488E63;
    goto L_488E55;
L_488E55:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE44u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488E60u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_488E63:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFEABu)) = (uint8_t)(((uint8_t)eax));
    (void)sub32(ecx, edi, &f);
    if (f.zf) goto L_488EC8;
    goto L_488E75;
L_488E75:
    esi = (uint32_t)((uint32_t)(ecx + 0x14u));
L_488E78:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    eax = (uint32_t)(ecx);
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edi), &f));
    if (!f.zf) goto L_488E8E;
    goto L_488E84;
L_488E84:
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_488EB4;
    goto L_488E8E;
L_488E8E:
    ebx = (uint32_t)(TL32((uint32_t)(esi)));
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_488E9F;
    goto L_488E95;
L_488E95:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(logic32((uint32_t)(edi | (uint32_t)0xBE400000u), &f));
    goto L_488EA1;
L_488E9F:
    ebx = (uint32_t)(ecx);
L_488EA1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    esp -= 4; M32(esp) = 0x488EACu; SPILL(); f_45FAA0(c); RELOAD();
    (void)sub32(eax, ebx, &f);
    if (!f.zf) goto L_488EB4;
    goto L_488EB0;
L_488EB0:
    (void)sub32(edx, edi, &f);
    if (f.zf) goto L_488F03;
    goto L_488EB4;
L_488EB4:
    esi = (uint32_t)(add32(esi, (uint32_t)0x20u, &f));
    eax = (uint32_t)((uint32_t)(esi + 0xFFFFFFECu));
    (void)sub32(eax, M32((uint32_t)(ebp + 0xFFFFFE68u)), &f);
    if (!f.zf) goto L_488E78;
    goto L_488EC2;
L_488EC2:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFEABu)));
L_488EC8:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) { esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u))); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488F21;
    goto L_488ED7;
L_488ED7:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_488F07;
    goto L_488EDF;
L_488EDF:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_488F07;
    goto L_488EEA;
L_488EEA:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE7Cu)) = c->xmm[0].q[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE7Cu)));
    goto L_488F38;
L_488F03:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_488EC8;
L_488F07:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_488F19;
    goto L_488F0F;
L_488F0F:
    ebx = (uint32_t)(logic32(0, &f));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xBE400000u), &f));
    goto L_488F38;
L_488F19:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    ebx = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    goto L_488F38;
L_488F21:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE7Cu)) = c->xmm[0].q[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE7Cu)));
L_488F38:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_488F9E;
    goto L_488F3C;
L_488F3C:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFE24u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488F4Au; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0xAu);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
    edx = (uint32_t)(logic32((uint32_t)(edx | (uint32_t)0x8u), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_488FA4;
    goto L_488F63;
L_488F63:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_488FA4;
    goto L_488F6D;
L_488F6D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE70u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1u, &f));
    if (f.zf) goto L_488F8B;
    goto L_488F78;
L_488F78:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_488FA4;
    goto L_488F82;
L_488F82:
    M8((uint32_t)(ebp + 0xFFFFFEABu)) = (uint8_t)((uint8_t)0x1u);
    goto L_488FAB;
L_488F8B:
    (void)sub32(ecx, (uint32_t)0x3u, &f);
    if (f.zf) goto L_488FA4;
    goto L_488F90;
L_488F90:
    (void)sub32(ecx, (uint32_t)0x2u, &f);
    if (f.zf) goto L_488FA4;
    goto L_488F95;
L_488F95:
    M8((uint32_t)(ebp + 0xFFFFFEABu)) = (uint8_t)((uint8_t)0x1u);
    goto L_488FAB;
L_488F9E:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA4u)));
L_488FA4:
    M8((uint32_t)(ebp + 0xFFFFFEABu)) = (uint8_t)((uint8_t)0x0u);
L_488FAB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    (void)logic8((uint8_t)(((uint8_t)edx) & (uint8_t)0x8u), &f);
    if (f.zf) goto L_488FDB;
    goto L_488FB7;
L_488FB7:
    edx = (uint32_t)(logic32((uint32_t)(edx & (uint32_t)0xFFFFFFF7u), &f));
    M32((uint32_t)(ebp + 0xFFFFFEA4u)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x7u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFE30u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_488FDB;
    goto L_488FCD;
L_488FCD:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE24u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x488FD8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_488FDB:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFEABu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_489034;
    goto L_488FE4;
L_488FE4:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x24u))), &f));
    if (!f.zf) goto L_48900A;
    goto L_488FEC;
L_488FEC:
    (void)sub32(TL32((uint32_t)(esi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48900A;
    goto L_488FF7;
L_488FF7:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE94u)) = c->xmm[0].q[0];
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE94u)));
    goto L_489027;
L_48900A:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48901B;
    goto L_489012;
L_489012:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_489021;
L_48901B:
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
L_489021:
    M32((uint32_t)(ebp + 0xFFFFFE98u)) = (uint32_t)(eax);
L_489027:
    ebx = (uint32_t)(M16((uint32_t)(ebp + 0xFFFFFE98u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0xBFC00000u), &f));
L_489034:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_48904F;
    goto L_489038;
L_489038:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFE7Cu)) = c->xmm[0].q[0];
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE80u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE7Cu)));
L_48904F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    TS32((uint32_t)(eax), (uint32_t)(edi));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)(ebx));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_489067;
    goto L_48905E;
L_48905E:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xBCu)));
    goto L_489069;
L_489067:
    eax = (uint32_t)(logic32(0, &f));
L_489069:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE68u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    TS8((uint32_t)(ecx + edx + 0x189u), (uint8_t)(((uint8_t)eax)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
L_489094:
    edx = (uint32_t)(inc32(edx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x20u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(ecx);
    (void)sub32(edx, (uint32_t)0xAu, &f);
    if (f.cf) goto L_488DA8;
    goto L_4890B6;
L_4890B6:
    esi = (uint32_t)(M8((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)((uint32_t)0x4u);
    M32((uint32_t)(ebp + 0xFFFFFE90u)) = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(ecx);
    ebx = (uint32_t)((uint32_t)0x48Bu);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(edx);
L_4890E0:
    eax = (uint32_t)((uint32_t)0x1u);
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    (void)logic32((uint32_t)(esi & eax), &f);
    if (f.zf) goto L_48918C;
    goto L_4890EF;
L_4890EF:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    edi = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x118u, &f));
L_489100:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x4u))), &f));
    if (!f.zf) goto L_489171;
    goto L_489107;
L_489107:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    eax = (uint32_t)((uint32_t)(ebx + edi));
    eax = (uint32_t)(TL32((uint32_t)(ecx + eax*4)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_489171;
    goto L_489117;
L_489117:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48912C;
    goto L_489122;
L_489122:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_489132;
L_48912C:
    edx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
L_489132:
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(ecx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    TS32((uint32_t)(esi), (uint32_t)(edx));
    (void)sub8(TL8((uint32_t)(ecx + edi + 0x189u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489171;
    goto L_489147;
L_489147:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE8Cu)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489153u; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_489162;
    goto L_489157;
L_489157:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xBCu)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_489164;
L_489162:
    eax = (uint32_t)(logic32(0, &f));
L_489164:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    TS8((uint32_t)(ecx + edi + 0x189u), (uint8_t)(((uint8_t)eax)));
L_489171:
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(edi, (uint32_t)0xAu, &f);
    if (f.cf) goto L_489100;
    goto L_48917A;
L_48917A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE78u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFEA0u)));
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE90u)));
L_48918C:
    ecx = (uint32_t)(inc32(ecx, &f));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0xAu, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    M32((uint32_t)(ebp + 0xFFFFFE78u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFEA0u)) = (uint32_t)(edx);
    if (!f.zf) goto L_4890E0;
    goto L_4891A5;
L_4891A5:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE88u)));
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x1u));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE64u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_4891F8;
    goto L_4891BC;
L_4891BC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFE68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4891C8u; SPILL(); f_440650(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFE6Cu)));
    eax = (uint32_t)(sub32(eax, esi, &f));
    eax = (uint32_t)(sar32(eax, (uint8_t)0x5u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4891DAu; SPILL(); f_440730(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFE64u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE68u)) = (uint32_t)((uint32_t)0x0u);
    M32((uint32_t)(ebp + 0xFFFFFE6Cu)) = (uint32_t)((uint32_t)0x0u);
L_4891F8:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = 0x4262C0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489214u; SPILL(); f_565DF3(c); RELOAD();
    eax = (uint32_t)(ebx);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48922Eu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_489240(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489240:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5955F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x78u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)(TL32((uint32_t)(0x791280u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(ecx);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0xCDu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4894E8;
    goto L_48928B;
L_48928B:
    (void)sub8(TL8((uint32_t)(ecx + 0x3964u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4894E8;
    goto L_489298;
L_489298:
    M8((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint8_t)((uint8_t)0x0u);
    ebx = (uint32_t)(logic32(0, &f));
L_4892A0:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4892ACu; SPILL(); f_4F0AE0(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(esi);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_489330;
    goto L_4892B5;
L_4892B5:
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x4892BEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(esi)));
    ecx = (uint32_t)(esi);
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)(((uint8_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x1Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x4892CAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_4892E7;
    goto L_4892CE;
L_4892CE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_489333;
    goto L_4892D8;
L_4892D8:
    eax = (uint32_t)(((uint8_t)eax));
    ecx = (uint32_t)(((uint8_t)ecx));
    eax = (uint32_t)(dec32(eax, &f));
    f.cf = (ecx >> (eax & 31)) & 1;
    ecx = (uint32_t)(ecx | (1u << (eax & 31)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_489333;
L_4892E7:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEFu)), (uint8_t)0x0u, &f);
    if ((f.cf || f.zf)) goto L_489330;
    goto L_4892ED;
L_4892ED:
    esi = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_489330;
    goto L_4892F3;
L_4892F3:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4892FFu; SPILL(); f_4F0AE0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_48932B;
    goto L_489305;
L_489305:
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x5Cu)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x48930Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edx = (uint32_t)(TL32((uint32_t)(edi)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFD8u)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFEEu)) = (uint8_t)(((uint8_t)eax));
    edx = (uint32_t)(TL32((uint32_t)(edx + 0x40u)));
    { uint32_t t_ = edx; esp -= 4; M32(esp) = 0x48931Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48932B;
    goto L_489321;
L_489321:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    if ((!f.cf && !f.zf)) goto L_4893B4;
    goto L_48932B;
L_48932B:
    esi = (uint32_t)(inc32(esi, &f));
    (void)sub32(esi, ebx, &f);
    if (f.cf) goto L_4892F3;
    goto L_489330;
L_489330:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_489333:
    ebx = (uint32_t)(inc32(ebx, &f));
    (void)sub32(ebx, (uint32_t)0x4u, &f);
    if (f.cf) goto L_4892A0;
    goto L_48933D;
L_48933D:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    edx = (uint32_t)(logic32(0, &f));
    esi = (uint32_t)(((uint8_t)ecx));
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    M32((uint32_t)(ebp + 0xFFFFFFDCu)) = (uint32_t)(esi);
    ebx = (uint32_t)((uint32_t)(edi + 0x122Cu));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
L_489354:
    eax = (uint32_t)((uint32_t)0xCCCCCCCDu);
    { uint64_t r_ = (uint64_t)eax * edx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(edx);
    ecx = (uint32_t)(shr32(ecx, (uint8_t)0x3u, &f));
    eax = (uint32_t)(shl32(eax, ((uint8_t)ecx), &f));
    M32((uint32_t)(ebp + 0xFFFFFFD4u)) = (uint32_t)(ecx);
    (void)logic32((uint32_t)(esi & eax), &f);
    if (!f.zf) goto L_4894D2;
    goto L_489372;
L_489372:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_4894D2;
    goto L_48937C;
L_48937C:
    eax = (uint32_t)(add32(eax, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489387u; SPILL(); f_48D0F0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4893CA;
    goto L_48938D;
L_48938D:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489398u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x1u), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    (void)sub32(TL32((uint32_t)(eax + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4893CD;
    goto L_4893AE;
L_4893AE:
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x1u);
    goto L_4893D1;
L_4893B4:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFEFu)));
    eax = (uint32_t)(dec32(eax, &f));
    f.cf = (ecx >> (eax & 31)) & 1;
    ecx = (uint32_t)(ecx | (1u << (eax & 31)));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    goto L_489333;
L_4893CA:
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
L_4893CD:
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x0u);
L_4893D1:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_4893FB;
    goto L_4893DD;
L_4893DD:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_4893FB;
    goto L_4893F0;
L_4893F0:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4893F8u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_4893FB:
    esi = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEFu)), (uint8_t)0x0u, &f);
    if (f.zf) { esi = (uint32_t)(edi); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_489438;
    goto L_489408;
L_489408:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF7Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489416u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ebx = (uint32_t)(logic32((uint32_t)(ebx | (uint32_t)0x2u), &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48942Eu; SPILL(); f_48A930(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48943B;
    goto L_489432;
L_489432:
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x1u);
    goto L_48943F;
L_489438:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
L_48943B:
    M8((uint32_t)(ebp + 0xFFFFFFEFu)) = (uint8_t)((uint8_t)0x0u);
L_48943F:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_48946C;
    goto L_48944B;
L_48944B:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFDu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF88u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48946C;
    goto L_48945E;
L_48945E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF7Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489469u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48946C:
    ecx = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEFu)), ((uint8_t)ecx), &f);
    if (f.zf) { ecx = (uint32_t)(esi); }
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_4894CC;
    goto L_489478;
L_489478:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(ecx + 0x24u))), &f));
    if (!f.zf) goto L_48949B;
    goto L_489480;
L_489480:
    (void)sub32(TL32((uint32_t)(ecx + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48949B;
    goto L_48948B;
L_48948B:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFFFCCu)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD0u)));
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFCCu)));
    goto L_4894B2;
L_48949B:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x1Cu)));
    (void)sub32(edx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4894AC;
    goto L_4894A3;
L_4894A3:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_4894B2;
L_4894AC:
    edx = (uint32_t)(TL32((uint32_t)(ecx + 0x20u)));
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0x24u)));
L_4894B2:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFFC0u)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD4u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(inc8(((uint8_t)eax), &f));
    M32((uint32_t)(ebp + 0xFFFFFFBCu)) = (uint32_t)(edx);
    M8((uint32_t)(ebp + 0xFFFFFFC4u)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4894CCu; SPILL(); f_490710(c); RELOAD();
L_4894CC:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFDCu)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
L_4894D2:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFD8u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x4u, &f));
    edx = (uint32_t)(inc32(edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFD8u)) = (uint32_t)(edx);
    (void)sub32(edx, (uint32_t)0x28u, &f);
    if (f.cf) goto L_489354;
    goto L_4894E8;
L_4894E8:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_489500(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489500:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59566Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1344u);
    esp -= 4; M32(esp) = 0x48951Bu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x1770u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    M32((uint32_t)(ebp + 0xFFFFECD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFECDCu)) = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x3960u), (uint32_t)((uint32_t)0x0u));
    if (!f.cf) goto L_489730;
    goto L_48955D;
L_48955D:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD78u));
    esp -= 4; M32(esp) = 0x48956Bu; SPILL(); f_460660(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECDCu)));
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x489590u; SPILL(); f_491E20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x4895ABu; SPILL(); f_492330(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    esp -= 4; M32(esp) = 0x4895BAu; SPILL(); f_43D780(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD78u));
    esp -= 4; M32(esp) = 0x4895CCu; SPILL(); f_43D780(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECE4u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECB0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECDCu)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFECE4u)) = (uint32_t)(edx);
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x4895F0u; SPILL(); f_45F780(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_48962B;
    goto L_489600;
L_489600:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48960Au; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_489617;
    goto L_489612;
L_489612:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_489622;
L_489617:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_489620;
    goto L_48961C;
L_48961C:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_489622;
L_489620:
    eax = (uint32_t)(esi);
L_489622:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48962Bu; SPILL(); f_426220(c); RELOAD();
L_48962B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFECBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48965B;
    goto L_48964D;
L_48964D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489658u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48965B:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x14u)));
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECE4u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48966B;
    goto L_489668;
L_489668:
    TS8((uint32_t)(ebx + 0x30u), (uint8_t)(((uint8_t)eax)));
L_48966B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECD8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFECE4u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECD0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x28u));
    esp -= 4; M32(esp) = 0x489691u; SPILL(); f_42B030(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECE8u));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4896A0u; SPILL(); f_4881D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4896B8u; SPILL(); f_4918D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECE8u));
    esp -= 4; M32(esp) = 0x4896CAu; SPILL(); f_4833E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x395Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    TS32((uint32_t)(edi + 0x11A0u), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0x3967u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_489730;
    goto L_4896E4;
L_4896E4:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECD8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE0u));
    M32((uint32_t)(ebp + 0xFFFFECE4u)) = (uint32_t)((uint32_t)0x489B90u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECD0u));
    M32((uint32_t)(ebp + 0xFFFFECE0u)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x489711u; SPILL(); f_431DB0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECDCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x395Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489728u; SPILL(); f_479510(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_489730;
    goto L_48972C;
L_48972C:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_489732;
L_489730:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_489732:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48974Au; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 20; SPILL(); return;
}

void f_489750(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489750:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x489769u; SPILL(); f_48D210(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_489810;
    goto L_489771;
L_489771:
    (void)sub8(TL8((uint32_t)(eax)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489810;
    goto L_48977A;
L_48977A:
    (void)sub32(TL32((uint32_t)(eax + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_489810;
    goto L_489784;
L_489784:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48978Cu; SPILL(); f_48D150(c); RELOAD();
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_489810;
    goto L_489792;
L_489792:
    (void)sub8(TL8((uint32_t)(ebx)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_489810;
    goto L_489797;
L_489797:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    edi = (uint32_t)((uint32_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx + 0x30u)));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
L_4897B0:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x28u)));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFF8u)) = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4897C7u; SPILL(); f_492790(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), esi, &f);
    if (f.zf) goto L_4897F5;
    goto L_4897CF;
L_4897CF:
    (void)sub8(M8((uint32_t)(ebp + 0xFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_4897DC;
    goto L_4897D5;
L_4897D5:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x0u));
    M8((uint32_t)(ebp + 0xFFFFFFFFu)) = (uint8_t)((uint8_t)0x1u);
L_4897DC:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    { uint32_t v_ = 0x4B2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFF0u)); esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFu)) = (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x4897F1u; SPILL(); f_489820(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48980D;
    goto L_4897F5;
L_4897F5:
    edi = (uint32_t)(inc32(edi, &f));
    (void)sub32(edi, (uint32_t)0x49u, &f);
    if (f.cf) goto L_4897B0;
    goto L_4897FB;
L_4897FB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFFFFu)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_489810;
    goto L_489802;
L_489802:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_48980D:
    TS8((uint32_t)(ebx), (uint8_t)((uint8_t)0x1u));
L_489810:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_489820(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489820:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5956F8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1360u);
    esp -= 4; M32(esp) = 0x48983Bu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    ebx = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(ebx + 0x20u)), (uint32_t)0x1770u, &f);
    if (f.cf) goto L_489864;
    goto L_48985D;
L_48985D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    goto L_489B68;
L_489864:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M32((uint32_t)(ebp + 0xFFFFECCCu)) = (uint32_t)((uint32_t)0x0u);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFECBCu), &c->xmm[0], 16);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECBCu));
    { uint32_t v_ = M32((uint32_t)(ebp + 0x10u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C80E8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489896u; SPILL(); f_427C60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECC4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFECCCu)), &f);
    if ((f.sf == f.of)) goto L_4898AF;
    goto L_4898A7;
L_4898A7:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECC0u)));
    goto L_4898C2;
L_4898AF:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFECC8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECBCu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECBCu))); }
L_4898C2:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFEC94u));
    esp -= 4; M32(esp) = 0x4898CEu; SPILL(); f_45F9D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECA8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECB0u)));
    M32((uint32_t)(ebp + 0xFFFFECE0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFECD0u)) = (uint32_t)(ecx);
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4898F9;
    goto L_4898EF;
L_4898EF:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_4898FF;
L_4898F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECACu)));
L_4898FF:
    M32((uint32_t)(ebp + 0xFFFFECD8u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECD4u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECB8u));
    M32((uint32_t)(ebp + 0xFFFFECD4u)) = (uint32_t)(eax);
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x489921u; SPILL(); f_474EE0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x1Cu)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECB8u)));
    (void)sub32(eax, esi, &f);
    if (f.zf) goto L_489933;
    goto L_48992E;
L_48992E:
    edi = (uint32_t)((uint32_t)(eax + 0x10u));
    goto L_489935;
L_489933:
    edi = (uint32_t)(logic32(0, &f));
L_489935:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_4899A8;
    goto L_489939;
L_489939:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(edi + 0x24u))), &f));
    if (!f.zf) goto L_489973;
    goto L_489941;
L_489941:
    (void)sub32(TL32((uint32_t)(edi + 0x1Cu)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_489973;
    goto L_48994C;
L_48994C:
    { Xmm s_ = c->xmm[0]; c->xmm[0].q[0] ^= s_.q[0]; c->xmm[0].q[1] ^= s_.q[1]; }
    M64((uint32_t)(ebp + 0xFFFFECD4u)) = c->xmm[0].q[0];
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECD8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECD4u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48996Cu; SPILL(); f_48D210(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_489A47;
L_489973:
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_489992;
    goto L_48997B;
L_48997B:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48998Bu; SPILL(); f_48D210(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_489A47;
L_489992:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x24u)));
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x20u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x4899A1u; SPILL(); f_48D210(c); RELOAD();
    esi = (uint32_t)(eax);
    goto L_489A47;
L_4899A8:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECE0u)));
    (void)sub32(edi, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_4899C2;
    goto L_4899B3;
L_4899B3:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    M32((uint32_t)(ebp + 0xFFFFECD0u)) = (uint32_t)(eax);
    goto L_4899C8;
L_4899C2:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECACu)));
L_4899C8:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    esp -= 4; M32(esp) = 0x4899D3u; SPILL(); f_460660(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECD0u)));
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEACu)) = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x4899F5u; SPILL(); f_491E20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEACu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x18u));
    esp -= 4; M32(esp) = 0x489A10u; SPILL(); f_492330(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB4u));
    esp -= 4; M32(esp) = 0x489A1Fu; SPILL(); f_43D780(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD74u));
    esp -= 4; M32(esp) = 0x489A2Eu; SPILL(); f_43D780(c); RELOAD();
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECE0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFEC94u));
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x489A45u; SPILL(); f_482AE0(c); RELOAD();
    esi = (uint32_t)(logic32(0, &f));
L_489A47:
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_489B2B;
    goto L_489A4F;
L_489A4F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFECE0u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECE0u)); esp -= 4; M32(esp) = v_; }
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x1u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECD4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x28u));
    esp -= 4; M32(esp) = 0x489A78u; SPILL(); f_42B030(c); RELOAD();
    TS8((uint32_t)(edi + 0x2u), (uint8_t)((uint8_t)0x1u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_489AC6;
    goto L_489A80;
L_489A80:
    esi = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECE4u));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489A8Fu; SPILL(); f_4881D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x6u);
    ecx = (uint32_t)((uint32_t)(ebx + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489AA4u; SPILL(); f_4918D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECE4u));
    esp -= 4; M32(esp) = 0x489AB3u; SPILL(); f_4833E0(c); RELOAD();
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECE0u)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x3Cu)));
    TS32((uint32_t)(ebx + 0x11A0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_489B2B;
    goto L_489AC6;
L_489AC6:
    (void)sub8(TL8((uint32_t)(ebx + 0x48u)), (uint8_t)0x0u, &f);
    eax = (uint32_t)((uint32_t)(ebx + 0x1494u));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1E94u));
    if (!f.zf) goto L_489AEB;
    goto L_489AD8;
L_489AD8:
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x489ADFu; SPILL(); f_486800(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebx + 0x1494u));
    ecx = (uint32_t)((uint32_t)(ebx + 0x1E94u));
L_489AEB:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x70u));
    esp -= 4; M32(esp) = 0x489AFCu; SPILL(); f_437370(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0xE8u), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(esi + 0x28u));
    TS8((uint32_t)(eax + 0x34u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0x34u)) | (uint8_t)0x4u), &f)));
    TS8((uint32_t)(eax + 0xC4u), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax + 0xC4u)) | (uint8_t)0x4u), &f)));
    TS32((uint32_t)(eax + 0xB0u), (uint32_t)(ecx));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489B24u; SPILL(); f_4609C0(c); RELOAD();
    TS8((uint32_t)(esi), (uint8_t)((uint8_t)0x1u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_489B2D;
L_489B2B:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_489B2D:
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFECA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_489B48;
    goto L_489B3A;
L_489B3A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFEC94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489B45u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_489B48:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFECC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_489B66;
    goto L_489B58;
L_489B58:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489B63u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_489B66:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
L_489B68:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x489B80u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_489B90(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489B90:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    (void)sub8(M8((uint32_t)(ebp + 0x8u)), (uint8_t)0x0u, &f);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    if (f.zf) goto L_489BB5;
    goto L_489BA0;
L_489BA0:
    (void)sub8(TL8((uint32_t)(esi + 0x3967u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_489C04;
    goto L_489BA9;
L_489BA9:
    esp -= 4; M32(esp) = 0x489BAEu; SPILL(); f_485610(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_489BB5:
    (void)sub8(TL8((uint32_t)(esi + 0x3967u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489BE3;
    goto L_489BBE;
L_489BBE:
    eax = (uint32_t)((uint32_t)(ebp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x18u));
    esp -= 4; M32(esp) = 0x489BCFu; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x4u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x1Cu)), &f);
    if (f.zf) goto L_489C04;
    goto L_489BD8;
L_489BD8:
    TS8((uint32_t)(eax + 0x10u), (uint8_t)((uint8_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
L_489BE3:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    eax = (uint32_t)(ecx);
    edx = (uint32_t)(M32((uint32_t)(ebp + 0x10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | edx), &f));
    if (f.zf) goto L_489C04;
    goto L_489BEF;
L_489BEF:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x489BF9u; SPILL(); f_489750(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_489C04;
    goto L_489BFD;
L_489BFD:
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x489C04u; SPILL(); f_485610(c); RELOAD();
L_489C04:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 16; SPILL(); return;
}

void f_489C10(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489C10:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(ecx);
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    (void)logic32((uint32_t)(edx & edx), &f);
    if (f.zf) goto L_489C7F;
    goto L_489C20;
L_489C20:
    eax = (uint32_t)(TL32((uint32_t)(edx + 0x34B0u)));
    (void)sub32(eax, TL32((uint32_t)(edx + 0x34B4u)), &f);
    if (!f.zf) goto L_489C32;
    goto L_489C2E;
L_489C2E:
    ecx = (uint32_t)(logic32(0, &f));
    goto L_489C3D;
L_489C32:
    ecx = (uint32_t)(TL32((uint32_t)(edx + 0x34B4u)));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    ecx = (uint32_t)(sar32(ecx, (uint8_t)0x2u, &f));
L_489C3D:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(eax), (uint32_t)(ecx));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x395Cu)));
    (void)sub8(TL8((uint32_t)(eax + 0x3458u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_489C66;
    goto L_489C51;
L_489C51:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x1u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_489C66:
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if ((f.zf || f.sf != f.of)) goto L_489C7F;
    goto L_489C6A;
L_489C6A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
L_489C6D:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x4u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
L_489C7F:
    c->xmm[0].u[0] = M32((uint32_t)(0x633B18u)); c->xmm[0].u[1] = c->xmm[0].u[2] = c->xmm[0].u[3] = 0;
    { float a_ = c->xmm[0].f[0], b_ = MF32((uint32_t)(esi + 0x3960u)); if (a_ != a_ || b_ != b_) { f.zf = f.pf = f.cf = 1; } else { f.zf = a_ == b_; f.pf = 0; f.cf = a_ < b_; } f.of = f.sf = 0; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    if ((!f.cf && !f.zf)) goto L_489C6D;
    goto L_489C93;
L_489C93:
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x0u));
    TS32((uint32_t)(eax + 0x4u), (uint32_t)((uint32_t)0x0u));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_489CB0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489CB0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    ecx = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489CD0u; SPILL(); f_489C10(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFF4u)), (uint32_t)0x1u, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(f.zf);
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_489CE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489CE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(logic32((uint32_t)(esp & (uint32_t)0xFFFFFFF8u), &f));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    eax = (uint32_t)((uint32_t)(esp + 0xCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esp + 0x14u));
    M32((uint32_t)(esp + 0x10u)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esi = (uint32_t)(logic32(0, &f));
    esp -= 4; M32(esp) = 0x489D0Cu; SPILL(); f_489C10(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(esp + 0x10u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_489D3D;
    goto L_489D14;
L_489D14:
    (void)sub32(eax, (uint32_t)0x4u, &f);
    if (!f.zf) goto L_489D2D;
    goto L_489D19;
L_489D19:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)((uint32_t)0x1u);
    (void)sub32(eax, ecx, &f);
    if ((f.sf != f.of)) { eax = (uint32_t)(ecx); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_489D2D:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    if (!f.zf) goto L_489DA5;
    goto L_489D32;
L_489D32:
    esi = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.sf) { esi = (uint32_t)(eax); }
L_489D3D:
    eax = (uint32_t)((uint32_t)(edi + 0x11B0u));
    edx = (uint32_t)((uint32_t)0xCu);
L_489D48:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xFFFFFFFCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_489D55;
    goto L_489D4F;
L_489D4F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489D55;
    goto L_489D54;
L_489D54:
    esi = (uint32_t)(inc32(esi, &f));
L_489D55:
    ecx = (uint32_t)(TL32((uint32_t)(eax)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_489D61;
    goto L_489D5B;
L_489D5B:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489D61;
    goto L_489D60;
L_489D60:
    esi = (uint32_t)(inc32(esi, &f));
L_489D61:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_489D6E;
    goto L_489D68;
L_489D68:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489D6E;
    goto L_489D6D;
L_489D6D:
    esi = (uint32_t)(inc32(esi, &f));
L_489D6E:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_489D7B;
    goto L_489D75;
L_489D75:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489D7B;
    goto L_489D7A;
L_489D7A:
    esi = (uint32_t)(inc32(esi, &f));
L_489D7B:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0xCu)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_489D88;
    goto L_489D82;
L_489D82:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489D88;
    goto L_489D87;
L_489D87:
    esi = (uint32_t)(inc32(esi, &f));
L_489D88:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x10u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_489D95;
    goto L_489D8F;
L_489D8F:
    (void)sub8(TL8((uint32_t)(ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_489D95;
    goto L_489D94;
L_489D94:
    esi = (uint32_t)(inc32(esi, &f));
L_489D95:
    eax = (uint32_t)(add32(eax, (uint32_t)0x18u, &f));
    edx = (uint32_t)(sub32(edx, (uint32_t)0x1u, &f));
    if (!f.zf) goto L_489D48;
    goto L_489D9D;
L_489D9D:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_489DA5:
    eax = (uint32_t)(M32((uint32_t)(esp + 0xCu)));
    ecx = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    if (f.sf) { eax = (uint32_t)(ecx); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_489DC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489DC0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59566Du; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)0x1344u);
    esp -= 4; M32(esp) = 0x489DDBu; SPILL(); f_5663D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(edi + 0x20u)), (uint32_t)0x1770u, &f);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFECD8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFECE4u)) = (uint32_t)(eax);
    TS32((uint32_t)(edi + 0x3960u), (uint32_t)((uint32_t)0x0u));
    if (!f.cf) goto L_489FBF;
    goto L_489E1D;
L_489E1D:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD78u));
    esp -= 4; M32(esp) = 0x489E2Bu; SPILL(); f_460660(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECE4u)));
    M32((uint32_t)(ebp + 0xFFFFFEB4u)) = (uint32_t)(ecx);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFEB0u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x489E50u; SPILL(); f_491E20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x489E6Bu; SPILL(); f_492330(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFEB8u));
    esp -= 4; M32(esp) = 0x489E7Au; SPILL(); f_43D780(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFD78u));
    esp -= 4; M32(esp) = 0x489E8Cu; SPILL(); f_43D780(c); RELOAD();
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFECE0u)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECB0u));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECE4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)(add32(edx, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFECE0u)) = (uint32_t)(edx);
    TS8((uint32_t)(edx), (uint8_t)((uint8_t)0x1u));
    esp -= 4; M32(esp) = 0x489EB0u; SPILL(); f_45F780(c); RELOAD();
    esi = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)((uint32_t)(edx + 0x8u));
    (void)sub32(ebx, esi, &f);
    if (f.zf) goto L_489EEB;
    goto L_489EC0;
L_489EC0:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x8u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x489ECAu; SPILL(); f_426060(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_489ED7;
    goto L_489ED2;
L_489ED2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_489EE2;
L_489ED7:
    (void)sub32(ecx, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_489EE0;
    goto L_489EDC;
L_489EDC:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_489EE2;
L_489EE0:
    eax = (uint32_t)(esi);
L_489EE2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x489EEBu; SPILL(); f_426220(c); RELOAD();
L_489EEB:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    TS32((uint32_t)(ebx + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    TS32((uint32_t)(ebx + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    TS32((uint32_t)(ebx + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFECBCu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_489F1B;
    goto L_489F0D;
L_489F0D:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489F18u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_489F1B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECE0u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECE8u));
    esp -= 4; M32(esp) = 0x489F2Fu; SPILL(); f_4881D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x6u);
    ecx = (uint32_t)((uint32_t)(edi + 0x38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECE0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489F47u; SPILL(); f_4918D0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFECE8u));
    esp -= 4; M32(esp) = 0x489F59u; SPILL(); f_4833E0(c); RELOAD();
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x395Cu)));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    TS32((uint32_t)(edi + 0x11A0u), (uint32_t)(eax));
    TS8((uint32_t)(edi + 0x3967u), (uint8_t)((uint8_t)0x0u));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_489FBF;
    goto L_489F73;
L_489F73:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECD8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECDCu));
    M32((uint32_t)(ebp + 0xFFFFECE0u)) = (uint32_t)((uint32_t)0x489B90u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFECD0u));
    M32((uint32_t)(ebp + 0xFFFFECDCu)) = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x8u, &f));
    esp -= 4; M32(esp) = 0x489FA0u; SPILL(); f_431DB0(c); RELOAD();
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECE4u)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x395Cu)));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFECD8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x489FB7u; SPILL(); f_479510(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_489FBF;
    goto L_489FBB;
L_489FBB:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_489FC1;
L_489FBF:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_489FC1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x489FD9u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_489FE0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_489FE0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595769u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xF8u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF2Cu)) = (uint32_t)(ecx);
    esi = (uint32_t)(TL32((uint32_t)(0x7912A8u)));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    M32((uint32_t)(ebp + 0xFFFFFF34u)) = (uint32_t)(edi);
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x48A02Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    TS32((uint32_t)(0x79126Cu), (uint32_t)(inc32(TL32((uint32_t)(0x79126Cu)), &f)));
    eax = (uint32_t)((uint32_t)0x50150151u);
    M32((uint32_t)(ebp + 0xFFFFFF9Cu)) = (uint32_t)(ebx);
    { uint64_t r_ = (uint64_t)eax * ecx; eax = (uint32_t)r_; edx = (uint32_t)(r_ >> 32); f.cf = f.of = edx != 0; }
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA4u)) = (uint32_t)(ebx);
    eax = (uint32_t)(sub32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFA8u)) = (uint32_t)(ebx);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x1u, &f));
    eax = (uint32_t)(add32(eax, edx, &f));
    M32((uint32_t)(ebp + 0xFFFFFFACu)) = (uint32_t)((uint32_t)0x40u);
    eax = (uint32_t)(shr32(eax, (uint8_t)0x7u, &f));
    { int64_t r_ = (int64_t)(int32_t)eax * (int32_t)(uint32_t)0xC3u; eax = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB0u));
    M32((uint32_t)(ebp + 0xFFFFFF30u)) = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFFA0u)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFB0u)) = (uint8_t)(((uint8_t)ebx));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    esi = (uint32_t)(TL32((uint32_t)(0x5A6120u)));
L_48A080:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48A0AF;
    goto L_48A087;
L_48A087:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_48A091;
    goto L_48A08C;
L_48A08C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_48A09B;
L_48A091:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_48A09B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x48A09Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48A141;
    goto L_48A0A7;
L_48A0A7:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48A141;
    goto L_48A0AF;
L_48A0AF:
    (void)sub32(edi, (uint32_t)0x3E8u, &f);
    if (!f.cf) goto L_48A2A9;
    goto L_48A0BB;
L_48A0BB:
    (void)sub32(edi, (uint32_t)0xC3u, &f);
    if (!f.cf) goto L_48A11E;
    goto L_48A0C3;
L_48A0C3:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF30u)));
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(add32(eax, edi, &f));
    ecx = (uint32_t)((uint32_t)0xC3u);
    { uint64_t n_ = ((uint64_t)edx << 32) | eax; uint32_t d_ = ecx; eax = (uint32_t)(n_ / d_); edx = (uint32_t)(n_ % d_); }
    eax = (uint32_t)((uint32_t)(edx + edx*2));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x4u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x65B4B8u, &f));
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x10u)));
    c->xmm[1] = (*(Xmm *)(MEM + (uint32_t)(eax)));
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF0Cu), &c->xmm[0], 16);
    c->xmm[0] = (*(Xmm *)(MEM + (uint32_t)(eax + 0x20u)));
    { Xmm t_ = c->xmm[1]; for (int k_ = 0; k_ < 16 - 4; k_++) c->xmm[1].b[k_] = t_.b[k_ + 4]; for (int k_ = 16 - 4; k_ < 16; k_++) c->xmm[1].b[k_] = 0; }
    eax = (uint32_t)(c->xmm[1].u[0]);
    memcpy(MEM + (uint32_t)(ebp + 0xFFFFFF1Cu), &c->xmm[0], 16);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6FC4u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = 0x5C8150u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A115u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_48A080;
L_48A11E:
    ebx = (uint32_t)(inc32(ebx, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6FECu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6FC4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C8158u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A138u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    edi = (uint32_t)(inc32(edi, &f));
    goto L_48A080;
L_48A141:
    ecx = (uint32_t)(TL32((uint32_t)(0x791284u)));
    { uint32_t v_ = TL32((uint32_t)(ecx + 0x70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A14Fu; SPILL(); f_4F11D0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48A15A;
    goto L_48A153;
L_48A153:
    edx = (uint32_t)(TL32((uint32_t)(eax)));
    ecx = (uint32_t)(eax);
    { uint32_t t_ = TL32((uint32_t)(edx + 0xCu)); esp -= 4; M32(esp) = 0x48A15Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_48A15A:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF38u));
    esp -= 4; M32(esp) = 0x48A165u; SPILL(); f_493480(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF2Cu)));
    ecx = (uint32_t)(TL32((uint32_t)(ebx + 0x3940u)));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48A1A4;
    goto L_48A179;
L_48A179:
    edx = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(ebx + 0x113Cu));
    (void)sub32(TL32((uint32_t)(eax + 0x30u)), edx, &f);
    if (f.zf) { eax = (uint32_t)(edx); }
    eax = (uint32_t)(neg32(eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x64u), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x10D8u, &f));
    eax = (uint32_t)(add32(eax, ebx, &f));
    if (f.zf) goto L_48A1A4;
    goto L_48A197;
L_48A197:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A1A4u; SPILL(); f_43DFC0(c); RELOAD();
L_48A1A4:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA4u)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFACu)), &f);
    if ((f.sf == f.of)) goto L_48A1B1;
    goto L_48A1AC;
L_48A1AC:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFA0u)));
    goto L_48A1BB;
L_48A1B1:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA8u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu))); }
L_48A1BB:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x70u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF38u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x8u, &f));
    edi = (uint32_t)((uint32_t)(esi + 0x28u));
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48A1DAu; SPILL(); f_435840(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48A1F4;
    goto L_48A1DE;
L_48A1DE:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF38u));
    esp -= 4; M32(esp) = 0x48A1EFu; SPILL(); f_493BA0(c); RELOAD();
    goto L_48A2AB;
L_48A1F4:
    eax = (uint32_t)((uint32_t)(ebx + 0x1E94u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebx + 0x1494u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(esi + 0xF0u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A210u; SPILL(); f_437370(c); RELOAD();
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C6FECu; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0xC4u, &f));
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A225u; SPILL(); f_57616C(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A22Bu; SPILL(); f_5788BF(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0x14u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48A23C;
    goto L_48A235;
L_48A235:
    edi = (uint32_t)((uint32_t)0x5C6C8Cu);
    goto L_48A24D;
L_48A23C:
    (void)sub32(eax, TL32((uint32_t)(edi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48A246;
    goto L_48A241;
L_48A241:
    edi = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    goto L_48A24D;
L_48A246:
    (void)sub32(eax, TL32((uint32_t)(edi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48A24D;
    goto L_48A24B;
L_48A24B:
    edi = (uint32_t)(TL32((uint32_t)(edi)));
L_48A24D:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF0Cu));
    esp -= 4; M32(esp) = 0x48A259u; SPILL(); f_45F9D0(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x4u);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF34u)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)(edi + 0x8u));
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48A26Eu; SPILL(); f_440950(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF18u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48A289;
    goto L_48A27B;
L_48A27B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF0Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A286u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48A289:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48A293u; SPILL(); f_483B70(c); RELOAD();
    TS8((uint32_t)(edi), (uint8_t)((uint8_t)0x1u));
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x2u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF38u));
    esp -= 4; M32(esp) = 0x48A2A7u; SPILL(); f_493BA0(c); RELOAD();
    goto L_48A2AB;
L_48A2A9:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48A2AB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48A2C3;
    goto L_48A2B8;
L_48A2B8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A2C0u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48A2C3:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48A2DDu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48A2F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48A2F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5957B8u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x30u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48A332;
    goto L_48A329;
L_48A329:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48A338;
L_48A332:
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x1Cu)));
L_48A338:
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE4u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0x8u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x48A34Eu; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if (f.zf) goto L_48A3DA;
    goto L_48A35A;
L_48A35A:
    esi = (uint32_t)((uint32_t)(eax + 0x10u));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48A3DA;
    goto L_48A361;
L_48A361:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFC4u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A36Cu; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48A38E;
    goto L_48A383;
L_48A383:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFC4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A38Bu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48A38E:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48A3DA;
    goto L_48A393;
L_48A393:
    (void)sub32(TL32((uint32_t)(edi + 0x3940u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_48A3DA;
    goto L_48A39C;
L_48A39C:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    eax = (uint32_t)((uint32_t)(esi + 0x34u));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48A3AC;
    goto L_48A3A7;
L_48A3A7:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48A3B3;
L_48A3AC:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48A3B3;
    goto L_48A3B1;
L_48A3B1:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48A3B3:
    esp = (uint32_t)(sub32(esp, (uint32_t)0x14u, &f));
    ecx = (uint32_t)(esp);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(esp);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A3C1u; SPILL(); f_426160(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    ecx = (uint32_t)(TL32((uint32_t)(edi + 0x3940u)));
    esp -= 4; M32(esp) = 0x48A3DAu; SPILL(); f_438AD0(c); RELOAD();
L_48A3DA:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48A3F0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48A3F0:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595836u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x90u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    edi = (uint32_t)(TL32((uint32_t)(0x7912B0u)));
    edx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(edx);
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    if (!f.zf) goto L_48A49E;
    goto L_48A433;
L_48A433:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48A49E;
    goto L_48A43E;
L_48A43E:
    { uint32_t v_ = 0x5C6FC4u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x48A44Bu; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_48A45F;
    goto L_48A45A;
L_48A45A:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_48A469;
L_48A45F:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_48A469:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7834u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6238u)); esp -= 4; M32(esp) = 0x48A47Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48A5DD;
    goto L_48A48E;
L_48A48E:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A496u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_48A5DD;
L_48A49E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48A4B0;
    goto L_48A4A6;
L_48A4A6:
    ecx = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx | (uint32_t)0xBE400000u), &f));
    goto L_48A4B2;
L_48A4B0:
    eax = (uint32_t)(edx);
L_48A4B2:
    M32((uint32_t)(ebp + 0xFFFFFF84u)) = (uint32_t)(eax);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF90u));
    M32((uint32_t)(ebp + 0xFFFFFF88u)) = (uint32_t)(ecx);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(edi + 0x18u));
    esp -= 4; M32(esp) = 0x48A4C8u; SPILL(); f_474EE0(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    (void)sub32(eax, TL32((uint32_t)(edi + 0x1Cu)), &f);
    if (f.zf) goto L_48A5DD;
    goto L_48A4D4;
L_48A4D4:
    edi = (uint32_t)((uint32_t)(eax + 0x10u));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_48A5DD;
    goto L_48A4DF;
L_48A4DF:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF64u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A4EDu; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x4u);
    ebx = (uint32_t)(TL32((uint32_t)(eax + 0x14u)));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF70u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48A515;
    goto L_48A507;
L_48A507:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF64u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A512u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48A515:
    (void)sub32(ebx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48A5B9;
    goto L_48A51E;
L_48A51E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x3Cu)));
    esi = (uint32_t)((uint32_t)(edi + 0x34u));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48A52E;
    goto L_48A529;
L_48A529:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48A539;
L_48A52E:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48A537;
    goto L_48A533;
L_48A533:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_48A539;
L_48A537:
    eax = (uint32_t)(esi);
L_48A539:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6120u)); esp -= 4; M32(esp) = 0x48A540u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48A55F;
    goto L_48A545;
L_48A545:
    (void)logic8((uint8_t)(((uint8_t)eax) & (uint8_t)0x10u), &f);
    if (f.zf) goto L_48A55F;
    goto L_48A549;
L_48A549:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x8u)));
    (void)sub32(eax, TL32((uint32_t)(esi + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48A556;
    goto L_48A551;
L_48A551:
    esi = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48A564;
L_48A556:
    (void)sub32(eax, TL32((uint32_t)(esi + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48A564;
    goto L_48A55B;
L_48A55B:
    esi = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_48A564;
L_48A55F:
    esi = (uint32_t)((uint32_t)0x5C6FC4u);
L_48A564:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    esp -= 4; M32(esp) = 0x48A56Du; SPILL(); f_42EE80(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x7u);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF9Cu)));
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA4u)), &f);
    if ((f.sf == f.of)) goto L_48A581;
    goto L_48A57C;
L_48A57C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    goto L_48A58B;
L_48A581:
    (void)sub32(ecx, M32((uint32_t)(ebp + 0xFFFFFFA0u)), &f);
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF94u));
    if ((f.sf != f.of)) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF94u))); }
L_48A58B:
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C7834u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x5A6238u)); esp -= 4; M32(esp) = 0x48A59Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA0u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48A5DD;
    goto L_48A5AC;
L_48A5AC:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF94u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A5B4u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    goto L_48A5DD;
L_48A5B9:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x14u)));
    (void)sub32(ecx, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_48A5CA;
    goto L_48A5C1;
L_48A5C1:
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xBE400000u), &f));
    goto L_48A5D0;
L_48A5CA:
    ecx = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x1Cu)));
L_48A5D0:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF84u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A5DDu; SPILL(); f_4E9C80(c); RELOAD();
L_48A5DD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFECu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48A5F5u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48A600(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48A600:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x48u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(ecx);
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_48A628;
    goto L_48A623;
L_48A623:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48A634;
L_48A628:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_48A632;
    goto L_48A62E;
L_48A62E:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_48A634;
L_48A632:
    eax = (uint32_t)(esi);
L_48A634:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFDFu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_48A64E;
    goto L_48A640;
L_48A640:
    eax = (uint32_t)(((uint16_t)edi));
    eax = (uint32_t)(sub32(eax, (uint32_t)0x20u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C812Cu; esp -= 4; M32(esp) = v_; }
    goto L_48A699;
L_48A64E:
    eax = (uint32_t)((uint32_t)(edi + 0xFFFFFFFFu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_48A690;
    goto L_48A657;
L_48A657:
    { uint32_t v_ = 0x40u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A664u; SPILL(); f_567AD0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(((uint16_t)edi));
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    esp -= 4; M32(esp) = 0x48A672u; SPILL(); f_48FCF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFB8u));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A680u; SPILL(); f_4261C0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48A68Cu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48A690:
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C813Cu; esp -= 4; M32(esp) = v_; }
L_48A699:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A69Fu; SPILL(); f_427C60(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x48A6AEu; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_48A6C0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48A6C0:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(edx);
    (void)sub32(TL32((uint32_t)(esi + 0x10u)), (uint32_t)0x1u, &f);
    TS32((uint32_t)(esi + 0x8u), (uint32_t)((uint32_t)0x0u));
    if ((f.sf != f.of)) goto L_48A6D5;
    goto L_48A6D0;
L_48A6D0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x4u)));
    goto L_48A6E1;
L_48A6D5:
    (void)sub32(TL32((uint32_t)(esi + 0xCu)), (uint32_t)0x1u, &f);
    if ((f.sf != f.of)) goto L_48A6DF;
    goto L_48A6DB;
L_48A6DB:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    goto L_48A6E1;
L_48A6DF:
    eax = (uint32_t)(esi);
L_48A6E1:
    edx = (uint32_t)(logic32(0, &f));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)edx)));
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFDFu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x9u, &f);
    if ((!f.cf && !f.zf)) goto L_48A725;
    goto L_48A6EF;
L_48A6EF:
    edx = (uint32_t)(((uint16_t)ecx));
    ecx = (uint32_t)(TL32((uint32_t)(0x79129Cu)));
    edx = (uint32_t)(add32(edx, (uint32_t)0x398u, &f));
    (void)sub32(edx, TL32((uint32_t)(ecx)), &f);
    if (!f.cf) goto L_48A719;
    goto L_48A702;
L_48A702:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xCu)));
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + edx*4)));
    eax = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x4u)));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A717u; SPILL(); f_4917E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48A719:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A723u; SPILL(); f_4917E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48A725:
    eax = (uint32_t)((uint32_t)(ecx + 0xFFFFFFFFu));
    (void)sub16(((uint16_t)eax), (uint16_t)0x1Fu, &f);
    if ((!f.cf && !f.zf)) goto L_48A740;
    goto L_48A72E;
L_48A72E:
    ecx = (uint32_t)(((uint16_t)ecx));
    esp -= 4; M32(esp) = 0x48A736u; SPILL(); f_48FDA0(c); RELOAD();
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48A73Eu; SPILL(); f_4917E0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_48A740:
    eax = (uint32_t)(((uint16_t)ecx));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C816Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A74Fu; SPILL(); f_43EF20(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_48A760(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48A760:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x59589Fu; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x84u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    eax = (uint32_t)(ecx);
    M32((uint32_t)(ebp + 0xFFFFFF98u)) = (uint32_t)(eax);
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ebx = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    (void)sub32(ecx, (uint32_t)0x49u, &f);
    if (!f.cf) goto L_48A903;
    goto L_48A7A7;
L_48A7A7:
    esi = (uint32_t)(TL32((uint32_t)(eax + ecx*4 + 0x11A8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_48A903;
    goto L_48A7B6;
L_48A7B6:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    ecx = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A7C2u; SPILL(); f_48BCF0(c); RELOAD();
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48A903;
    goto L_48A7CA;
L_48A7CA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x18u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | TL32((uint32_t)(esi + 0x1Cu))), &f));
    if (!f.zf) goto L_48A7E1;
    goto L_48A7D2;
L_48A7D2:
    (void)sub32(TL32((uint32_t)(esi + 0x14u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48A8A3;
    goto L_48A7E1;
L_48A7E1:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF98u)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A7EAu; SPILL(); f_48D0F0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFF90u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48A81D;
    goto L_48A7F1;
L_48A7F1:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF70u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48A7FFu; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48A816u; SPILL(); f_45BC20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF9Bu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48A821;
    goto L_48A81D;
L_48A81D:
    M8((uint32_t)(ebp + 0xFFFFFF9Bu)) = (uint8_t)((uint8_t)0x0u);
L_48A821:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_48A851;
    goto L_48A82D;
L_48A82D:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF7Cu)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48A851;
    goto L_48A843;
L_48A843:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF70u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A84Eu; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48A851:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF9Bu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48A8A3;
    goto L_48A857;
L_48A857:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M16((uint32_t)(ebp + 0xFFFFFF98u)) = (uint16_t)((uint16_t)0x27u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48A86Au; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF90u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0x5Cu, &f));
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48A87D;
    goto L_48A878;
L_48A878:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48A884;
L_48A87D:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48A884;
    goto L_48A882;
L_48A882:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48A884:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48A88Cu; SPILL(); f_4271A0(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M16((uint32_t)(ebp + 0xFFFFFF98u)) = (uint16_t)((uint16_t)0x27u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48A89Fu; SPILL(); f_427470(c); RELOAD();
    eax = (eax & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48A905;
L_48A8A3:
    eax = (uint32_t)(logic32(0, &f));
L_48A8A5:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C8194u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48A8A5;
    goto L_48A8AF;
L_48A8AF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C8194u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48A8BCu; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A8C7u; SPILL(); f_45FB70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48A8DB;
    goto L_48A8D6;
L_48A8D6:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48A8E2;
L_48A8DB:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48A8E2;
    goto L_48A8E0;
L_48A8E0:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48A8E2:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(edi);
    esp -= 4; M32(esp) = 0x48A8EBu; SPILL(); f_427470(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48A903;
    goto L_48A8F8;
L_48A8F8:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48A900u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48A903:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48A905:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48A91Du; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

void f_48A930(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48A930:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595901u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x38u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(ecx);
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    esi = (uint32_t)(esp);
    ebx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    ecx = (uint32_t)(esi);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48A976u; SPILL(); f_42CB00(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x14u)));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x18u)));
    TS32((uint32_t)(esi + 0x18u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x1Cu)));
    TS32((uint32_t)(esi + 0x1Cu), (uint32_t)(eax));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x1u);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    ecx = (uint32_t)((uint32_t)(esi + 0x12D0u));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    esp -= 4; M32(esp) = 0x48A9A7u; SPILL(); f_45DEA0(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFE8u)) = (uint32_t)(eax);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_48A9C2;
    goto L_48A9AE;
L_48A9AE:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
L_48A9C2:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48A9CAu; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48A9F7;
    goto L_48A9CE;
L_48A9CE:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFBCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48A9D9u; SPILL(); f_482B40(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x2u);
    ebx = (uint32_t)((uint32_t)0x1u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48A9F0u; SPILL(); f_45BC20(c); RELOAD();
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48A9FB;
    goto L_48A9F7;
L_48A9F7:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
L_48A9FB:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_48AA25;
    goto L_48AA07;
L_48AA07:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFC8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48AA25;
    goto L_48AA1A;
L_48AA1A:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AA22u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48AA25:
    eax = (uint32_t)(logic32(0, &f));
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), ((uint8_t)eax), &f);
    if (!f.zf) { eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u))); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48AA50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48AA50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x595951u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0x4Cu, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    esi = (uint32_t)(ecx);
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esi + 0x12D0u));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48AA90u; SPILL(); f_45DF70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFFE8u))), &f));
    if (!f.zf) goto L_48AAA6;
    goto L_48AA9B;
L_48AA9B:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48AB13;
    goto L_48AAA6;
L_48AAA6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    ecx = (uint32_t)(esi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AAB1u; SPILL(); f_48D0F0(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_48AADE;
    goto L_48AAB5;
L_48AAB5:
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFACu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x48AAC0u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFCCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48AAD7u; SPILL(); f_45BC20(c); RELOAD();
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48AAE2;
    goto L_48AADE;
L_48AADE:
    M8((uint32_t)(ebp + 0xBu)) = (uint8_t)((uint8_t)0x0u);
L_48AAE2:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_48AB09;
    goto L_48AAEE;
L_48AAEE:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFFECu)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFB8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48AB09;
    goto L_48AAFE;
L_48AAFE:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFACu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AB06u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48AB09:
    (void)sub8(M8((uint32_t)(ebp + 0xBu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48AB13;
    goto L_48AB0F;
L_48AB0F:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48AB15;
L_48AB13:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48AB15:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFD8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48AB2D;
    goto L_48AB22;
L_48AB22:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFFCCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AB2Au; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48AB2D:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 8; SPILL(); return;
}

void f_48AB50(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_48AB50:
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = 0xFFFFFFFFu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5959C5u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(0x0u + c->fs_base)));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp = (uint32_t)(sub32(esp, (uint32_t)0xA0u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x6592CCu)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFF0u)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF4u));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(eax);
    edi = (uint32_t)(ecx);
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C740Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48AB95u; SPILL(); f_427C60(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    ecx = (uint32_t)((uint32_t)(edi + 0x12D0u));
    { uint32_t v_ = 0xAu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48ABACu; SPILL(); f_45DF70(c); RELOAD();
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(ebx);
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFF8Cu)));
    eax = (uint32_t)(logic32((uint32_t)(eax | M32((uint32_t)(ebp + 0xFFFFFF90u))), &f));
    if (!f.zf) goto L_48ABC6;
    goto L_48ABB7;
L_48ABB7:
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF88u)), (uint32_t)0xFFFFFFFFu, &f);
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(!f.zf);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_48ACAE;
    goto L_48ABC6;
L_48ABC6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48ABD4u; SPILL(); f_48D0F0(c); RELOAD();
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_48AC09;
    goto L_48ABDA;
L_48ABDA:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF54u));
    ecx = (uint32_t)(edi);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48ABE8u; SPILL(); f_482B40(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x1u);
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)((uint32_t)0x1u);
    ecx = (uint32_t)(eax);
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x48AC02u; SPILL(); f_45BC20(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFF99u)) = (uint8_t)(((uint8_t)ebx));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_48AC0D;
    goto L_48AC09;
L_48AC09:
    M8((uint32_t)(ebp + 0xFFFFFF99u)) = (uint8_t)((uint8_t)0x0u);
L_48AC0D:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0x0u);
    (void)logic8((uint8_t)(((uint8_t)ebx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_48AC3A;
    goto L_48AC19;
L_48AC19:
    ebx = (uint32_t)(logic32((uint32_t)(ebx & (uint32_t)0xFFFFFFFEu), &f));
    M32((uint32_t)(ebp + 0xFFFFFF94u)) = (uint32_t)(ebx);
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF60u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48AC3A;
    goto L_48AC2C;
L_48AC2C:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF54u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AC37u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48AC3A:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFF99u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_48ACAE;
    goto L_48AC40;
L_48AC40:
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M16((uint32_t)(ebp + 0xFFFFFF98u)) = (uint16_t)((uint16_t)0x20u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48AC53u; SPILL(); f_427470(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M16((uint32_t)(ebp + 0xFFFFFF98u)) = (uint16_t)((uint16_t)0x27u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48AC66u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x64u)));
    ecx = (uint32_t)((uint32_t)(edi + 0x5Cu));
    (void)sub32(eax, TL32((uint32_t)(ecx + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48AC76;
    goto L_48AC71;
L_48AC71:
    ecx = (uint32_t)(TL32((uint32_t)(ecx + 0x4u)));
    goto L_48AC7D;
L_48AC76:
    (void)sub32(eax, TL32((uint32_t)(ecx + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48AC7D;
    goto L_48AC7B;
L_48AC7B:
    ecx = (uint32_t)(TL32((uint32_t)(ecx)));
L_48AC7D:
    eax = (uint32_t)(logic32(0, &f));
    (void)logic32((uint32_t)(ecx & ecx), &f);
    if (f.zf) goto L_48AC8E;
    goto L_48AC83;
L_48AC83:
    (void)sub8(TL8((uint32_t)(ecx)), ((uint8_t)eax), &f);
    if (f.zf) goto L_48AC8E;
    goto L_48AC87;
L_48AC87:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + ecx)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48AC87;
    goto L_48AC8E;
L_48AC8E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48AC97u; SPILL(); f_427470(c); RELOAD();
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF98u));
    M16((uint32_t)(ebp + 0xFFFFFF98u)) = (uint16_t)((uint16_t)0x27u);
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48ACAAu; SPILL(); f_427470(c); RELOAD();
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)((uint8_t)0x1u);
    goto L_48AD0E;
L_48ACAE:
    eax = (uint32_t)(logic32(0, &f));
L_48ACB0:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub8(TL8((uint32_t)(eax + 0x5C8164u)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_48ACB0;
    goto L_48ACBA;
L_48ACBA:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x5C8164u; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48ACC7u; SPILL(); f_427470(c); RELOAD();
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFF9Cu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFF74u));
    esp -= 4; M32(esp) = 0x48ACD6u; SPILL(); f_45FB70(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x3u);
    ecx = (uint32_t)(TL32((uint32_t)(eax + 0x8u)));
    (void)sub32(ecx, TL32((uint32_t)(eax + 0x10u)), &f);
    if ((f.sf == f.of)) goto L_48ACE7;
    goto L_48ACE2;
L_48ACE2:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    goto L_48ACEE;
L_48ACE7:
    (void)sub32(ecx, TL32((uint32_t)(eax + 0xCu)), &f);
    if ((f.sf == f.of)) goto L_48ACEE;
    goto L_48ACEC;
L_48ACEC:
    eax = (uint32_t)(TL32((uint32_t)(eax)));
L_48ACEE:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x48ACF7u; SPILL(); f_427470(c); RELOAD();
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)((uint8_t)0x0u);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFA8u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48AD0C;
    goto L_48AD01;
L_48AD01:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF9Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AD09u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48AD0C:
    ebx = (ebx & 0xFFFFFF00u) | (uint8_t)(logic8(0, &f));
L_48AD0E:
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)((uint32_t)0xFFFFFFFFu);
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFF80u)), (uint32_t)0x0u, &f);
    if ((f.zf || f.sf != f.of)) goto L_48AD29;
    goto L_48AD1B;
L_48AD1B:
    { uint32_t v_ = M32((uint32_t)(ebp + 0xFFFFFF74u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x48AD26u; SPILL(); f_4F6DF0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x4u, &f));
L_48AD29:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ebx));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF4u)));
    M32((uint32_t)(0x0u + c->fs_base)) = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    esp -= 4; M32(esp) = 0x48AD43u; SPILL(); f_56594A(c); RELOAD();
    esp = (uint32_t)(ebp);
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 12; SPILL(); return;
}

