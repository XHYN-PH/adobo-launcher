#include "funcs_soundemittersystem.h"
#include "lift_prelude.h"
static __thread Xmm g_ymm_hi[8];

void f_2611050(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611050:
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(esp + 0x4u));
    ecx = (uint32_t)(sub32(ecx, eax, &f));
    eax = (uint32_t)(sbb32(eax, eax, &f));
    eax = (uint32_t)(~eax);
    ecx = (uint32_t)(logic32((uint32_t)(ecx & eax), &f));
    eax = (uint32_t)(esp);
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFFFF000u), &f));
L_2611064:
    (void)sub32(ecx, eax, &f);
    if (f.cf) goto L_2611072;
    goto L_2611068;
L_2611068:
    eax = (uint32_t)(ecx);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = esp; esp = (uint32_t)(eax); eax = (uint32_t)(t_); }
    eax = (uint32_t)(TL32((uint32_t)(eax)));
    M32((uint32_t)(esp)) = (uint32_t)(eax);
    esp += 4; SPILL(); return;
L_2611072:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x1000u, &f));
    (void)logic32((uint32_t)(TL32((uint32_t)(eax)) & eax), &f);
    goto L_2611064;
}

void f_261107B(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_261107B:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x18u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    esp -= 4; M32(esp) = 0x261108Fu; SPILL(); f_260F4DE(c); RELOAD();
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)sub32(ebx, (uint32_t)0x100u, &f);
    if (!f.cf) goto L_26110EE;
    goto L_261109A;
L_261109A:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(ecx + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_26110BA;
    goto L_26110A6;
L_26110A6:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26110B2u; SPILL(); f_2612268(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_26110C7;
L_26110BA:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xC8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ebx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x2u), &f));
L_26110C7:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26110DA;
    goto L_26110CB;
L_26110CB:
    eax = (uint32_t)(TL32((uint32_t)(ecx + 0xD0u)));
    eax = (uint32_t)(TL8((uint32_t)(eax + ebx)));
    goto L_2611181;
L_26110DA:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_26110E7;
    goto L_26110E0;
L_26110E0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_26110E7:
    eax = (uint32_t)(ebx);
    goto L_261118E;
L_26110EE:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_261112B;
    goto L_26110FA;
L_26110FA:
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(ebx);
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(sar32(M32((uint32_t)(ebp + 0x8u)), (uint8_t)0x8u, &f));
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0xFFu), &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611113u; SPILL(); f_26159E6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_261112B;
    goto L_2611119;
L_2611119:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0x2u; esp -= 4; M32(esp) = v_; }
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)eax));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFEu)) = (uint8_t)((uint8_t)0x0u);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    goto L_2611140;
L_261112B:
    esp -= 4; M32(esp) = 0x2611130u; SPILL(); f_2612362(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x2Au));
    ecx = (uint32_t)(logic32(0, &f));
    M8((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint8_t)(((uint8_t)ebx));
    M8((uint32_t)(ebp + 0xFFFFFFFDu)) = (uint8_t)((uint8_t)0x0u);
    ecx = (uint32_t)(inc32(ecx, &f));
L_2611140:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE8u)));
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x4u)); esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF8u));
    { uint32_t v_ = 0x3u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFFCu));
    { uint32_t v_ = ecx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(eax + 0x14u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611164u; SPILL(); f_26159A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26110DA;
    goto L_261116F;
L_261116F:
    (void)sub32(eax, (uint32_t)0x1u, &f);
    eax = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF8u)));
    if (f.zf) goto L_2611181;
    goto L_2611178;
L_2611178:
    ecx = (uint32_t)(M8((uint32_t)(ebp + 0xFFFFFFF9u)));
    eax = (uint32_t)(shl32(eax, (uint8_t)0x8u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
L_2611181:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFF4u)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_261118E;
    goto L_2611187;
L_2611187:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_261118E:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2611191(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611191:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2624BA0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_26111AF;
    goto L_261119F;
L_261119F:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)((uint32_t)(eax + 0xFFFFFF9Fu));
    (void)sub32(ecx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_26111BB;
    goto L_26111AA;
L_26111AA:
    eax = (uint32_t)(add32(eax, (uint32_t)0xFFFFFFE0u, &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_26111AF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26111B9u; SPILL(); f_261107B(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_26111BB:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_26111BD(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26111BD:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x26111D0u; SPILL(); f_260F4DE(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_26111EF;
    goto L_26111DC;
L_26111DC:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x4u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26111EAu; SPILL(); f_2612268(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_26111FF;
L_26111EF:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
L_26111FF:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_261120C;
    goto L_2611205;
L_2611205:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_261120C:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_261120E(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_261120E:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2624BA0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_261122E;
    goto L_261121C;
L_261121C:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2621298u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x4u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_261122E:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611238u; SPILL(); f_26111BD(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_261123C(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_261123C:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = M32((uint32_t)(ebp + 0xCu)); esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x261124Fu; SPILL(); f_260F4DE(c); RELOAD();
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    (void)sub32(TL32((uint32_t)(eax + 0xACu)), (uint32_t)0x1u, &f);
    if ((f.zf || f.sf != f.of)) goto L_2611271;
    goto L_261125B;
L_261125B:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x107u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x261126Cu; SPILL(); f_2612268(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    goto L_2611283;
L_2611271:
    eax = (uint32_t)(TL32((uint32_t)(eax + 0xC8u)));
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL16((uint32_t)(eax + ecx*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x107u), &f));
L_2611283:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_2611290;
    goto L_2611289;
L_2611289:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2611290:
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2611292(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611292:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x2624BA0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_26112B4;
    goto L_26112A0;
L_26112A0:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    ecx = (uint32_t)(TL32((uint32_t)(0x2621298u)));
    eax = (uint32_t)(TL16((uint32_t)(ecx + eax*2)));
    eax = (uint32_t)(logic32((uint32_t)(eax & (uint32_t)0x107u), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_26112B4:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26112BEu; SPILL(); f_261123C(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_26112C2(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26112C2:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x3A4u, &f));
    if (f.zf) goto L_26112EB;
    goto L_26112C9;
L_26112C9:
    eax = (uint32_t)(sub32(eax, (uint32_t)0x4u, &f));
    if (f.zf) goto L_26112E5;
    goto L_26112CE;
L_26112CE:
    eax = (uint32_t)(sub32(eax, (uint32_t)0xDu, &f));
    if (f.zf) goto L_26112DF;
    goto L_26112D3;
L_26112D3:
    eax = (uint32_t)(dec32(eax, &f));
    if (f.zf) goto L_26112D9;
    goto L_26112D6;
L_26112D6:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
L_26112D9:
    eax = (uint32_t)((uint32_t)0x404u);
    esp += 4; SPILL(); return;
L_26112DF:
    eax = (uint32_t)((uint32_t)0x412u);
    esp += 4; SPILL(); return;
L_26112E5:
    eax = (uint32_t)((uint32_t)0x804u);
    esp += 4; SPILL(); return;
L_26112EB:
    eax = (uint32_t)((uint32_t)0x411u);
    esp += 4; SPILL(); return;
}

void f_26112F1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26112F1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(eax);
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611308u; SPILL(); f_260F770(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0xCu), (uint32_t)(edi));
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(esi + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    ecx = (uint32_t)((uint32_t)0x2620B40u);
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    eax = (uint32_t)((uint32_t)(esi + 0x1Cu));
    ecx = (uint32_t)(sub32(ecx, esi, &f));
    edi = (uint32_t)((uint32_t)0x101u);
L_2611335:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ecx + eax)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    edi = (uint32_t)(dec32(edi, &f));
    if (!f.zf) goto L_2611335;
    goto L_261133E;
L_261133E:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    esi = (uint32_t)((uint32_t)0x100u);
L_2611349:
    edx = (edx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ecx)));
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    eax = (uint32_t)(inc32(eax, &f));
    esi = (uint32_t)(dec32(esi, &f));
    if (!f.zf) goto L_2611349;
    goto L_2611352;
L_2611352:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611355(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611355:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x51Cu, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2620B10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B078u)); esp -= 4; M32(esp) = 0x261137Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)((uint32_t)0x100u);
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611485;
    goto L_2611389;
L_2611389:
    eax = (uint32_t)(logic32(0, &f));
L_261138B:
    M8((uint32_t)(ebp + eax + 0xFFFFFEFCu)) = (uint8_t)(((uint8_t)eax));
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_261138B;
    goto L_2611397;
L_2611397:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + 0xFFFFFAEEu)));
    M8((uint32_t)(ebp + 0xFFFFFEFCu)) = (uint8_t)((uint8_t)0x20u);
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_26113D8;
    goto L_26113A8;
L_26113A8:
    ebx = (uint32_t)((uint32_t)(ebp + 0xFFFFFAEFu));
L_26113AE:
    ecx = (uint32_t)(((uint8_t)eax));
    eax = (uint32_t)(TL8((uint32_t)(ebx)));
    (void)sub32(ecx, eax, &f);
    if ((!f.cf && !f.zf)) goto L_26113CE;
    goto L_26113B8;
L_26113B8:
    eax = (uint32_t)(sub32(eax, ecx, &f));
    eax = (uint32_t)(inc32(eax, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    edx = (uint32_t)((uint32_t)(ebp + ecx + 0xFFFFFEFCu));
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26113CBu; SPILL(); f_260F770(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
L_26113CE:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(ebx + 0x1u)));
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x2u, &f));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (!f.zf) goto L_26113AE;
    goto L_26113D8;
L_26113D8:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFAFCu));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26113F8u; SPILL(); f_2616017(c); RELOAD();
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFDFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611418u; SPILL(); f_26159A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x44u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0x4u)); esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFCFCu));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFEFCu));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x200u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(esi + 0xCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x261143Du; SPILL(); f_26159A0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x24u, &f));
    eax = (uint32_t)(logic32(0, &f));
L_2611442:
    ecx = (uint32_t)(M16((uint32_t)(ebp + eax*2 + 0xFFFFFAFCu)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x1u), &f);
    if (f.zf) goto L_261145D;
    goto L_261144F;
L_261144F:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x10u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFDFCu)));
    goto L_261146E;
L_261145D:
    (void)logic8((uint8_t)(((uint8_t)ecx) & (uint8_t)0x2u), &f);
    if (f.zf) goto L_2611477;
    goto L_2611462;
L_2611462:
    TS8((uint32_t)(esi + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + eax + 0x1Du)) | (uint8_t)0x20u), &f)));
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(M8((uint32_t)(ebp + eax + 0xFFFFFCFCu)));
L_261146E:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ecx)));
    goto L_261147E;
L_2611477:
    TS8((uint32_t)(esi + eax + 0x11Du), (uint8_t)(((uint8_t)ebx)));
L_261147E:
    eax = (uint32_t)(inc32(eax, &f));
    (void)sub32(eax, edi, &f);
    if (f.cf) goto L_2611442;
    goto L_2611483;
L_2611483:
    goto L_26114D7;
L_2611485:
    eax = (uint32_t)((uint32_t)(esi + 0x11Du));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)((uint32_t)0xFFFFFF9Fu);
    ecx = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0xFFFFFAE4u)) = (uint32_t)(sub32(M32((uint32_t)(ebp + 0xFFFFFAE4u)), eax, &f));
L_261149D:
    edx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFAE4u)));
    eax = (uint32_t)((uint32_t)(esi + ecx + 0x11Du));
    edx = (uint32_t)(add32(edx, eax, &f));
    ebx = (uint32_t)((uint32_t)(edx + 0x20u));
    (void)sub32(ebx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_26114BE;
    goto L_26114B4;
L_26114B4:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x10u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0x20u));
    goto L_26114CB;
L_26114BE:
    (void)sub32(edx, (uint32_t)0x19u, &f);
    if ((!f.cf && !f.zf)) goto L_26114CF;
    goto L_26114C3;
L_26114C3:
    TS8((uint32_t)(esi + ecx + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(esi + ecx + 0x1Du)) | (uint8_t)0x20u), &f)));
    edx = (uint32_t)((uint32_t)(ecx + 0xFFFFFFE0u));
L_26114CB:
    TS8((uint32_t)(eax), (uint8_t)(((uint8_t)edx)));
    goto L_26114D2;
L_26114CF:
    TS8((uint32_t)(eax), (uint8_t)((uint8_t)0x0u));
L_26114D2:
    ecx = (uint32_t)(inc32(ecx, &f));
    (void)sub32(ecx, edi, &f);
    if (f.cf) goto L_261149D;
    goto L_26114D7;
L_26114D7:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x26114E3u; SPILL(); f_260F759(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_26114E5(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26114E5:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261F430u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26114F1u; SPILL(); f_2614CB0(c); RELOAD();
    esp -= 4; M32(esp) = 0x26114F6u; SPILL(); f_2611E8F(c); RELOAD();
    edi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2621060u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(edi + 0x70u)) & eax), &f);
    if (f.zf) goto L_261151F;
    goto L_2611502;
L_2611502:
    (void)sub32(TL32((uint32_t)(edi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_261151F;
    goto L_2611508;
L_2611508:
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
L_261150B:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2611517;
    goto L_261150F;
L_261150F:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611516u; SPILL(); f_2614C90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611517:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x261151Eu; SPILL(); f_2614CF5(c); RELOAD();
    esp += 4; SPILL(); return;
L_261151F:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611526u; SPILL(); f_2615C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    (void)sub32(esi, TL32((uint32_t)(0x2620F68u)), &f);
    if (f.zf) goto L_261156F;
    goto L_2611539;
L_2611539:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2611557;
    goto L_261153D;
L_261153D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B080u)); esp -= 4; M32(esp) = 0x2611544u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2611557;
    goto L_2611548;
L_2611548:
    (void)sub32(esi, (uint32_t)0x2620B40u, &f);
    if (f.zf) goto L_2611557;
    goto L_2611550;
L_2611550:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611556u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611557:
    eax = (uint32_t)(TL32((uint32_t)(0x2620F68u)));
    TS32((uint32_t)(edi + 0x68u), (uint32_t)(eax));
    esi = (uint32_t)(TL32((uint32_t)(0x2620F68u)));
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(esi));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B07Cu)); esp -= 4; M32(esp) = 0x261156Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_261156F:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x261157Bu; SPILL(); f_2611580(c); RELOAD();
    goto L_261150B;
}

void f_261157D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_261157D:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611587u; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611580(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611580:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611587u; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611589(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611589:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x10u, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ecx = (uint32_t)((uint32_t)(ebp + 0xFFFFFFF0u));
    esp -= 4; M32(esp) = 0x261159Du; SPILL(); f_260F4DE(c); RELOAD();
    TS32((uint32_t)(0x26240DCu), (uint32_t)(ebx));
    (void)sub32(esi, (uint32_t)0xFFFFFFFEu, &f);
    if (!f.zf) goto L_26115C6;
    goto L_26115A8;
L_26115A8:
    TS32((uint32_t)(0x26240DCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x261B088u)); esp -= 4; M32(esp) = 0x26115B8u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_26115B8:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2611602;
    goto L_26115BD;
L_26115BD:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(ecx + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ecx + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
    goto L_2611602;
L_26115C6:
    (void)sub32(esi, (uint32_t)0xFFFFFFFDu, &f);
    if (!f.zf) goto L_26115DD;
    goto L_26115CB;
L_26115CB:
    TS32((uint32_t)(0x26240DCu), (uint32_t)((uint32_t)0x1u));
    { uint32_t t_ = TL32((uint32_t)(0x261B084u)); esp -= 4; M32(esp) = 0x26115DBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    goto L_26115B8;
L_26115DD:
    (void)sub32(esi, (uint32_t)0xFFFFFFFCu, &f);
    if (!f.zf) goto L_26115F4;
    goto L_26115E2;
L_26115E2:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF0u)));
    eax = (uint32_t)(TL32((uint32_t)(eax + 0x4u)));
    TS32((uint32_t)(0x26240DCu), (uint32_t)((uint32_t)0x1u));
    goto L_26115B8;
L_26115F4:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFFCu)), ((uint8_t)ebx), &f);
    if (f.zf) goto L_2611600;
    goto L_26115F9;
L_26115F9:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFF8u)));
    TS32((uint32_t)(eax + 0x70u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(eax + 0x70u)) & (uint32_t)0xFFFFFFFDu), &f)));
L_2611600:
    eax = (uint32_t)(esi);
L_2611602:
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_2611605(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611605:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    esp = (uint32_t)(sub32(esp, (uint32_t)0x20u, &f));
    eax = (uint32_t)(TL32((uint32_t)(0x2620B10u)));
    eax = (uint32_t)(logic32((uint32_t)(eax ^ ebp), &f));
    M32((uint32_t)(ebp + 0xFFFFFFFCu)) = (uint32_t)(eax);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611625u; SPILL(); f_2611589(c); RELOAD();
    edi = (uint32_t)(eax);
    esi = (uint32_t)(logic32(0, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(edi);
    (void)sub32(edi, esi, &f);
    if (!f.zf) goto L_261163E;
    goto L_2611630;
L_2611630:
    eax = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x2611637u; SPILL(); f_26112F1(c); RELOAD();
L_2611637:
    eax = (uint32_t)(logic32(0, &f));
    goto L_26117DF;
L_261163E:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    eax = (uint32_t)(logic32(0, &f));
L_2611643:
    (void)sub32(TL32((uint32_t)(eax + 0x2620F70u)), edi, &f);
    if (f.zf) goto L_26116E0;
    goto L_261164F;
L_261164F:
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE4u)), &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x30u, &f));
    (void)sub32(eax, (uint32_t)0xF0u, &f);
    if (f.cf) goto L_2611643;
    goto L_261165C;
L_261165C:
    (void)sub32(edi, (uint32_t)0xFDE8u, &f);
    if (f.zf) goto L_26117DC;
    goto L_2611668;
L_2611668:
    (void)sub32(edi, (uint32_t)0xFDE9u, &f);
    if (f.zf) goto L_26117DC;
    goto L_2611674;
L_2611674:
    eax = (uint32_t)(((uint16_t)edi));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B08Cu)); esp -= 4; M32(esp) = 0x261167Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26117DC;
    goto L_2611686;
L_2611686:
    eax = (uint32_t)((uint32_t)(ebp + 0xFFFFFFE8u));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B078u)); esp -= 4; M32(esp) = 0x2611691u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26117D0;
    goto L_2611699;
L_2611699:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26116A8u; SPILL(); f_260F770(c); RELOAD();
    edx = (uint32_t)(logic32(0, &f));
    edx = (uint32_t)(inc32(edx, &f));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(esi));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE8u)), edx, &f);
    if ((f.cf || f.zf)) goto L_26117B9;
    goto L_26116BD;
L_26116BD:
    (void)sub8(M8((uint32_t)(ebp + 0xFFFFFFEEu)), (uint8_t)0x0u, &f);
    if (f.zf) goto L_261179A;
    goto L_26116C7;
L_26116C7:
    esi = (uint32_t)((uint32_t)(ebp + 0xFFFFFFEFu));
L_26116CA:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi)));
    (void)logic8((uint8_t)(((uint8_t)ecx) & ((uint8_t)ecx)), &f);
    if (f.zf) goto L_261179A;
    goto L_26116D4;
L_26116D4:
    eax = (uint32_t)(TL8((uint32_t)(esi + 0xFFFFFFFFu)));
    ecx = (uint32_t)(((uint8_t)ecx));
    goto L_2611789;
L_26116E0:
    { uint32_t v_ = 0x101u; esp -= 4; M32(esp) = v_; }
    eax = (uint32_t)((uint32_t)(ebx + 0x1Cu));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26116EFu; SPILL(); f_260F770(c); RELOAD();
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp = (uint32_t)(add32(esp, (uint32_t)0xCu, &f));
    { int64_t r_ = (int64_t)(int32_t)ecx * (int32_t)(uint32_t)0x30u; ecx = (uint32_t)(r_); f.cf = f.of = r_ != (int32_t)r_; }
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(esi);
    esi = (uint32_t)((uint32_t)(ecx + 0x2620F80u));
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    goto L_2611731;
L_2611706:
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(esi + 0x1u)));
    (void)logic8((uint8_t)(((uint8_t)eax) & ((uint8_t)eax)), &f);
    if (f.zf) goto L_2611736;
    goto L_261170D;
L_261170D:
    edi = (uint32_t)(TL8((uint32_t)(esi)));
    eax = (uint32_t)(((uint8_t)eax));
    goto L_2611727;
L_2611715:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE0u)));
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + 0x2620F6Cu)));
    TS8((uint32_t)(ebx + edi + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + edi + 0x1Du)) | ((uint8_t)eax)), &f)));
    eax = (uint32_t)(TL8((uint32_t)(esi + 0x1u)));
    edi = (uint32_t)(inc32(edi, &f));
L_2611727:
    (void)sub32(edi, eax, &f);
    if ((f.cf || f.zf)) goto L_2611715;
    goto L_261172B;
L_261172B:
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
L_2611731:
    (void)sub8(TL8((uint32_t)(esi)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_2611706;
    goto L_2611736;
L_2611736:
    esi = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFE4u)));
    M32((uint32_t)(ebp + 0xFFFFFFE0u)) = (uint32_t)(inc32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), &f));
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(M32((uint32_t)(ebp + 0xFFFFFFE0u)), (uint32_t)0x4u, &f);
    M32((uint32_t)(ebp + 0xFFFFFFE4u)) = (uint32_t)(esi);
    if (f.cf) goto L_2611731;
    goto L_2611748;
L_2611748:
    eax = (uint32_t)(edi);
    TS32((uint32_t)(ebx + 0x4u), (uint32_t)(edi));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)((uint32_t)0x1u));
    esp -= 4; M32(esp) = 0x2611759u; SPILL(); f_26112C2(c); RELOAD();
    { uint32_t v_ = 0x6u; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    eax = (uint32_t)((uint32_t)(ebx + 0x10u));
    ecx = (uint32_t)((uint32_t)(ecx + 0x2620F74u));
    { uint32_t v_ = M32(esp); esp += 4; edx = (uint32_t)(v_); }
L_2611768:
    esi = (esi & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ecx)));
    TS16((uint32_t)(eax), (uint16_t)(((uint16_t)esi)));
    ecx = (uint32_t)(add32(ecx, (uint32_t)0x2u, &f));
    eax = (uint32_t)(add32(eax, (uint32_t)0x2u, &f));
    edx = (uint32_t)(dec32(edx, &f));
    if (!f.zf) goto L_2611768;
    goto L_2611777;
L_2611777:
    esi = (uint32_t)(ebx);
    esp -= 4; M32(esp) = 0x261177Eu; SPILL(); f_2611355(c); RELOAD();
    goto L_2611637;
L_2611783:
    TS8((uint32_t)(ebx + eax + 0x1Du), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(ebx + eax + 0x1Du)) | (uint8_t)0x4u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
L_2611789:
    (void)sub32(eax, ecx, &f);
    if ((f.cf || f.zf)) goto L_2611783;
    goto L_261178D;
L_261178D:
    esi = (uint32_t)(add32(esi, (uint32_t)0x2u, &f));
    (void)sub8(TL8((uint32_t)(esi + 0xFFFFFFFFu)), (uint8_t)0x0u, &f);
    if (!f.zf) goto L_26116CA;
    goto L_261179A;
L_261179A:
    eax = (uint32_t)((uint32_t)(ebx + 0x1Eu));
    ecx = (uint32_t)((uint32_t)0xFEu);
L_26117A2:
    TS8((uint32_t)(eax), (uint8_t)(logic8((uint8_t)(TL8((uint32_t)(eax)) | (uint8_t)0x8u), &f)));
    eax = (uint32_t)(inc32(eax, &f));
    ecx = (uint32_t)(dec32(ecx, &f));
    if (!f.zf) goto L_26117A2;
    goto L_26117A9;
L_26117A9:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    esp -= 4; M32(esp) = 0x26117B1u; SPILL(); f_26112C2(c); RELOAD();
    TS32((uint32_t)(ebx + 0xCu), (uint32_t)(eax));
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(edx));
    goto L_26117BC;
L_26117B9:
    TS32((uint32_t)(ebx + 0x8u), (uint32_t)(esi));
L_26117BC:
    eax = (uint32_t)(logic32(0, &f));
    ecx = (uint32_t)(((uint16_t)eax));
    eax = (uint32_t)(ecx);
    ecx = (uint32_t)(shl32(ecx, (uint8_t)0x10u, &f));
    eax = (uint32_t)(logic32((uint32_t)(eax | ecx), &f));
    edi = (uint32_t)((uint32_t)(ebx + 0x10u));
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    M32(edi) = (uint32_t)eax; edi += (c->df ? -4 : 4);
    goto L_2611777;
L_26117D0:
    (void)sub32(TL32((uint32_t)(0x26240DCu)), esi, &f);
    if (!f.zf) goto L_2611630;
    goto L_26117DC;
L_26117DC:
    eax = (uint32_t)(logic32((uint32_t)(eax | (uint32_t)0xFFFFFFFFu), &f));
L_26117DF:
    ecx = (uint32_t)(M32((uint32_t)(ebp + 0xFFFFFFFCu)));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    ecx = (uint32_t)(logic32((uint32_t)(ecx ^ ebp), &f));
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp -= 4; M32(esp) = 0x26117ECu; SPILL(); f_260F759(c); RELOAD();
    esp = ebp; ebp = M32(esp); esp += 4;
    esp += 4; SPILL(); return;
}

void f_26117EE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26117EE:
    { uint32_t v_ = 0x14u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261F450u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26117FAu; SPILL(); f_2614CB0(c); RELOAD();
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) | (uint32_t)0xFFFFFFFFu), &f)));
    esp -= 4; M32(esp) = 0x2611803u; SPILL(); f_2611E8F(c); RELOAD();
    edi = (uint32_t)(eax);
    TS32((uint32_t)(ebp + 0xFFFFFFDCu), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x261180Du; SPILL(); f_26114E5(c); RELOAD();
    ebx = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    esp -= 4; M32(esp) = 0x2611818u; SPILL(); f_2611589(c); RELOAD();
    TS32((uint32_t)(ebp + 0x8u), (uint32_t)(eax));
    (void)sub32(eax, TL32((uint32_t)(ebx + 0x4u)), &f);
    if (f.zf) goto L_261197B;
    goto L_2611824;
L_2611824:
    { uint32_t v_ = 0x220u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x261182Eu; SPILL(); f_26010F0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    ebx = (uint32_t)(eax);
    (void)logic32((uint32_t)(ebx & ebx), &f);
    if (f.zf) goto L_261197F;
    goto L_2611839;
L_2611839:
    ecx = (uint32_t)((uint32_t)0x88u);
    esi = (uint32_t)(TL32((uint32_t)(edi + 0x68u)));
    edi = (uint32_t)(ebx);
    if (!c->df) { rt_movsd(ecx, edi, esi); edi += ecx * 4; esi += ecx * 4; ecx = 0; } else while (ecx) { M32(edi) = M32(esi); esi += (c->df ? -4 : 4); edi += (c->df ? -4 : 4); ecx--; }
    TS32((uint32_t)(ebx), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebx)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611851u; SPILL(); f_2611605(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_261195A;
    goto L_261185E;
L_261185E:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFDCu)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B080u)); esp -= 4; M32(esp) = 0x261186Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_261187F;
    goto L_261186E;
L_261186E:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)sub32(eax, (uint32_t)0x2620B40u, &f);
    if (f.zf) goto L_261187F;
    goto L_2611878;
L_2611878:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x261187Eu; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_261187F:
    TS32((uint32_t)(esi + 0x68u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(TL32((uint32_t)(0x261B07Cu)));
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x261188Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic8((uint8_t)(TL8((uint32_t)(esi + 0x70u)) & (uint8_t)0x2u), &f);
    if (!f.zf) goto L_261197F;
    goto L_2611895;
L_2611895:
    (void)logic8((uint8_t)(TL8((uint32_t)(0x2621060u)) & (uint8_t)0x1u), &f);
    if (!f.zf) goto L_261197F;
    goto L_26118A2;
L_26118A2:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26118A9u; SPILL(); f_2615C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    TS32((uint32_t)(0x26240ECu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x8u)));
    TS32((uint32_t)(0x26240F0u), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0xCu)));
    TS32((uint32_t)(0x26240F4u), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
L_26118C8:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x5u, &f);
    if ((f.sf == f.of)) goto L_26118E0;
    goto L_26118D0;
L_26118D0:
    ecx = (ecx & 0xFFFF0000u) | (uint16_t)(TL16((uint32_t)(ebx + eax*2 + 0x10u)));
    TS16((uint32_t)(eax*2 + 0x26240E0u), (uint16_t)(((uint16_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_26118C8;
L_26118E0:
    eax = (uint32_t)(logic32(0, &f));
L_26118E2:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x101u, &f);
    if ((f.sf == f.of)) goto L_26118F9;
    goto L_26118EC;
L_26118EC:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x1Cu)));
    TS8((uint32_t)(eax + 0x2620D60u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_26118E2;
L_26118F9:
    eax = (uint32_t)(logic32(0, &f));
L_26118FB:
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0x100u, &f);
    if ((f.sf == f.of)) goto L_2611915;
    goto L_2611905;
L_2611905:
    ecx = (ecx & 0xFFFFFF00u) | (uint8_t)(TL8((uint32_t)(eax + ebx + 0x11Du)));
    TS8((uint32_t)(eax + 0x2620E68u), (uint8_t)(((uint8_t)ecx)));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_26118FB;
L_2611915:
    { uint32_t v_ = TL32((uint32_t)(0x2620F68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B080u)); esp -= 4; M32(esp) = 0x2611921u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2611938;
    goto L_2611925;
L_2611925:
    eax = (uint32_t)(TL32((uint32_t)(0x2620F68u)));
    (void)sub32(eax, (uint32_t)0x2620B40u, &f);
    if (f.zf) goto L_2611938;
    goto L_2611931;
L_2611931:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611937u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611938:
    TS32((uint32_t)(0x2620F68u), (uint32_t)(ebx));
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2611941u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x261194Du; SPILL(); f_261194F(c); RELOAD();
    goto L_261197F;
L_261195A:
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (!f.zf) goto L_261197F;
    goto L_261195F;
L_261195F:
    (void)sub32(ebx, (uint32_t)0x2620B40u, &f);
    if (f.zf) goto L_261196E;
    goto L_2611967;
L_2611967:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x261196Du; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_261196E:
    esp -= 4; M32(esp) = 0x2611973u; SPILL(); f_2612362(c); RELOAD();
    TS32((uint32_t)(eax), (uint32_t)((uint32_t)0x16u));
    goto L_261197F;
L_261197B:
    TS32((uint32_t)(ebp + 0xFFFFFFE0u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)) & (uint32_t)0x0u), &f)));
L_261197F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x2611987u; SPILL(); f_2614CF5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_261194F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_261194F:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611956u; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611958(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611958:
    goto L_261197F;
L_261197F:
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE0u)));
    esp -= 4; M32(esp) = 0x2611987u; SPILL(); f_2614CF5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2611988(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611988:
    (void)sub32(TL32((uint32_t)(0x2625ED0u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_26119A3;
    goto L_2611991;
L_2611991:
    { uint32_t v_ = 0xFFFFFFFDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611998u; SPILL(); f_26117EE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(0x2625ED0u), (uint32_t)((uint32_t)0x1u));
L_26119A3:
    eax = (uint32_t)(logic32(0, &f));
    esp += 4; SPILL(); return;
}

void f_26119A6(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_26119A6:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x261B07Cu)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x26119BAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26119C7;
    goto L_26119C4;
L_26119C4:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x26119C7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_26119C7:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26119D4;
    goto L_26119D1;
L_26119D1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x26119D4u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_26119D4:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26119E1;
    goto L_26119DE;
L_26119DE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x26119E1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_26119E1:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26119EE;
    goto L_26119EB;
L_26119EB:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x26119EEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_26119EE:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_26119F8:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0x2621064u, &f);
    if (f.zf) goto L_2611A0A;
    goto L_2611A01;
L_2611A01:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611A0A;
    goto L_2611A07;
L_2611A07:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611A0Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611A0A:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2611A1A;
    goto L_2611A10;
L_2611A10:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611A1A;
    goto L_2611A17;
L_2611A17:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611A1Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611A1A:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_26119F8;
    goto L_2611A22;
L_2611A22:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611A30u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611A35(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611A35:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2611AC9;
    goto L_2611A46;
L_2611A46:
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x261B080u)));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611A51u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611A5E;
    goto L_2611A5B;
L_2611A5B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611A5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611A5E:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611A6B;
    goto L_2611A68;
L_2611A68:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611A6Bu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611A6B:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xB4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611A78;
    goto L_2611A75;
L_2611A75:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611A78u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611A78:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xC0u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611A85;
    goto L_2611A82;
L_2611A82:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611A85u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611A85:
    ebx = (uint32_t)((uint32_t)(edi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_2611A8F:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFF8u)), (uint32_t)0x2621064u, &f);
    if (f.zf) goto L_2611AA1;
    goto L_2611A98;
L_2611A98:
    eax = (uint32_t)(TL32((uint32_t)(ebx)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611AA1;
    goto L_2611A9E;
L_2611A9E:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611AA1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611AA1:
    (void)sub32(TL32((uint32_t)(ebx + 0xFFFFFFFCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2611AB1;
    goto L_2611AA7;
L_2611AA7:
    eax = (uint32_t)(TL32((uint32_t)(ebx + 0x4u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611AB1;
    goto L_2611AAE;
L_2611AAE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611AB1u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611AB1:
    ebx = (uint32_t)(add32(ebx, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_2611A8F;
    goto L_2611AB9;
L_2611AB9:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0xD4u)));
    eax = (uint32_t)(add32(eax, (uint32_t)0xB4u, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611AC7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
L_2611AC9:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611ACE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611ACE:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xBCu)));
    ebx = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2611B54;
    goto L_2611AE5;
L_2611AE5:
    (void)sub32(eax, (uint32_t)0x26215F0u, &f);
    if (f.zf) goto L_2611B54;
    goto L_2611AEC;
L_2611AEC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2611B54;
    goto L_2611AF6;
L_2611AF6:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2611B54;
    goto L_2611AFA;
L_2611AFA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB8u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2611B1B;
    goto L_2611B04;
L_2611B04:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2611B1B;
    goto L_2611B08;
L_2611B08:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B0Eu; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B19u; SPILL(); f_2616437(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611B1B:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xB4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2611B3C;
    goto L_2611B25;
L_2611B25:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2611B3C;
    goto L_2611B29;
L_2611B29:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B2Fu; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B3Au; SPILL(); f_26163CE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611B3C:
    { uint32_t v_ = TL32((uint32_t)(esi + 0xB0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B47u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xBCu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B52u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611B54:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC0u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2611BA2;
    goto L_2611B5E;
L_2611B5E:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2611BA2;
    goto L_2611B62;
L_2611B62:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xC4u)));
    eax = (uint32_t)(sub32(eax, (uint32_t)0xFEu, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B73u; SPILL(); f_26010D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xCCu)));
    edi = (uint32_t)((uint32_t)0x80u);
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B86u; SPILL(); f_26010D0(c); RELOAD();
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD0u)));
    eax = (uint32_t)(sub32(eax, edi, &f));
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B94u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xC0u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611B9Fu; SPILL(); f_26010D0(c); RELOAD();
    esp = (uint32_t)(add32(esp, (uint32_t)0x10u, &f));
L_2611BA2:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0xD4u)));
    (void)sub32(eax, (uint32_t)0x2621068u, &f);
    if (f.zf) goto L_2611BCA;
    goto L_2611BAF;
L_2611BAF:
    (void)sub32(TL32((uint32_t)(eax + 0xB4u)), ebx, &f);
    if (!f.zf) goto L_2611BCA;
    goto L_2611BB7;
L_2611BB7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611BBDu; SPILL(); f_2616057(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(esi + 0xD4u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611BC8u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611BCA:
    edi = (uint32_t)((uint32_t)(esi + 0x50u));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)((uint32_t)0x6u);
L_2611BD4:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFF8u)), (uint32_t)0x2621064u, &f);
    if (f.zf) goto L_2611BEE;
    goto L_2611BDD;
L_2611BDD:
    eax = (uint32_t)(TL32((uint32_t)(edi)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2611BEE;
    goto L_2611BE3;
L_2611BE3:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2611BEE;
    goto L_2611BE7;
L_2611BE7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611BEDu; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611BEE:
    (void)sub32(TL32((uint32_t)(edi + 0xFFFFFFFCu)), ebx, &f);
    if (f.zf) goto L_2611C05;
    goto L_2611BF3;
L_2611BF3:
    eax = (uint32_t)(TL32((uint32_t)(edi + 0x4u)));
    (void)sub32(eax, ebx, &f);
    if (f.zf) goto L_2611C05;
    goto L_2611BFA;
L_2611BFA:
    (void)sub32(TL32((uint32_t)(eax)), ebx, &f);
    if (!f.zf) goto L_2611C05;
    goto L_2611BFE;
L_2611BFE:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611C04u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611C05:
    edi = (uint32_t)(add32(edi, (uint32_t)0x10u, &f));
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(dec32(M32((uint32_t)(ebp + 0x8u)), &f));
    if (!f.zf) goto L_2611BD4;
    goto L_2611C0D;
L_2611C0D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611C13u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611C19(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611C19:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(M32((uint32_t)(ebp + 0xCu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2611C61;
    goto L_2611C26;
L_2611C26:
    eax = (uint32_t)(M32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611C61;
    goto L_2611C2D;
L_2611C2D:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(eax)));
    (void)sub32(esi, edi, &f);
    if (f.zf) goto L_2611C5C;
    goto L_2611C34;
L_2611C34:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(eax), (uint32_t)(edi));
    esp -= 4; M32(esp) = 0x2611C3Cu; SPILL(); f_26119A6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2611C5C;
    goto L_2611C41;
L_2611C41:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611C47u; SPILL(); f_2611A35(c); RELOAD();
    (void)sub32(TL32((uint32_t)(esi)), (uint32_t)0x0u, &f);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    if (!f.zf) goto L_2611C5C;
    goto L_2611C4D;
L_2611C4D:
    (void)sub32(esi, (uint32_t)0x26211D0u, &f);
    if (f.zf) goto L_2611C5C;
    goto L_2611C55;
L_2611C55:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611C5Bu; SPILL(); f_2611ACE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611C5C:
    eax = (uint32_t)(edi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    goto L_2611C63;
L_2611C61:
    eax = (uint32_t)(logic32(0, &f));
L_2611C63:
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611C66(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611C66:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261F470u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611C72u; SPILL(); f_2614CB0(c); RELOAD();
    esp -= 4; M32(esp) = 0x2611C77u; SPILL(); f_2611E8F(c); RELOAD();
    esi = (uint32_t)(eax);
    eax = (uint32_t)(TL32((uint32_t)(0x2621060u)));
    (void)logic32((uint32_t)(TL32((uint32_t)(esi + 0x70u)) & eax), &f);
    if (f.zf) goto L_2611CA5;
    goto L_2611C83;
L_2611C83:
    (void)sub32(TL32((uint32_t)(esi + 0x6Cu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_2611CA5;
    goto L_2611C89;
L_2611C89:
    esp -= 4; M32(esp) = 0x2611C8Eu; SPILL(); f_2611E8F(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(eax + 0x6Cu)));
L_2611C91:
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2611C9D;
    goto L_2611C95;
L_2611C95:
    { uint32_t v_ = 0x20u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611C9Cu; SPILL(); f_2614C90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611C9D:
    eax = (uint32_t)(esi);
    esp -= 4; M32(esp) = 0x2611CA4u; SPILL(); f_2614CF5(c); RELOAD();
    esp += 4; SPILL(); return;
L_2611CA5:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611CACu; SPILL(); f_2615C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(0x26212A8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(add32(esi, (uint32_t)0x6Cu, &f));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611CC0u; SPILL(); f_2611C19(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFE4u), (uint32_t)(eax));
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2611CD1u; SPILL(); f_2611CD3(c); RELOAD();
    goto L_2611C91;
}

void f_2611CD3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611CD3:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611CDAu; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFE4u)));
    esp += 4; SPILL(); return;
}

void f_2611CDF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611CDF:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B060u)); esp -= 4; M32(esp) = 0x2611CE7u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 4; SPILL(); return;
}

void f_2611CE8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611CE8:
    { uint32_t t_ = TL32((uint32_t)(0x261B000u)); esp -= 4; M32(esp) = 0x2611CEEu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esp += 8; SPILL(); return;
}

void f_2611CF1(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611CF1:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x26212B8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B094u)); esp -= 4; M32(esp) = 0x2611D00u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2611D21;
    goto L_2611D06;
L_2611D06:
    { uint32_t v_ = TL32((uint32_t)(0x26240FCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B064u)); esp -= 4; M32(esp) = 0x2611D12u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x26212B8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B098u)); esp -= 4; M32(esp) = 0x2611D21u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2611D21:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611D25(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611D25:
    eax = (uint32_t)(TL32((uint32_t)(0x26212B4u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2611D45;
    goto L_2611D2F;
L_2611D2F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2624104u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B064u)); esp -= 4; M32(esp) = 0x2611D3Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2611D3Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x26212B4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x26212B4u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2611D45:
    eax = (uint32_t)(TL32((uint32_t)(0x26212B8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2611D5D;
    goto L_2611D4F;
L_2611D4F:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B09Cu)); esp -= 4; M32(esp) = 0x2611D56u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x26212B8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(0x26212B8u)) | (uint32_t)0xFFFFFFFFu), &f)));
L_2611D5D:
    goto L_2615AD0;
L_2615AD0:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebx; esp -= 4; M32(esp) = v_; }
    ebx = (uint32_t)(TL32((uint32_t)(0x261B0CCu)));
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)((uint32_t)0x26214B8u);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
L_2615AE0:
    edi = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2615AF9;
    goto L_2615AE6;
L_2615AE6:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (f.zf) goto L_2615AF9;
    goto L_2615AEC;
L_2615AEC:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2615AEFu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2615AF5u; SPILL(); f_26010D0(c); RELOAD();
    TS32((uint32_t)(esi), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2615AF9:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x26215D8u, &f);
    if ((f.sf != f.of)) goto L_2615AE0;
    goto L_2615B04;
L_2615B04:
    esi = (uint32_t)((uint32_t)0x26214B8u);
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
L_2615B0A:
    eax = (uint32_t)(TL32((uint32_t)(esi)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2615B19;
    goto L_2615B10;
L_2615B10:
    (void)sub32(TL32((uint32_t)(esi + 0x4u)), (uint32_t)0x1u, &f);
    if (!f.zf) goto L_2615B19;
    goto L_2615B16;
L_2615B16:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = ebx; esp -= 4; M32(esp) = 0x2615B19u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2615B19:
    esi = (uint32_t)(add32(esi, (uint32_t)0x8u, &f));
    (void)sub32(esi, (uint32_t)0x26215D8u, &f);
    if ((f.sf != f.of)) goto L_2615B0A;
    goto L_2615B24;
L_2615B24:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ebx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611D62(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611D62:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261F490u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611D6Eu; SPILL(); f_2614CB0(c); RELOAD();
    { uint32_t v_ = 0x261D0F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0A0u)); esp -= 4; M32(esp) = 0x2611D79u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    TS32((uint32_t)(esi + 0x5Cu), (uint32_t)((uint32_t)0x261DBD8u));
    TS32((uint32_t)(esi + 0x8u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x8u)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    TS32((uint32_t)(esi + 0x14u), (uint32_t)(edi));
    TS32((uint32_t)(esi + 0x70u), (uint32_t)(edi));
    TS8((uint32_t)(esi + 0xC8u), (uint8_t)((uint8_t)0x43u));
    TS8((uint32_t)(esi + 0x14Bu), (uint8_t)((uint8_t)0x43u));
    TS32((uint32_t)(esi + 0x68u), (uint32_t)((uint32_t)0x2620B40u));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611DACu; SPILL(); f_2615C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    { uint32_t v_ = TL32((uint32_t)(esi + 0x68u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B07Cu)); esp -= 4; M32(esp) = 0x2611DBAu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2611DC6u; SPILL(); f_2611E04(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611DCDu; SPILL(); f_2615C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(edi));
    eax = (uint32_t)(TL32((uint32_t)(ebp + 0xCu)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2611DE3;
    goto L_2611DDB;
L_2611DDB:
    eax = (uint32_t)(TL32((uint32_t)(0x26212A8u)));
    TS32((uint32_t)(esi + 0x6Cu), (uint32_t)(eax));
L_2611DE3:
    { uint32_t v_ = TL32((uint32_t)(esi + 0x6Cu)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611DEBu; SPILL(); f_26119A6(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2611DF8u; SPILL(); f_2611E0D(c); RELOAD();
    esp -= 4; M32(esp) = 0x2611DFDu; SPILL(); f_2614CF5(c); RELOAD();
    esp += 4; SPILL(); return;
}

void f_2611DFE(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611DFE:
    edi = (uint32_t)(logic32(0, &f));
    edi = (uint32_t)(inc32(edi, &f));
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611E0Bu; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611E04(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611E04:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611E0Bu; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611E0D(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611E0D:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611E14u; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611E16(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611E16:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B074u)); esp -= 4; M32(esp) = 0x2611E20u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x26212B4u)); esp -= 4; M32(esp) = v_; }
    edi = (uint32_t)(eax);
    esp -= 4; M32(esp) = 0x2611E2Du; SPILL(); f_2611CF1(c); RELOAD();
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2611E2Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2611E83;
    goto L_2611E35;
L_2611E35:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611E41u; SPILL(); f_2601110(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2611E83;
    goto L_2611E49;
L_2611E49:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x26212B4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2624100u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B064u)); esp -= 4; M32(esp) = 0x2611E5Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2611E5Eu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611E7A;
    goto L_2611E62;
L_2611E62:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611E6Au; SPILL(); f_2611D62(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x261B03Cu)); esp -= 4; M32(esp) = 0x2611E72u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    goto L_2611E83;
L_2611E7A:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611E80u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esi = (uint32_t)(logic32(0, &f));
L_2611E83:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0A4u)); esp -= 4; M32(esp) = 0x2611E8Au; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611E8F(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611E8F:
    edi = (uint32_t)(edi);
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611E97u; SPILL(); f_2611E16(c); RELOAD();
    esi = (uint32_t)(eax);
    (void)logic32((uint32_t)(esi & esi), &f);
    if (!f.zf) goto L_2611EA5;
    goto L_2611E9D;
L_2611E9D:
    { uint32_t v_ = 0x10u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611EA4u; SPILL(); f_2614C90(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611EA5:
    eax = (uint32_t)(esi);
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611EA9(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611EA9:
    { uint32_t v_ = 0x8u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261F4B8u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611EB5u; SPILL(); f_2614CB0(c); RELOAD();
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_2611FB8;
    goto L_2611EC0;
L_2611EC0:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x24u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611ECE;
    goto L_2611EC7;
L_2611EC7:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611ECDu; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611ECE:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x2Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611EDC;
    goto L_2611ED5;
L_2611ED5:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611EDBu; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611EDC:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x34u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611EEA;
    goto L_2611EE3;
L_2611EE3:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611EE9u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611EEA:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x3Cu)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611EF8;
    goto L_2611EF1;
L_2611EF1:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611EF7u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611EF8:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x40u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611F06;
    goto L_2611EFF;
L_2611EFF:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611F05u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611F06:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x44u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611F14;
    goto L_2611F0D;
L_2611F0D:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611F13u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611F14:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x48u)));
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2611F22;
    goto L_2611F1B;
L_2611F1B:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611F21u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611F22:
    eax = (uint32_t)(TL32((uint32_t)(esi + 0x5Cu)));
    (void)sub32(eax, (uint32_t)0x261DBD8u, &f);
    if (f.zf) goto L_2611F33;
    goto L_2611F2C;
L_2611F2C:
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611F32u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611F33:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611F3Au; SPILL(); f_2615C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(ebp + 0xFFFFFFFCu)) & (uint32_t)0x0u), &f)));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x68u)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2611F60;
    goto L_2611F46;
L_2611F46:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B080u)); esp -= 4; M32(esp) = 0x2611F4Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_2611F60;
    goto L_2611F51;
L_2611F51:
    (void)sub32(edi, (uint32_t)0x2620B40u, &f);
    if (f.zf) goto L_2611F60;
    goto L_2611F59;
L_2611F59:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611F5Fu; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611F60:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2611F6Cu; SPILL(); f_2611FC3(c); RELOAD();
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611F73u; SPILL(); f_2615C00(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0x1u));
    edi = (uint32_t)(TL32((uint32_t)(esi + 0x6Cu)));
    (void)logic32((uint32_t)(edi & edi), &f);
    if (f.zf) goto L_2611FA5;
    goto L_2611F82;
L_2611F82:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611F88u; SPILL(); f_2611A35(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)sub32(edi, TL32((uint32_t)(0x26212A8u)), &f);
    if (f.zf) goto L_2611FA5;
    goto L_2611F91;
L_2611F91:
    (void)sub32(edi, (uint32_t)0x26211D0u, &f);
    if (f.zf) goto L_2611FA5;
    goto L_2611F99;
L_2611F99:
    (void)sub32(TL32((uint32_t)(edi)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2611FA5;
    goto L_2611F9E;
L_2611F9E:
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611FA4u; SPILL(); f_2611ACE(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611FA5:
    TS32((uint32_t)(ebp + 0xFFFFFFFCu), (uint32_t)((uint32_t)0xFFFFFFFEu));
    esp -= 4; M32(esp) = 0x2611FB1u; SPILL(); f_2611FCF(c); RELOAD();
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611FB7u; SPILL(); f_26010D0(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
L_2611FB8:
    esp -= 4; M32(esp) = 0x2611FBDu; SPILL(); f_2614CF5(c); RELOAD();
    esp += 8; SPILL(); return;
}

void f_2611FC0(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611FC0:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611FCAu; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611FC3(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611FC3:
    { uint32_t v_ = 0xDu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611FCAu; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611FCC(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611FCC:
    esi = (uint32_t)(TL32((uint32_t)(ebp + 0x8u)));
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611FD6u; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611FCF(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611FCF:
    { uint32_t v_ = 0xCu; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2611FD6u; SPILL(); f_2615B27(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2611FD8(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2611FD8:
    edi = (uint32_t)(edi);
    { uint32_t v_ = ebp; esp -= 4; M32(esp) = v_; }
    ebp = (uint32_t)(esp);
    (void)sub32(TL32((uint32_t)(0x26212B4u)), (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2612031;
    goto L_2611FE6;
L_2611FE6:
    (void)sub32(M32((uint32_t)(ebp + 0x8u)), (uint32_t)0x0u, &f);
    if (!f.zf) goto L_2612013;
    goto L_2611FEC;
L_2611FEC:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x26212B8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x261B094u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2611FFBu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_2612012;
    goto L_2611FFF;
L_2611FFF:
    { uint32_t v_ = TL32((uint32_t)(0x26212B4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x26212B8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x261200Du; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x261200Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    M32((uint32_t)(ebp + 0x8u)) = (uint32_t)(eax);
L_2612012:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
L_2612013:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x26212B4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2624100u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B064u)); esp -= 4; M32(esp) = 0x2612027u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2612029u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = M32((uint32_t)(ebp + 0x8u)); esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x2612031u; SPILL(); f_2611EA9(c); RELOAD();
L_2612031:
    eax = (uint32_t)(TL32((uint32_t)(0x26212B8u)));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_2612044;
    goto L_261203B;
L_261203B:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B098u)); esp -= 4; M32(esp) = 0x2612044u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
L_2612044:
    { uint32_t v_ = M32(esp); esp += 4; ebp = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

void f_2612046(CPU *c) {
    uint32_t eax = c->r[0], ecx = c->r[1], edx = c->r[2], ebx = c->r[3], esp = c->r[4], ebp = c->r[5], esi = c->r[6], edi = c->r[7];
    Flags f = {0};
    uint32_t jt_ = 0;
    (void)f; (void)jt_;
L_2612046:
    edi = (uint32_t)(edi);
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x261D0F0u; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = TL32((uint32_t)(0x261B0A0u)); esp -= 4; M32(esp) = 0x2612054u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    edi = (uint32_t)(eax);
    (void)logic32((uint32_t)(edi & edi), &f);
    if (!f.zf) goto L_2612063;
    goto L_261205A;
L_261205A:
    esp -= 4; M32(esp) = 0x261205Fu; SPILL(); f_2611D25(c); RELOAD();
    eax = (uint32_t)(logic32(0, &f));
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
L_2612063:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x261B048u)));
    { uint32_t v_ = 0x261D12Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2612072u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x261D120u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x26240F8u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x261207Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x261D114u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x26240FCu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x261208Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = 0x261D10Cu; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = edi; esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2624100u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2612099u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)sub32(TL32((uint32_t)(0x26240F8u)), (uint32_t)0x0u, &f);
    esi = (uint32_t)(TL32((uint32_t)(0x261B098u)));
    TS32((uint32_t)(0x2624104u), (uint32_t)(eax));
    if (f.zf) goto L_26120C3;
    goto L_26120AD;
L_26120AD:
    (void)sub32(TL32((uint32_t)(0x26240FCu)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_26120C3;
    goto L_26120B6;
L_26120B6:
    (void)sub32(TL32((uint32_t)(0x2624100u)), (uint32_t)0x0u, &f);
    if (f.zf) goto L_26120C3;
    goto L_26120BF;
L_26120BF:
    (void)logic32((uint32_t)(eax & eax), &f);
    if (!f.zf) goto L_26120E7;
    goto L_26120C3;
L_26120C3:
    eax = (uint32_t)(TL32((uint32_t)(0x261B094u)));
    TS32((uint32_t)(0x26240FCu), (uint32_t)(eax));
    eax = (uint32_t)(TL32((uint32_t)(0x261B09Cu)));
    TS32((uint32_t)(0x26240F8u), (uint32_t)((uint32_t)0x2611CE8u));
    TS32((uint32_t)(0x2624100u), (uint32_t)(esi));
    TS32((uint32_t)(0x2624104u), (uint32_t)(eax));
L_26120E7:
    { uint32_t t_ = TL32((uint32_t)(0x261B000u)); esp -= 4; M32(esp) = 0x26120EDu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x26212B8u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_26121BC;
    goto L_26120FB;
L_26120FB:
    { uint32_t v_ = TL32((uint32_t)(0x26240FCu)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = eax; esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2612104u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26121BC;
    goto L_261210C;
L_261210C:
    esp -= 4; M32(esp) = 0x2612111u; SPILL(); f_2614A3D(c); RELOAD();
    { uint32_t v_ = TL32((uint32_t)(0x26240F8u)); esp -= 4; M32(esp) = v_; }
    esi = (uint32_t)(TL32((uint32_t)(0x261B060u)));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x261211Fu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x26240FCu)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x26240F8u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x261212Cu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2624100u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x26240FCu), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2612139u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t v_ = TL32((uint32_t)(0x2624104u)); esp -= 4; M32(esp) = v_; }
    TS32((uint32_t)(0x2624100u), (uint32_t)(eax));
    { uint32_t t_ = esi; esp -= 4; M32(esp) = 0x2612146u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x2624104u), (uint32_t)(eax));
    esp -= 4; M32(esp) = 0x2612150u; SPILL(); f_2615A86(c); RELOAD();
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26121B7;
    goto L_2612154;
L_2612154:
    edi = (uint32_t)(TL32((uint32_t)(0x261B064u)));
    { uint32_t v_ = 0x2611EA9u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x26240F8u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2612167u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2612169u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(0x26212B4u), (uint32_t)(eax));
    (void)sub32(eax, (uint32_t)0xFFFFFFFFu, &f);
    if (f.zf) goto L_26121B7;
    goto L_2612173;
L_2612173:
    { uint32_t v_ = 0x214u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = 0x1u; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x261217Fu; SPILL(); f_2601110(c); RELOAD();
    esi = (uint32_t)(eax);
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    (void)logic32((uint32_t)(esi & esi), &f);
    if (f.zf) goto L_26121B7;
    goto L_2612187;
L_2612187:
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x26212B4u)); esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = TL32((uint32_t)(0x2624100u)); esp -= 4; M32(esp) = v_; }
    { uint32_t t_ = edi; esp -= 4; M32(esp) = 0x2612196u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    { uint32_t t_ = eax; esp -= 4; M32(esp) = 0x2612198u; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    (void)logic32((uint32_t)(eax & eax), &f);
    if (f.zf) goto L_26121B7;
    goto L_261219C;
L_261219C:
    { uint32_t v_ = 0x0u; esp -= 4; M32(esp) = v_; }
    { uint32_t v_ = esi; esp -= 4; M32(esp) = v_; }
    esp -= 4; M32(esp) = 0x26121A4u; SPILL(); f_2611D62(c); RELOAD();
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; ecx = (uint32_t)(v_); }
    { uint32_t t_ = TL32((uint32_t)(0x261B03Cu)); esp -= 4; M32(esp) = 0x26121ACu; SPILL(); { static const FnEntry *ic_; const FnEntry *e_ = __atomic_load_n(&ic_, __ATOMIC_RELAXED); if (e_ && e_->addr == t_) e_->fn(c); else rt_call_ic(c, t_, &ic_); } RELOAD(); }
    TS32((uint32_t)(esi + 0x4u), (uint32_t)(logic32((uint32_t)(TL32((uint32_t)(esi + 0x4u)) | (uint32_t)0xFFFFFFFFu), &f)));
    TS32((uint32_t)(esi), (uint32_t)(eax));
    eax = (uint32_t)(logic32(0, &f));
    eax = (uint32_t)(inc32(eax, &f));
    goto L_26121BE;
L_26121B7:
    esp -= 4; M32(esp) = 0x26121BCu; SPILL(); f_2611D25(c); RELOAD();
L_26121BC:
    eax = (uint32_t)(logic32(0, &f));
L_26121BE:
    { uint32_t v_ = M32(esp); esp += 4; esi = (uint32_t)(v_); }
    { uint32_t v_ = M32(esp); esp += 4; edi = (uint32_t)(v_); }
    esp += 4; SPILL(); return;
}

